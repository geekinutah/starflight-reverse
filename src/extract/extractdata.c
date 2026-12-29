#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#include"../disasOV/global.h"
#ifdef STARFLT2
#include"../disasOV/extract.h"
#include"../../starflt2-out/data/instance.h"
#else
#include"data.h"
#include"../../starflt1-out/data/instance.h"
#endif

unsigned char* GetInstanceEntry(int offset)
{
  static unsigned char buf[512];
  FILE *file = fopen(FILESTARB, "rb");
  if (file == NULL)
  {
    fprintf(stderr, "Error: Cannot open file\n");
    exit(1);
  }
  fseek(file, offset, SEEK_SET);
  int ret = fread(buf, 512, 1, file);
  fclose(file);
  return buf;
}

int GetInstanceIdx(int offset)
{
  int i=0;
  do
  {
    if (instance[i].instanceoffset == offset) return i;
  } while(instance[++i].instanceoffset != -1);
  fprintf(stderr, "Cannot find instance idx from offset 0x%06x\n", offset);
  exit(1);
  return 0;
}

int countSetBits(int n) {
    return !n ? 0 : 1 + countSetBits(n & (n-1));
}

#ifdef STARFLT2
// Walk all STARSYSTEM instances (class 0x17) in Starflight 2.
// Coordinates at +0x0d/+0x0f are stored in 1/8th-sector units; orbitmask
// (+0x11) has bit (orbit-1) set for each occupied orbit 1..8.
void ExtractStarsystems(FILE *fp)
{
  fprintf(fp, "typedef struct { int instanceoffset, x, y, species, nplanets, orbitmask, loggedmask, flags; } STARSYSTEMENTRY;\n");
  fprintf(fp, "\nSTARSYSTEMENTRY starsystem[]=\n{\n");

  for(int i=0; instance[i].instanceoffset != -1; i++)
  {
    if (instance[i].class != 0x17) continue;
    unsigned char *buf = GetInstanceEntry(instance[i].instanceoffset);
    int orbitmask = buf[0x11];
    fprintf(fp, "  { .instanceoffset=0x%06x, .species=%2i, .x=%3i, .y=%3i, .nplanets=%1i, .orbitmask=0x%02x, .loggedmask=0x%02x, .flags=0x%02x },\n",
      instance[i].instanceoffset, buf[0xa],
      (buf[0xd] | (buf[0xe]<<8))>>3, (buf[0xf] | (buf[0x10]<<8))>>3,
      countSetBits(orbitmask), orbitmask, buf[0x12], buf[0xb]);
  }
  fprintf(fp, "  { .instanceoffset=0x000000, .species=-1, .x=  0, .y=  0, .nplanets=0, .orbitmask=0x00, .loggedmask=0x00, .flags=0x00 }\n");
  fprintf(fp, "};\n\n");
}

// Unwrap a starsystem child to its PLANET instance (class 0x20), or return -1.
// Populated planets in Starflight 2 are wrapped in a BOX container (class 0x0b).
int GetPlanetIdx(int idx)
{
  if (instance[idx].class == 0x0b && instance[idx].off != 0) // BOX
    idx = GetInstanceIdx(instance[idx].off);
  return instance[idx].class == 0x20 ? idx : -1;
}

// Walk each STARSYSTEM's occupied orbits in Starflight 2 and emit its planets.
// Generic planets (species < 18) seed terrain from their instance offset;
// special/scripted planets (species >= 18) use tseed (bytes 0x07..0x08) from
// their PLANET template record in directory file 0x20.
static void ExtractPlanets(FILE *fp)
{
  fprintf(fp, "typedef struct { int instanceoffset, starsystemoffset, x, y, orbit, species, seed; } PLANETENTRY;\n");
  fprintf(fp, "\nPLANETENTRY planets[]=\n{\n");

  for(int i=0; instance[i].instanceoffset != -1; i++)
  {
    if (instance[i].class != 0x17) continue;
    unsigned char *buf = GetInstanceEntry(instance[i].instanceoffset);
    int x = (buf[0xd] | (buf[0xe]<<8))>>3;
    int y = (buf[0xf] | (buf[0x10]<<8))>>3;
    int orbitmask = buf[0x11];
    if (orbitmask == 0) continue;

    int first = GetInstanceIdx(instance[i].off);
    int next = first;
    for(int orbit=1; orbit<=8; orbit++)
    {
      if (!(orbitmask & (1<<(orbit-1)))) continue;
      int planetidx;
      while((planetidx = GetPlanetIdx(next)) < 0)
      {
        next = GetInstanceIdx(instance[next].sib);
        if (next == first)
        {
          fprintf(stderr, "Error: missing planet in starsystem 0x%06x\n", instance[i].instanceoffset);
          exit(1);
        }
      }
      int offset = instance[planetidx].instanceoffset;
      int species = instance[planetidx].species;
      int seed = offset & 0xFFFF;
      if (species >= 18)
      {
        unsigned char *rec = ExtractRecord(0x20, species);
        seed = rec[0x7] | (rec[0x8]<<8);
      }
      fprintf(fp, "  { .instanceoffset=0x%06x, .starsystemoffset=0x%06x, .species=%2i, .x=%3i, .y=%3i, .orbit=%1i, .seed=0x%04x},\n",
        offset, instance[i].instanceoffset, species, x, y, orbit, seed);
      next = GetInstanceIdx(instance[next].sib);
    }
  }
  fprintf(fp, "  { .instanceoffset=0x000000, .starsystemoffset=0x000000, .species=-1, .x=  0, .y=  0, .orbit=0, .seed=0x0000 }\n");
  fprintf(fp, "};\n\n");
}

