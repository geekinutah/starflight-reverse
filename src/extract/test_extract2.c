// Unit and integration tests for the Starflight 2 data extractors.
//
// Build & run: make test-extract2
//
// Always runs offline unit tests (C string escaping, ExtractString bounds
// checks, and BOX-wrapped planet unwrapping). When starflt2-in/STAR2A.COM
// and starflt2-in/STAR2B.COM are present, also verifies all 13 Starflight 2
// data tables and the STARSYSTEM/PLANET instance tree against the game files.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../disasOV/global.h"
#include "../disasOV/extract.h"
#include "../../starflt2-out/data/instance.h"

extern unsigned char STARB[362496];
extern void WriteCString(FILE *fp, const unsigned char *buf, int size);
extern void ExtractStarflt2Tables(FILE *fp);

static int tests_run = 0;
static int tests_failed = 0;

#define CHECK(cond, msg) do { \
    tests_run++; \
    if (!(cond)) { \
        fprintf(stderr, "FAIL (%s:%d): %s\n", __FILE__, __LINE__, msg); \
        tests_failed++; \
    } \
} while (0)

static int count_bits(int n)
{
    int c = 0;
    while (n) { c += n & 1; n >>= 1; }
    return c;
}

static int find_instance_idx(int offset)
{
    for (int i = 0; instance[i].instanceoffset != -1; i++)
    {
        if (instance[i].instanceoffset == offset) return i;
    }
    return -1;
}

static int unwrap_planet_idx(int idx)
{
    if (instance[idx].class == 0x0b && instance[idx].off != 0) // BOX
    {
        idx = find_instance_idx(instance[idx].off);
        if (idx < 0) return -1;
    }
    return instance[idx].class == 0x20 ? idx : -1;
}

static void test_write_cstring(void)
{
    const unsigned char sample[] = { 'S', 'F', '2', '"', '\\', '?', 0x01, 0xfe };
    const char *expected = "\"SF2\\\"\\\\\\?\\001\\376\"";
    char buf[128];

    FILE *fp = tmpfile();
    CHECK(fp != NULL, "tmpfile() for WriteCString");
    if (!fp) return;

    WriteCString(fp, sample, (int)sizeof(sample));
    rewind(fp);
    size_t n = fread(buf, 1, sizeof(buf) - 1, fp);
    buf[n] = '\0';
    fclose(fp);

    CHECK(strcmp(buf, expected) == 0, "WriteCString escapes quotes, slashes, trigraphs, control bytes");
}

static void test_extract_string_bounds(void)
{
    const int starb_size = (int)sizeof(STARB);
    memset(STARB, 0, sizeof(STARB));

    CHECK(ExtractString(0x0000, 0) == NULL, "ExtractString rejects offset 0");
    CHECK(ExtractString(0x0fff, 0) == NULL, "ExtractString rejects offset < 0x1000");
    CHECK(ExtractString(starb_size - 11, 0) == NULL, "ExtractString rejects offset > sizeof(STARB)-12");
    CHECK(ExtractString(starb_size, 0) == NULL, "ExtractString rejects offset == sizeof(STARB)");

    int near_end = starb_size - 16;
    STARB[near_end + 9] = 0x30;
    STARB[near_end + 11] = 10;
    CHECK(ExtractString(near_end, 0) == NULL, "ExtractString rejects payload overflow past STARB");

    int off = 0x2000;
    STARB[off + 9] = 0x30;
    STARB[off + 11] = 4;
    memcpy(&STARB[off + 12], "KHER", 4);
    char *s = ExtractString(off, 0);
    CHECK(s != NULL && strcmp(s, "KHER") == 0, "ExtractString decodes valid STRING instance");
}

static int file_exists(const char *path)
{
    FILE *fp = fopen(path, "rb");
    if (!fp) return 0;
    fclose(fp);
    return 1;
}

static int count_substr_in_file(FILE *fp, const char *needle)
{
    rewind(fp);
    int count = 0;
    char line[4096];
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (strstr(line, needle) != NULL) count++;
    }
    return count;
}

static void test_live_game_data(void)
{
    if (!file_exists(FILESTARA) || !file_exists(FILESTARB))
    {
        printf("SKIP live SF2 game checks (%s / %s not found)\n", FILESTARA, FILESTARB);
        return;
    }

    InitExtract();
    LoadDir(NULL);

    // 1. Verify expected record counts and record sizes for all 13 SF2 tables.
    static const struct { int idx; int nblocks; int blocksize; const char *label; } tables[] = {
        { 0x20, 61,  23, "PLANET" },
        { 0x1a, 25,  23, "ELEMENT" },
        { 0x19, 33,  36, "VESSEL" },
        { 0x1c, 56,  32, "ARTIFACT" },
        { 0x09, 24,  27, "STIS" },
        { 0x15, 44,  50, "TRADERS" },
        { 0x44, 43,  34, "CREATURE" },
        { 0x59, 41,  14, "ECOSYSTEM2" },
        { 0x28,  6, 116, "TRADE_MAP" },
        { 0x10,  7,  20, "CREWMEMBER" },
        { 0x87,  7,  11, "PSTATS" },
        { 0x43,  6,  28, "REGIONS" },
        { 0x3a, 12,  73, "BUTTONS" },
    };
    int ntables = (int)(sizeof(tables) / sizeof(tables[0]));
    for (int i = 0; i < ntables; i++)
    {
        DIRENTRY *de = GetDirByIdx(tables[i].idx);
        CHECK(de != NULL && de->nblocks == tables[i].nblocks && de->blocksize == tables[i].blocksize,
              tables[i].label);
    }

    // 2. Run ExtractStarflt2Tables() and verify all emitted sections and Huffman text.
    FILE *fp = tmpfile();
    CHECK(fp != NULL, "tmpfile() for ExtractStarflt2Tables");
    if (fp)
    {
        ExtractStarflt2Tables(fp);
        CHECK(count_substr_in_file(fp, "PLANETENTRY planets[]=") == 1, "emits PLANETENTRY");
        CHECK(count_substr_in_file(fp, "VESSELENTRY vessels[]=") == 1, "emits VESSELENTRY");
        CHECK(count_substr_in_file(fp, "TRADERENTRY traders[]=") == 1, "emits TRADERENTRY");
        CHECK(count_substr_in_file(fp, "CREATUREENTRY creatures[]=") == 1, "emits CREATUREENTRY");
        CHECK(count_substr_in_file(fp, "TRADEMAPENTRY trademaps[]=") == 1, "emits TRADEMAPENTRY");
        CHECK(count_substr_in_file(fp, "REGIONENTRY regions[]=") == 1, "emits REGIONENTRY");
        CHECK(count_substr_in_file(fp, ".trader=") == 61, "PLANET emits 61 SF2 .trader fields");
        CHECK(count_substr_in_file(fp, ".fuelqty=") == 33, "VESSEL emits 33 SF2 .fuelqty fields");
        CHECK(count_substr_in_file(fp, ".greeting=") == 44, "TRADERS emits 44 Huffman .greeting fields");
        CHECK(count_substr_in_file(fp, ".behavior=") == 43, "CREATURE emits 43 Huffman .behavior fields");
        CHECK(count_substr_in_file(fp, "NGA-SENG") >= 1, "Huffman-decoded trader dialogue present");
        fclose(fp);
    }

    // 3. Walk every STARSYSTEM (0x17) in STAR2B and verify every occupied orbit
    //    resolves to a PLANET (0x20) or BOX-wrapped PLANET.
    int systems = 0, planets = 0, boxed = 0, missing = 0;
    for (int i = 0; instance[i].instanceoffset != -1; i++)
    {
        if (instance[i].class != 0x17) continue;
        systems++;
        int off = instance[i].instanceoffset;
        int orbitmask = STARB[off + 0x11];
        int expected = count_bits(orbitmask);
        if (expected == 0) continue;

        int first = find_instance_idx(instance[i].off);
        CHECK(first >= 0, "starsystem child list valid");
        if (first < 0) continue;
        int next = first;
        for (int orbit = 1; orbit <= 8; orbit++)
        {
            if (!(orbitmask & (1 << (orbit - 1)))) continue;
            int pidx;
            while ((pidx = unwrap_planet_idx(next)) < 0)
            {
                next = find_instance_idx(instance[next].sib);
                if (next < 0 || next == first)
                {
                    missing++;
                    break;
                }
            }
            if (pidx >= 0)
            {
                if (instance[next].class == 0x0b) boxed++;
                planets++;
                if (instance[pidx].species >= 18)
                {
                    unsigned char *rec = ExtractRecord(0x20, instance[pidx].species);
                    CHECK(rec != NULL, "special SF2 planet resolves PLANET record");
                }
                next = find_instance_idx(instance[next].sib);
            }
        }
    }
    CHECK(systems > 150, "found >150 SF2 STARSYSTEM instances");
    CHECK(planets > 400 && missing == 0, "every occupied SF2 orbit resolves to a PLANET");
    CHECK(boxed > 0, "verified BOX-wrapped SF2 planets");
}

int main(void)
{
    test_write_cstring();
    test_extract_string_bounds();
    test_live_game_data();

    if (tests_failed > 0)
    {
        fprintf(stderr, "FAILED: %d/%d checks failed\n", tests_failed, tests_run);
        return 1;
    }
    printf("OK: all %d Starflight 2 extractor checks passed\n", tests_run);
    return 0;
}