#else
void ExtractStarsystems(FILE *fp)
{
  int i = 0;

  fprintf(fp, "typedef struct { int instanceoffset, x, y, species, nplanets, orbitmask, loggedmask, flaredate; } STARSYSTEMENTRY;\n");
  fprintf(fp, "\nSTARSYSTEMENTRY starsystem[]=\n{\n");

  do
  {
    if (instance[i].class != 0x17) continue;

    unsigned char *buf = GetInstanceEntry(instance[i].instanceoffset);
    int species = buf[0xa];
    int flaredate = (short)(buf[0xb] | (buf[0xc]<<8));
    int x = (buf[0xd] | (buf[0xe]<<8))>>3;
    int y = (buf[0xf] | (buf[0x10]<<8))>>3;
    int orbitmask = buf[0x11];
    int loggedmask = buf[0x12];
    int nplanets = countSetBits(orbitmask);
    fprintf(fp, "  { .instanceoffset=0x%04x, .species=%2i, .x=%3i, .y=%3i, .nplanets=%1i, .orbitmask=0x%02x, .loggedmask=0x%02x, .flaredate=%i },\n",
      instance[i].instanceoffset, species, x, y, nplanets, orbitmask, loggedmask, flaredate
    );

  } while(instance[++i].instanceoffset != -1);

  fprintf(fp, "  { .instanceoffset=0x%04x, .species=%2i, .x=%3i, .y=%3i, .nplanets=%1i, .orbitmask=0x%02x, .loggedmask=0x%02x, .flaredate=%i }\n",
    0, -1, 0, 0, 0, 0, 0, 0);
  fprintf(fp, "};\n\n");
}

static void ExtractPlanets(FILE *fp)
{
  int i = 0;

  fprintf(fp, "typedef struct { int instanceoffset, starsystemoffset, x, y, orbit, species, seed; } PLANETENTRY;\n");
  fprintf(fp, "\nPLANETENTRY planets[]=\n{\n");

  do
  {
    if (instance[i].class != 0x17) continue;

    unsigned char *buf = GetInstanceEntry(instance[i].instanceoffset);
    int species = buf[0xa];
    int flaredate = (short)(buf[0xb] | (buf[0xc]<<8));
    int x = (buf[0xd] | (buf[0xe]<<8))>>3;
    int y = (buf[0xf] | (buf[0x10]<<8))>>3;
    int orbitmask = buf[0x11];
    int nplanets = countSetBits(orbitmask);
    if (nplanets == 0) continue;
    int nextidx = GetInstanceIdx(instance[i].off);
    int orbit = 0;
    for(int j=0; j<nplanets; j++)
    {
        while(1)
        {
          if ((orbitmask&1) == 0)
          {
            orbitmask >>= 1;
            orbit++;
          } else break;
        }
        orbitmask >>= 1;
        orbit++;

        int planetidx = nextidx;
        if (instance[planetidx].class == 0x0b) // BOX
        {
          planetidx = GetInstanceIdx(instance[nextidx].off);
          if (instance[planetidx].class == 0x18) // STAR
          {
            nextidx = GetInstanceIdx(instance[nextidx].sib);
            planetidx = GetInstanceIdx(instance[nextidx].off);
          }
        }
        if (instance[planetidx].class != 0x20)
        {
          fprintf(stderr, "Error: unusual data found in starsystem %i\n", i);
          exit(1);
        }
        unsigned char *buf = GetInstanceEntry(instance[planetidx].instanceoffset);
        int species = buf[0xa];
        int seed = instance[planetidx].instanceoffset;
        if (species >= 18) seed=planettypes[species].tseed;

        fprintf(fp, "  { .instanceoffset=0x%04x, .starsystemoffset=0x%04x, .species=%2i, .x=%3i, .y=%3i, .orbit=%1i, .seed=0x%04x},\n",
          instance[planetidx].instanceoffset,
          instance[i].instanceoffset,
          species,
          x,
          y,
          orbit,
          seed);

        nextidx = GetInstanceIdx(instance[nextidx].sib);
    }
  } while(instance[++i].instanceoffset != -1);
  fprintf(fp, "  { .instanceoffset=0x%04x, .starsystemoffset=0x%04x, .species=%2i, .x=%3i, .y=%3i, .orbit=%1i, .seed=0x%04x }\n",
    0, 0, -1, 0, 0, 0, 0);

  fprintf(fp, "};\n\n");
}

#endif

int main()
{
#ifdef STARFLT2
  InitExtract();
  LoadDir(NULL);
#endif
  const char* filename = OUTDIR"/data/starsystem.h";

  printf("write file %s\n", filename);
  FILE *fp = fopen(filename, "w");
  if (fp == NULL)
  {
      fprintf(stderr, "Error: Cannot write file %s\n", filename);
      exit(1);
  }
  fprintf(fp, "#ifndef STARSYSTEM_H\n");
  fprintf(fp, "#define STARSYSTEM_H\n\n");

  ExtractStarsystems(fp);
  ExtractPlanets(fp);

  fprintf(fp, "#endif\n");

  fclose(fp);

  return 0;
}
