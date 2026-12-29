#ifndef DATA_H
#define DATA_H

typedef enum
{
  DIRECTORYIDX = 0,
  INSTANCEIDX = 1,
  IROOTIDX = 2,
  ISYSTEMIDX = 3,
  INACTIVEIDX = 4,
  FRAGMENTIDX = 5,
  DICTIONARYIDX = 6,
  IAPPLICATIONIDX = 7,
  ECOSYSTEMIDX = 8,
  STISIDX = 9,
  BOOT_KERNELIDX = 10,
  BOXIDX = 11,
  STARPORTIDX = 12,
  BANKIDX = 13,
  BANK_TRANSIDX = 14,
  PERSONNELIDX = 15,
  CREWMEMBERIDX = 16,
  ASSIGN_CREWIDX = 17,
  SHIP_CONFIGIDX = 18,
  TRADE_DEPOTIDX = 19,
  SHIPIDX = 20,
  TRADERSIDX = 21,
  TIMEIDX = 22,
  STARSYSTEMIDX = 23,
  STARIDX = 24,
  VESSELIDX = 25,
  ELEMENTIDX = 26,
  MESSAGEIDX = 27,
  ARTIFACTIDX = 28,
  PROJECTILEIDX = 29,
  COMPOUNDSIDX = 30,
  CITYIDX = 31,
  PLANETIDX = 32,
  MARKETIDX = 33,
  OPERATIONSIDX = 34,
  NOTICEIDX = 35,
  EVALUATIONIDX = 36,
  CULTUREIDX = 37,
  TOOLSIDX = 38,
  FXIDX = 39,
  TRADE_MAPIDX = 40,
  RUINIDX = 41,
  TVEHICLEIDX = 42,
  COMM_MSGIDX = 43,
  PALETTESIDX = 44,
  FLUX_NODEIDX = 45,
  NEBULAIDX = 46,
  CAPT_LOGIDX = 47,
  STRINGIDX = 48,
  ENDINGIDX = 49,
  PHRASECONTRLIDX = 50,
  SUBJECTIDX = 51,
  ORIGINATORIDX = 52,
  MESSAGE_IDX = 53,
  BIGPALIDX = 54,
  TEXTIDX = 55,
  SCROLL_TEXTIDX = 56,
  ANALYZE_TEXTIDX = 57,
  BUTTONSIDX = 58,
  BLT_HEADIDX = 59,
  EYEIDX = 60,
  ENCOUNTERIDX = 61,
  ICON1_1IDX = 62,
  ICON1_2IDX = 63,
  ICON1_4IDX = 64,
  ICON_NAMEIDX = 65,
  DEPARTIDX = 66,
  REGIONSIDX = 67,
  CREATUREIDX = 68,
  CHKFLIGHT_OVIDX = 70,
  FRACT_OVIDX = 71,
  ICONP_OVIDX = 72,
  SITE_OVIDX = 73,
  HYPERMSG_OVIDX = 74,
  GPOLYIDX = 75,
  FACETIDX = 76,
  VERTEXIDX = 77,
  BLT_OVIDX = 78,
  MISC_OVIDX = 79,
  BANK_OVIDX = 80,
  ASSCREW_OVIDX = 81,
  PERSONNEL_OVIDX = 82,
  SHIPGRPH_OVIDX = 83,
  CONFIG_OVIDX = 84,
  TDEPOT_OVIDX = 85,
  EDIT_OVIDX = 86,
  PORTMENU_OVIDX = 87,
  VITA_OVIDX = 88,
  ECOSYSTEM2IDX = 89,
  EYE_OVIDX = 90,
  DESCRIBEIDX = 91,
  TV_OVIDX = 92,
  COMM_OVIDX = 93,
  COMMSPEC_OVIDX = 94,
  SEED_OVIDX = 95,
  LISTICONSIDX = 96,
  MOVE_OVIDX = 97,
  ENGINEERIDX = 98,
  DOCTORIDX = 99,
  ORBIT_OVIDX = 100,
  CAPTAINIDX = 101,
  SCIENCEIDX = 102,
  NAVIGATRIDX = 103,
  SHIPBUTTONSIDX = 104,
  _MAP_OVIDX = 105,
  HYPER_OVIDX = 106,
  ANALYZE_OVIDX = 107,
  LAUNCH_OVIDX = 108,
  FLUX_EFFECTIDX = 109,
  OP_OVIDX = 110,
  TVITEMSIDX = 111,
  LSYSICONIDX = 112,
  MSYSICONIDX = 113,
  SSYSICONIDX = 114,
  BEHAV_OVIDX = 115,
  CMAPIDX = 116,
  HEAL_OVIDX = 118,
  REPAIR_OVIDX = 119,
  GAME_OVIDX = 120,
  PLSET_OVIDX = 121,
  MAPS_OVIDX = 122,
  VESBLTIDX = 123,
  STORM_OVIDX = 124,
  HUM_PICIDX = 125,
  VEL_PICIDX = 126,
  THR_PICIDX = 127,
  ELO_PICIDX = 128,
  AND_PICIDX = 129,
  DWENL_PICIDX = 130,
  GNUNK_PICIDX = 131,
  COMBAT_OVIDX = 132,
  DAMAGE_OVIDX = 133,
  LAND_OVIDX = 134,
  PSTATSIDX = 135,
  SAVEIDX = 136,
  MUSICIDX = 137,
  MODGAMEIDX = 138,
  STP_OVIDX = 139,
  COMBAUXIDX = 142,
  POLYCONIDX = 143,
  IT_OVIDX = 146,
  BLDLISTSIDX = 147,
  BARTERIDX = 148,
  MARKET2IDX = 149,
  TVCON_OVIDX = 150,
  CLOUD_OVIDX = 151,
  JUMPIDX = 152,
  SHIPCONIDX = 153,
  DRONEIDX = 154,
} FILEINDEXES;

char *BOX_STRINGS[] =
{
  "                ",
  "SECS            ",
  "SEC             ",
  "STARSYSTEMS     ",
  "ORBIT           ",
  "KNOWLEDGE       ",
  "ENVIRONMENTAL   ",
  "MERCATORS       ",
  "GOODS FOR SALE  ",
  "GOODS WANTED    ",
  "ELEMENTS        ",
  "LIFEFORMS       ",
  "STANDARD GOODS  ",
  "SPECIALTY ITEMS ",
  "LIFEFORMS       ",
  "ARTIFACTS       ",
  "RUINS           ",
  "MESSAGES        ",
  "NEGATIVE-OBJECTS",
  "OLD-CONTOURS    ",
  "CONTOUR-REGION  ",
  "CONTOURS        ",
  "ITEMS FOR SALE  ",
  "STARSHIP HOLD   ",
  "TILES           ",
  "FLUX-NODES      ",
  "GAS-CLOUDS      ",
  "ENCOUNTERS      ",
  "NOTICES         ",
  "TANDELOU        ",
  "TANDELOU        ",
  "SENSOR-PICS     ",
  "STARPORT-PICS   ",
  "TITLE-PICS      ",
  "WORDS           ",
  "PHRASES         ",
  "COMMUNICATIONS  ",
  "LIFEFORM-PICS   ",
  "BIO-DATA        ",
  "SPECIAL PHRASES ",
  "TERRAIN VEHICLE ",
  "SCROLL-TEXTS    ",
  "GEN-PHRASE      ",
  "CAPTAIN'S LOG   ",
  "PLANET SURFACE  ",
  "EVALUATIONS     ",
  "SUPER BOX       ",
  "RANDOM MESSAGES ",
  "DEBRIS          ",
  "TEMPORARY       ",
  "END OF LIST     ",
  "GOODS FOR SALE  ",
  "GOODS WANTED    ",
  "BARTER PHRASES  ",
  "STANDARD GOODS  ",
  "SPECIALTY ITEMS ",
  "                ",
  "PROJECTILES     ",
  "                ",
  "                ",
  "                ",
  "                ",
  "                ",
  "                "
};

char *BANKTRANS_STRINGS[] =
{
  "FINE",
  "SHIP CONFIGURATION",
  "TRADE DEPOT",
  "BONUS",
  "PERSONNEL",
  "INTEREST",
  "GAME PURCHASE",
  "TRADING"
};

// PLANET, 61 records of 23 bytes
typedef struct
{
  int idx;
  int massclass; // 0x00, 1 byte
  int surftype; // 0x01, 1 byte
  int mass; // 0x02, 2 bytes
  int ecosystem; // 0x04, 1 byte
  int bioseed; // 0x05, 2 bytes
  int tseed; // 0x07, 2 bytes
  int min; // 0x09, 1 byte
  int ancientruins; // 0x0a, 1 byte
  int leghkruins; // 0x0b, 1 byte
  int element1; // 0x0c, 1 byte
  int element2; // 0x0d, 1 byte
  int element3; // 0x0e, 1 byte
  int warmest; // 0x0f, 1 byte
  int coldest; // 0x10, 1 byte
  int atmoactivity; // 0x11, 2 bytes
  int atmodensity; // 0x13, 1 byte
  int narrowest; // 0x14, 1 byte
  int flattest; // 0x15, 1 byte
  int trader; // 0x16, 1 byte
} PLANETENTRY;

PLANETENTRY planets[]=
{
  {.idx= 0, .massclass= 32, .surftype= 32, .mass= 8224, .ecosystem= 32, .bioseed=0x2020, .tseed=0x2020, .min= 32, .ancientruins= 32, .leghkruins= 32, .element1= 32, .element2= 32, .element3= 32, .warmest= 32, .coldest= 32, .atmoactivity= 8224, .atmodensity= 32, .narrowest= 32, .flattest= 32, .trader= 32},
  {.idx= 1, .massclass=  1, .surftype=  4, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx= 2, .massclass=  2, .surftype=  4, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx= 3, .massclass=  3, .surftype=  4, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx= 4, .massclass=  4, .surftype=  4, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx= 5, .massclass=  1, .surftype=  5, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx= 6, .massclass=  2, .surftype=  5, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx= 7, .massclass=  3, .surftype=  5, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx= 8, .massclass=  4, .surftype=  5, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx= 9, .massclass=  1, .surftype=  2, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=10, .massclass=  2, .surftype=  2, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=11, .massclass=  3, .surftype=  2, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=12, .massclass=  4, .surftype=  2, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=13, .massclass=  1, .surftype=  3, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=14, .massclass=  2, .surftype=  3, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=15, .massclass=  3, .surftype=  3, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=16, .massclass=  4, .surftype=  3, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=17, .massclass=  5, .surftype=  1, .mass=    0, .ecosystem=  0, .bioseed=0x0000, .tseed=0x0000, .min=  0, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=18, .massclass=  3, .surftype=  2, .mass=  103, .ecosystem=  1, .bioseed=0x00c7, .tseed=0x2527, .min= 13, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  1},
  {.idx=19, .massclass=  4, .surftype=  2, .mass=  415, .ecosystem=  2, .bioseed=0x012b, .tseed=0x017d, .min= 51, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  2},
  {.idx=20, .massclass=  2, .surftype=  3, .mass=   70, .ecosystem=  3, .bioseed=0x018f, .tseed=0x028f, .min=204, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  3},
  {.idx=21, .massclass=  2, .surftype=  3, .mass=   65, .ecosystem=  4, .bioseed=0x01f3, .tseed=0x0079, .min= 77, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  4},
  {.idx=22, .massclass=  3, .surftype=  3, .mass=   90, .ecosystem=  5, .bioseed=0x0257, .tseed=0x018e, .min= 77, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  5},
  {.idx=23, .massclass=  3, .surftype=  2, .mass=  101, .ecosystem=  6, .bioseed=0x0000, .tseed=0x006d, .min= 75, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  6},
  {.idx=24, .massclass=  3, .surftype=  2, .mass=   95, .ecosystem=  7, .bioseed=0x02bb, .tseed=0x01d1, .min=102, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  7},
  {.idx=25, .massclass=  4, .surftype=  2, .mass=  250, .ecosystem=  8, .bioseed=0x031f, .tseed=0x00b5, .min=128, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 10},
  {.idx=26, .massclass=  2, .surftype=  2, .mass=   60, .ecosystem=  9, .bioseed=0x0383, .tseed=0x003d, .min= 64, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 28},
  {.idx=27, .massclass=  2, .surftype=  2, .mass=   80, .ecosystem= 10, .bioseed=0x03e7, .tseed=0x083f, .min= 77, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 11},
  {.idx=28, .massclass=  3, .surftype=  2, .mass=  109, .ecosystem= 11, .bioseed=0x006d, .tseed=0x00e9, .min=153, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 12},
  {.idx=29, .massclass=  4, .surftype=  2, .mass=  140, .ecosystem= 12, .bioseed=0x0077, .tseed=0x000b, .min=115, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 13},
  {.idx=30, .massclass=  2, .surftype=  5, .mass=   76, .ecosystem= 13, .bioseed=0x0077, .tseed=0x51af, .min=204, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 14},
  {.idx=31, .massclass=  4, .surftype=  2, .mass=  180, .ecosystem= 14, .bioseed=0x008b, .tseed=0x0e07, .min= 40, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 15},
  {.idx=32, .massclass=  4, .surftype=  3, .mass=  250, .ecosystem= 15, .bioseed=0x00c5, .tseed=0x0b55, .min= 51, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 16},
  {.idx=33, .massclass=  3, .surftype=  2, .mass=  105, .ecosystem= 16, .bioseed=0x009f, .tseed=0x01c5, .min= 51, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 17},
  {.idx=34, .massclass=  3, .surftype=  4, .mass=  100, .ecosystem= 17, .bioseed=0x00a9, .tseed=0x03b8, .min=166, .ancientruins=  0, .leghkruins=200, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 18},
  {.idx=35, .massclass=  2, .surftype=  2, .mass=   55, .ecosystem= 18, .bioseed=0x00b3, .tseed=0x0363, .min= 55, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 19},
  {.idx=36, .massclass=  4, .surftype=  5, .mass=  180, .ecosystem= 19, .bioseed=0x00bd, .tseed=0x0803, .min= 38, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 21},
  {.idx=37, .massclass=  2, .surftype=  4, .mass=   72, .ecosystem=  0, .bioseed=0x00d1, .tseed=0x033b, .min= 85, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 22},
  {.idx=38, .massclass=  3, .surftype=  5, .mass=   94, .ecosystem= 20, .bioseed=0x00cd, .tseed=0x0605, .min= 45, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 23},
  {.idx=39, .massclass=  4, .surftype=  2, .mass=  125, .ecosystem= 21, .bioseed=0x00e5, .tseed=0x196f, .min=185, .ancientruins=  0, .leghkruins=250, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 24},
  {.idx=40, .massclass=  4, .surftype=  4, .mass=  400, .ecosystem= 22, .bioseed=0x00ef, .tseed=0x0ef7, .min=200, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 25},
  {.idx=41, .massclass=  4, .surftype=  3, .mass=  280, .ecosystem= 23, .bioseed=0x00f9, .tseed=0x0070, .min= 70, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 26},
  {.idx=42, .massclass=  2, .surftype=  2, .mass=   88, .ecosystem= 24, .bioseed=0x0103, .tseed=0x0008, .min=153, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 27},
  {.idx=43, .massclass=  4, .surftype=  2, .mass=  115, .ecosystem= 25, .bioseed=0x2775, .tseed=0x06f5, .min= 20, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 29},
  {.idx=44, .massclass=  1, .surftype=  2, .mass=    3, .ecosystem= 26, .bioseed=0x0117, .tseed=0x0419, .min=255, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 30},
  {.idx=45, .massclass=  1, .surftype=  5, .mass=   20, .ecosystem= 27, .bioseed=0x0121, .tseed=0x007d, .min=255, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 31},
  {.idx=46, .massclass=  2, .surftype=  3, .mass=   50, .ecosystem= 28, .bioseed=0x0135, .tseed=0x23fb, .min=115, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 32},
  {.idx=47, .massclass=  2, .surftype=  2, .mass=   89, .ecosystem= 29, .bioseed=0x013f, .tseed=0x0167, .min= 70, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 33},
  {.idx=48, .massclass=  4, .surftype=  2, .mass=  210, .ecosystem= 30, .bioseed=0x0149, .tseed=0x006b, .min= 10, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 34},
  {.idx=49, .massclass=  3, .surftype=  2, .mass=   99, .ecosystem= 31, .bioseed=0x0153, .tseed=0x1703, .min=130, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 35},
  {.idx=50, .massclass=  2, .surftype=  2, .mass=   77, .ecosystem= 32, .bioseed=0x015d, .tseed=0x0443, .min= 25, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 36},
  {.idx=51, .massclass=  3, .surftype=  4, .mass=   95, .ecosystem= 33, .bioseed=0x0167, .tseed=0x0076, .min= 50, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 37},
  {.idx=52, .massclass=  4, .surftype=  3, .mass=  370, .ecosystem= 34, .bioseed=0x0171, .tseed=0x01c3, .min=153, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 38},
  {.idx=53, .massclass=  4, .surftype=  4, .mass=  178, .ecosystem= 35, .bioseed=0x017b, .tseed=0x0033, .min= 77, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 39},
  {.idx=54, .massclass=  3, .surftype=  3, .mass=  100, .ecosystem=  0, .bioseed=0x0185, .tseed=0x0075, .min=128, .ancientruins=  0, .leghkruins=150, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader= 40},
  {.idx=55, .massclass=  2, .surftype=  2, .mass=   65, .ecosystem= 36, .bioseed=0x0199, .tseed=0x0073, .min= 13, .ancientruins=  0, .leghkruins=100, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=56, .massclass=  4, .surftype=  4, .mass=  200, .ecosystem= 37, .bioseed=0x01a3, .tseed=0x0bbc, .min= 75, .ancientruins=  0, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=57, .massclass=  4, .surftype=  2, .mass=  140, .ecosystem= 38, .bioseed=0x01ad, .tseed=0x00c5, .min=120, .ancientruins=  0, .leghkruins=255, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=58, .massclass=  3, .surftype=  2, .mass=  108, .ecosystem= 39, .bioseed=0x01b7, .tseed=0x0057, .min=100, .ancientruins=  0, .leghkruins=100, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=59, .massclass=  2, .surftype=  3, .mass=   85, .ecosystem= 40, .bioseed=0x01c1, .tseed=0x0173, .min=255, .ancientruins=250, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
  {.idx=60, .massclass=  4, .surftype=  4, .mass=  790, .ecosystem=  0, .bioseed=0x01cb, .tseed=0x08ad, .min=180, .ancientruins=100, .leghkruins=  0, .element1=  0, .element2=  0, .element3=  0, .warmest=  0, .coldest=  0, .atmoactivity=    0, .atmodensity=  0, .narrowest=  0, .flattest=  0, .trader=  0},
};


char cmap[][0x40]=
{
  {0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f},
  {0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f},
  {0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f},
  {0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f},
  {0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f},
  {0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f},
  {0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f},
  {0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0a, 0x0a, 0x0a, 0x0a, 0x0a, 0x0a, 0x0a, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x09, 0x09, 0x09, 0x09, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f},
  {0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07},
  {0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x0c, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x06, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x07, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e, 0x0e},
};

char *compounds[] =
{
  "NONE",
  "NITROGEN",
  "OXYGEN",
  "METHANE",
  "CARBON MONOXIDE",
  "WATER",
  "AMMONIA COMPOUNDS",
  "CHLORINE COMPOUNDS",
  "METHANOL, ETHANOL",
  "SULFUR COMPOUNDS",
  "SILICON COMPOUNDS",
  "SODIUM COMPOUNDS",
  "FLUORINE COMPOUNDS",
  "METAL COMPOUNDS",
  "HYDROGEN, HELIUM",
  "NITROGEN, OXYGEN",
  "OXYGEN, CARBON DIOXIDE",
  "AMMONIA, HYDROGEN",
  "METHANE, AMMONIA, ARGON",
  "FLUORINE, CHLORINE",
  "METHANE, HYDROGEN CYANIDE",
  "OXYGEN, HYDROGEN",
  "HYDROGEN"
};

// ELEMENT, 25 records of 23 bytes
typedef struct
{
  int idx;
  char *name; // 0x00, 16 bytes
  int value; // 0x10, 2 bytes
  int use; // 0x16, 1 byte
} ELEMENTENTRY;

ELEMENTENTRY elements[]=
{
  {.idx= 0, .name="                ", .value= 8224, .use= 32},
  {.idx= 1, .name="ALUMINUM........", .value=  220, .use= 32},
  {.idx= 2, .name="ANTIMONY........", .value=  280, .use= 32},
  {.idx= 3, .name="CHROMIUM........", .value=  260, .use= 32},
  {.idx= 4, .name="COBALT..........", .value=   80, .use= 32},
  {.idx= 5, .name="COPPER..........", .value=  120, .use= 32},
  {.idx= 6, .name="SHYNEUM.........", .value=  500, .use= 32},
  {.idx= 7, .name="GOLD............", .value=  380, .use= 32},
  {.idx= 8, .name="IRON............", .value=   60, .use= 32},
  {.idx= 9, .name="LEAD............", .value=   40, .use= 32},
  {.idx=10, .name="MAGNESIUM.......", .value=  200, .use= 32},
  {.idx=11, .name="MERCURY.........", .value=  320, .use= 32},
  {.idx=12, .name="MOLYBDENUM......", .value=  160, .use= 32},
  {.idx=13, .name="NICKEL..........", .value=  100, .use= 32},
  {.idx=14, .name="PLATINUM........", .value=  400, .use= 32},
  {.idx=15, .name="SILICON.........", .value=  420, .use= 32},
  {.idx=16, .name="PROMETHIUM......", .value=  300, .use= 32},
  {.idx=17, .name="RODNIUM.........", .value=  440, .use= 32},
  {.idx=18, .name="SILVER..........", .value=  360, .use= 32},
  {.idx=19, .name="TIN.............", .value=  180, .use= 32},
  {.idx=20, .name="TITANIUM........", .value=  240, .use= 32},
  {.idx=21, .name="TUNGSTEN........", .value=  340, .use= 32},
  {.idx=22, .name="ZINC............", .value=  140, .use= 32},
  {.idx=23, .name="ENDURIUM........", .value= 1000, .use= 32},
  {.idx=24, .name="ALL.............", .value=    0, .use= 32},
};

// VESSEL, 33 records of 36 bytes
typedef struct
{
  int idx;
  int originator; // 0x00, 1 byte
  int image; // 0x01, 1 byte
  int type; // 0x04, 1 byte
  int strength; // 0x05, 1 byte
  int mobility; // 0x06, 1 byte
  int mass; // 0x07, 2 bytes
  int d09; // 0x09, 2 bytes
  int firerate; // 0x0b, 1 byte
  int armor; // 0x0c, 2 bytes
  int shields; // 0x0e, 2 bytes
  int d10; // 0x10, 1 byte
  int d11; // 0x11, 1 byte
  int laser; // 0x12, 1 byte
  int missile; // 0x13, 1 byte
  int plasma; // 0x14, 1 byte
  int element1; // 0x15, 1 byte
  int element2; // 0x16, 1 byte
  int element3; // 0x17, 1 byte
  int fuelqty; // 0x18, 1 byte
  int element1qty; // 0x19, 1 byte
  int element2qty; // 0x1a, 1 byte
  int element3qty; // 0x1b, 1 byte
  int hasicon; // 0x1c, 1 byte
} VESSELENTRY;

VESSELENTRY vessels[]=
{
  {.idx= 0, .originator= 32, .image= 32, .type= 32, .strength= 32, .mobility= 32, .mass= 8224, .d09= 8224, .firerate= 32, .armor= 8224, .shields= 8224, .d10= 32, .d11= 32, .laser= 32, .missile= 32, .plasma= 32, .element1= 32, .element2= 32, .element3= 32, .fuelqty= 32, .element1qty= 32, .element2qty= 32, .element3qty= 32, .hasicon= 32},
  {.idx= 1, .originator=  8, .image=  1, .type=  1, .strength=241, .mobility=  1, .mass=  200, .d09= 1500, .firerate=  0, .armor=  200, .shields=    0, .d10=  1, .d11=  1, .laser=  0, .missile=  0, .plasma=  0, .element1=  9, .element2=  0, .element3=  0, .fuelqty= 30, .element1qty=110, .element2qty=  0, .element3qty=  0, .hasicon=  1},
  {.idx= 2, .originator=  6, .image=  2, .type=  2, .strength= 20, .mobility=  3, .mass=  400, .d09= 1500, .firerate= 11, .armor=  300, .shields= 2000, .d10=  1, .d11=  1, .laser=  2, .missile=  0, .plasma=  1, .element1=  9, .element2=  8, .element3=  0, .fuelqty= 10, .element1qty= 60, .element2qty= 40, .element3qty=  0, .hasicon=  1},
  {.idx= 3, .originator=  6, .image=  3, .type=  3, .strength= 25, .mobility=  5, .mass=  700, .d09= 1500, .firerate=  9, .armor=  400, .shields= 3000, .d10=  1, .d11=  1, .laser=  2, .missile=  1, .plasma=  1, .element1=  9, .element2=  8, .element3=  4, .fuelqty= 50, .element1qty=100, .element2qty= 70, .element3qty= 20, .hasicon=  1},
  {.idx= 4, .originator= 10, .image=  4, .type=  2, .strength=255, .mobility= 30, .mass=   50, .d09= 1750, .firerate=  4, .armor= 1000, .shields= 1000, .d10=  1, .d11=  1, .laser=  4, .missile=  5, .plasma=  0, .element1=  3, .element2=  4, .element3= 23, .fuelqty=  0, .element1qty=100, .element2qty= 40, .element3qty= 30, .hasicon=  1},
  {.idx= 5, .originator= 10, .image=  5, .type=  3, .strength=255, .mobility= 20, .mass=  350, .d09= 2200, .firerate=  1, .armor= 1500, .shields= 2200, .d10=  1, .d11=  1, .laser=  5, .missile= 10, .plasma=  0, .element1=  4, .element2= 20, .element3= 23, .fuelqty=  0, .element1qty= 80, .element2qty= 50, .element3qty= 50, .hasicon=  1},
  {.idx= 6, .originator=  1, .image=  6, .type=  1, .strength= 10, .mobility=  5, .mass=  450, .d09= 2200, .firerate=  8, .armor=   50, .shields=  200, .d10=  1, .d11=  1, .laser=  2, .missile=  0, .plasma=  0, .element1= 13, .element2= 12, .element3= 14, .fuelqty= 50, .element1qty= 90, .element2qty= 60, .element3qty= 30, .hasicon=  1},
  {.idx= 7, .originator=  1, .image=  7, .type=  2, .strength= 18, .mobility= 14, .mass=  125, .d09= 2700, .firerate=  6, .armor=   50, .shields=  500, .d10=  1, .d11=  1, .laser=  3, .missile=  2, .plasma=  0, .element1= 13, .element2= 12, .element3= 14, .fuelqty= 30, .element1qty= 40, .element2qty= 20, .element3qty= 10, .hasicon=  1},
  {.idx= 8, .originator=  1, .image=  8, .type=  3, .strength= 25, .mobility=  9, .mass=  300, .d09= 1750, .firerate=  5, .armor=  100, .shields=  800, .d10=  1, .d11=  1, .laser=  4, .missile=  3, .plasma=  0, .element1= 13, .element2= 12, .element3= 14, .fuelqty= 40, .element1qty= 80, .element2qty= 40, .element3qty= 20, .hasicon=  1},
  {.idx= 9, .originator=  2, .image=  6, .type=  1, .strength= 10, .mobility=  5, .mass=  450, .d09= 2200, .firerate=  8, .armor=   50, .shields=  200, .d10=  1, .d11=  1, .laser=  2, .missile=  0, .plasma=  0, .element1= 13, .element2= 12, .element3= 14, .fuelqty= 50, .element1qty= 90, .element2qty= 60, .element3qty= 30, .hasicon=  1},
  {.idx=10, .originator=  2, .image=  7, .type=  2, .strength= 18, .mobility= 14, .mass=  125, .d09= 2700, .firerate=  6, .armor=   50, .shields=  500, .d10=  1, .d11=  1, .laser=  3, .missile=  2, .plasma=  0, .element1= 13, .element2= 12, .element3= 14, .fuelqty= 30, .element1qty= 40, .element2qty= 20, .element3qty= 10, .hasicon=  1},
  {.idx=11, .originator=  2, .image=  8, .type=  3, .strength= 25, .mobility=  9, .mass=  300, .d09= 1750, .firerate=  5, .armor=  100, .shields=  800, .d10=  1, .d11=  1, .laser=  4, .missile=  3, .plasma=  0, .element1= 13, .element2= 12, .element3= 14, .fuelqty= 40, .element1qty= 80, .element2qty= 40, .element3qty= 20, .hasicon=  1},
  {.idx=12, .originator=  7, .image=  9, .type=  1, .strength= 75, .mobility=  4, .mass=20000, .d09= 2200, .firerate=  6, .armor= 1500, .shields=  900, .d10=  1, .d11=  1, .laser= 12, .missile=  4, .plasma=  0, .element1=  1, .element2=  2, .element3= 22, .fuelqty=150, .element1qty=200, .element2qty= 90, .element3qty= 50, .hasicon=  1},
  {.idx=13, .originator=  7, .image= 10, .type=  2, .strength= 10, .mobility= 35, .mass=    5, .d09= 2200, .firerate=  2, .armor=    0, .shields=   20, .d10=  1, .d11=  1, .laser=  7, .missile=  0, .plasma=  0, .element1=  1, .element2=  2, .element3= 22, .fuelqty=  5, .element1qty= 80, .element2qty= 50, .element3qty= 40, .hasicon=  1},
  {.idx=14, .originator=  3, .image= 11, .type=  2, .strength= 50, .mobility=  5, .mass=   50, .d09= 2700, .firerate=  9, .armor=  500, .shields= 1000, .d10=  1, .d11=  0, .laser=  3, .missile=  3, .plasma=  0, .element1= 12, .element2= 18, .element3= 10, .fuelqty= 10, .element1qty= 20, .element2qty=  5, .element3qty=  2, .hasicon=  1},
  {.idx=15, .originator=  3, .image= 12, .type=  3, .strength= 80, .mobility=  8, .mass=   85, .d09= 3200, .firerate=  6, .armor=  800, .shields= 1200, .d10=  1, .d11=  0, .laser=  5, .missile=  5, .plasma=  2, .element1= 12, .element2= 18, .element3= 10, .fuelqty= 25, .element1qty= 40, .element2qty= 10, .element3qty=  8, .hasicon=  1},
  {.idx=16, .originator=  4, .image= 11, .type=  2, .strength=  5, .mobility=  5, .mass=   50, .d09= 2700, .firerate=  9, .armor=  500, .shields= 1000, .d10=  1, .d11=  0, .laser=  3, .missile=  3, .plasma=  0, .element1= 12, .element2= 18, .element3= 10, .fuelqty= 10, .element1qty= 20, .element2qty=  5, .element3qty=  2, .hasicon=  1},
  {.idx=17, .originator=  4, .image= 12, .type=  3, .strength= 10, .mobility=  8, .mass=   85, .d09= 3200, .firerate=  6, .armor=  800, .shields= 1200, .d10=  1, .d11=  0, .laser=  5, .missile=  5, .plasma=  2, .element1= 12, .element2= 18, .element3= 10, .fuelqty= 25, .element1qty= 40, .element2qty= 10, .element3qty=  8, .hasicon=  1},
  {.idx=18, .originator=  5, .image= 11, .type=  2, .strength= 20, .mobility=  5, .mass=   50, .d09= 2700, .firerate=  9, .armor=  500, .shields= 1000, .d10=  1, .d11=  0, .laser=  3, .missile=  3, .plasma=  0, .element1= 12, .element2= 18, .element3= 10, .fuelqty= 10, .element1qty= 20, .element2qty=  5, .element3qty=  2, .hasicon=  1},
  {.idx=19, .originator=  5, .image= 12, .type=  3, .strength= 35, .mobility=  8, .mass=   85, .d09= 3200, .firerate=  6, .armor=  800, .shields= 1200, .d10=  1, .d11=  0, .laser=  5, .missile=  5, .plasma=  2, .element1= 12, .element2= 18, .element3= 10, .fuelqty= 25, .element1qty= 40, .element2qty= 10, .element3qty=  8, .hasicon=  1},
  {.idx=20, .originator= 18, .image= 13, .type=  0, .strength=255, .mobility=  0, .mass= 4000, .d09=60000, .firerate=  1, .armor= 1500, .shields= 2000, .d10=  1, .d11=  0, .laser= 10, .missile=  0, .plasma=  0, .element1= 16, .element2= 17, .element3= 15, .fuelqty=200, .element1qty= 64, .element2qty=200, .element3qty=170, .hasicon=  1},
  {.idx=21, .originator= 11, .image=  1, .type=  1, .strength=241, .mobility=  1, .mass=  200, .d09= 1500, .firerate=  0, .armor=  200, .shields=    0, .d10=  1, .d11=  1, .laser=  0, .missile=  0, .plasma=  0, .element1=  9, .element2= 23, .element3=  0, .fuelqty=  0, .element1qty=110, .element2qty= 40, .element3qty=  0, .hasicon=  1},
  {.idx=22, .originator= 19, .image= 14, .type=  3, .strength=  0, .mobility=  0, .mass=  400, .d09= 3200, .firerate=  0, .armor=  100, .shields=    0, .d10=  1, .d11=  0, .laser=  0, .missile=  0, .plasma=  0, .element1= 16, .element2= 17, .element3= 15, .fuelqty=  0, .element1qty=  0, .element2qty=  0, .element3qty=  0, .hasicon=  1},
  {.idx=23, .originator=  9, .image= 15, .type=  2, .strength=255, .mobility= 20, .mass= 1000, .d09= 3200, .firerate=  3, .armor= 1000, .shields= 1000, .d10=  1, .d11=  1, .laser=  0, .missile=  5, .plasma=  0, .element1=  1, .element2= 20, .element3= 23, .fuelqty=  0, .element1qty=140, .element2qty=110, .element3qty=200, .hasicon=  1},
  {.idx=24, .originator=  9, .image= 16, .type=  3, .strength=255, .mobility= 12, .mass= 5000, .d09= 3200, .firerate=  3, .armor= 1000, .shields= 3000, .d10=  1, .d11=  1, .laser=  0, .missile=  5, .plasma=  1, .element1=  1, .element2= 20, .element3= 23, .fuelqty=  0, .element1qty=190, .element2qty=140, .element3qty=250, .hasicon=  1},
  {.idx=25, .originator= 23, .image= 17, .type=  2, .strength=255, .mobility= 10, .mass= 1500, .d09=    0, .firerate=  5, .armor= 1200, .shields= 2000, .d10=  1, .d11=  1, .laser=  0, .missile=  9, .plasma=  0, .element1= 21, .element2= 20, .element3= 14, .fuelqty=200, .element1qty=200, .element2qty=100, .element3qty= 70, .hasicon=  1},
  {.idx=26, .originator= 23, .image= 18, .type=  3, .strength=255, .mobility=  8, .mass= 2100, .d09=    0, .firerate=  5, .armor= 1800, .shields= 2500, .d10=  1, .d11=  1, .laser=  0, .missile=  9, .plasma=  0, .element1= 21, .element2= 20, .element3= 14, .fuelqty=250, .element1qty=250, .element2qty=130, .element3qty=110, .hasicon=  1},
  {.idx=27, .originator= 24, .image= 19, .type=  3, .strength=255, .mobility=  0, .mass=44000, .d09=60000, .firerate=  1, .armor= 1500, .shields= 4000, .d10=  0, .d11=  0, .laser= 10, .missile=  0, .plasma=  0, .element1= 16, .element2= 17, .element3= 15, .fuelqty=200, .element1qty= 64, .element2qty=200, .element3qty=170, .hasicon=  1},
  {.idx=28, .originator= 22, .image= 18, .type=  3, .strength=255, .mobility=  8, .mass= 2100, .d09=    0, .firerate=  5, .armor= 1300, .shields= 3500, .d10=  1, .d11=  1, .laser=  0, .missile=  5, .plasma=  0, .element1= 21, .element2= 20, .element3= 14, .fuelqty=250, .element1qty=250, .element2qty=130, .element3qty=110, .hasicon=  1},
  {.idx=29, .originator= 22, .image= 23, .type=  0, .strength=255, .mobility=  0, .mass=44000, .d09=60000, .firerate=  1, .armor= 3000, .shields= 9000, .d10=  0, .d11=  0, .laser= 10, .missile=  0, .plasma=  0, .element1=  0, .element2=  0, .element3=  0, .fuelqty=  0, .element1qty=  0, .element2qty=  0, .element3qty=  0, .hasicon=  1},
  {.idx=30, .originator= 22, .image= 16, .type=  2, .strength=255, .mobility= 12, .mass= 5000, .d09= 3200, .firerate=  3, .armor= 1000, .shields= 3000, .d10=  1, .d11=  1, .laser=  0, .missile=  5, .plasma=  1, .element1=  1, .element2= 20, .element3= 23, .fuelqty=  0, .element1qty=190, .element2qty=140, .element3qty=250, .hasicon=  1},
  {.idx=31, .originator= 21, .image= 20, .type=  3, .strength=255, .mobility= 12, .mass= 5000, .d09= 3200, .firerate=  3, .armor= 1000, .shields= 1400, .d10=  0, .d11=  0, .laser=  0, .missile=  5, .plasma=  0, .element1=  1, .element2= 20, .element3= 15, .fuelqty=250, .element1qty=190, .element2qty=140, .element3qty=  0, .hasicon=  1},
  {.idx=32, .originator= 24, .image= 21, .type=  0, .strength=255, .mobility=  0, .mass=44000, .d09=60000, .firerate=  1, .armor=  100, .shields=    0, .d10=  1, .d11=  1, .laser=  0, .missile=  0, .plasma=  0, .element1= 16, .element2= 17, .element3= 15, .fuelqty=200, .element1qty= 64, .element2qty=200, .element3qty=170, .hasicon=  1},
};

// ARTIFACT, 56 records of 32 bytes
typedef struct
{
  int idx;
  char *name; // 0x00, 24 bytes
  int text; // 0x18, 1 byte
  int volume; // 0x19, 2 bytes
  int value; // 0x1b, 2 bytes
  int analyze; // 0x1d, 1 byte
  int kind; // 0x1e, 1 byte
  int use; // 0x1f, 1 byte
} ARTIFACTENTRY;

ARTIFACTENTRY artifacts[]=
{
  {.idx= 0, .name="                        ", .text= 32, .volume= 8224, .value= 8224, .analyze= 32, .kind= 32, .use= 32},
  {.idx= 1, .name="AMUSOBALLS..............", .text=  0, .volume=   10, .value= 1000, .analyze=  0, .kind=  2, .use= 32},
  {.idx= 2, .name="ASSORTED EYEBALL TASTIES", .text=  0, .volume=   10, .value= 1100, .analyze=  0, .kind=  2, .use= 32},
  {.idx= 3, .name="BLUE ALE................", .text=  0, .volume=   10, .value= 1200, .analyze=  0, .kind=  2, .use= 32},
  {.idx= 4, .name="BREAKITDOWN ENZYMES.....", .text=  0, .volume=   10, .value= 1300, .analyze=  0, .kind=  2, .use= 32},
  {.idx= 5, .name="CHARM BABIES............", .text=  0, .volume=   10, .value= 1400, .analyze=  0, .kind=  2, .use= 32},
  {.idx= 6, .name="DATA CRYSTALS...........", .text=  0, .volume=   10, .value= 1500, .analyze=  0, .kind=  2, .use= 32},
  {.idx= 7, .name="DELIGHTFUL FUNGUS CHEWS.", .text=  0, .volume=   10, .value= 1000, .analyze=  0, .kind=  2, .use= 32},
  {.idx= 8, .name="SYSTEM SCANNER(F6)......", .text=  0, .volume=   15, .value=18000, .analyze=  0, .kind=  1, .use= 32},
  {.idx= 9, .name="FLUX SCAN(F1)...........", .text=  0, .volume=   20, .value=20000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=10, .name="ENCOUNTER SCAN(F5)......", .text=  0, .volume=   25, .value=19000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=11, .name="FIELD STUNNER(F4).......", .text=  0, .volume=    7, .value=20000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=12, .name="PLANETARY TELEPORTER(F3)", .text=  0, .volume=   12, .value=15000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=13, .name="SHIELD NULLIFIER(F8)....", .text=  0, .volume=   40, .value=21000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=14, .name="PSYCHIC PROBE...........", .text=  0, .volume=    3, .value=20500, .analyze=  0, .kind=  1, .use= 32},
  {.idx=15, .name="PORTAZILLA..............", .text=  0, .volume=  470, .value=   50, .analyze=  0, .kind=  1, .use= 32},
  {.idx=16, .name="INTERESTING ITEM........", .text=  0, .volume= 2055, .value=22300, .analyze=  0, .kind=  1, .use= 32},
  {.idx=17, .name="PRECIOUS DOODAD.........", .text=  0, .volume= 4300, .value=35500, .analyze=  0, .kind=  1, .use= 32},
  {.idx=18, .name="DREAMGRIDS..............", .text=  0, .volume=   10, .value= 1400, .analyze=  0, .kind=  2, .use= 32},
  {.idx=19, .name="FIREGEMS................", .text=  0, .volume=   10, .value= 1000, .analyze=  0, .kind=  2, .use= 32},
  {.idx=20, .name="FLY HIGH................", .text=  0, .volume=   10, .value= 1100, .analyze=  0, .kind=  2, .use= 32},
  {.idx=21, .name="FRYWELL LASER COOKERS...", .text=  0, .volume=   10, .value= 1200, .analyze=  0, .kind=  2, .use= 32},
  {.idx=22, .name="GODMASKS................", .text=  0, .volume=   10, .value= 1000, .analyze=  0, .kind=  2, .use= 32},
  {.idx=23, .name="GROW GOO................", .text=  0, .volume=   10, .value= 1400, .analyze=  0, .kind=  2, .use= 32},
  {.idx=24, .name="HARMONY STONES..........", .text=  0, .volume=   10, .value= 1500, .analyze=  0, .kind=  2, .use= 32},
  {.idx=25, .name="HOLOVIDS................", .text=  0, .volume=   10, .value= 1000, .analyze=  0, .kind=  2, .use= 32},
  {.idx=26, .name="IMPORTANT SECRETS.......", .text=  0, .volume=   10, .value= 1200, .analyze=  0, .kind=  2, .use= 32},
  {.idx=27, .name="JEWELED XSIAO XINGTAY...", .text=  0, .volume=   10, .value= 1300, .analyze=  0, .kind=  2, .use= 32},
  {.idx=28, .name="LIVELONG................", .text=  0, .volume=   10, .value= 1400, .analyze=  0, .kind=  2, .use= 32},
  {.idx=29, .name="LOVELY GLORTBLORPS......", .text=  0, .volume=   10, .value= 1500, .analyze=  0, .kind=  2, .use= 32},
  {.idx=30, .name="MIP FUR.................", .text=  0, .volume=   15, .value= 1300, .analyze=  0, .kind=  2, .use= 32},
  {.idx=31, .name="NUTRIPODS...............", .text=  0, .volume=   10, .value= 1100, .analyze=  0, .kind=  2, .use= 32},
  {.idx=32, .name="PARASITIC PETS..........", .text=  0, .volume=   10, .value= 1200, .analyze=  0, .kind=  2, .use= 32},
  {.idx=33, .name="PASSION PUMPS...........", .text=  0, .volume=   10, .value= 1300, .analyze=  0, .kind=  2, .use= 32},
  {.idx=34, .name="PHASE INDUCTORS.........", .text=  0, .volume=   10, .value= 1400, .analyze=  0, .kind=  2, .use= 32},
  {.idx=35, .name="SCREECH HARPS...........", .text=  0, .volume=   10, .value= 1500, .analyze=  0, .kind=  2, .use= 32},
  {.idx=36, .name="SHIMMER CLOTH...........", .text=  0, .volume=   10, .value= 1000, .analyze=  0, .kind=  2, .use= 32},
  {.idx=37, .name="SINGING BEETLES.........", .text=  0, .volume=   10, .value= 1200, .analyze=  0, .kind=  2, .use= 32},
  {.idx=38, .name="TANDELOVIAN HAPPY JUICE.", .text=  0, .volume=   10, .value= 1000, .analyze=  0, .kind=  2, .use= 32},
  {.idx=39, .name="VACCINALL...............", .text=  0, .volume=   10, .value= 1400, .analyze=  0, .kind=  2, .use= 32},
  {.idx=40, .name="WHINING ORB.............", .text=  4, .volume=    2, .value= 6000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=41, .name="TERRAIN VEHICLE DEBRIS..", .text= 15, .volume= 2000, .value=    0, .analyze=  0, .kind=  1, .use= 32},
  {.idx=42, .name="T.V. LIFEFORM SHIELD....", .text=  5, .volume=    3, .value=20000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=43, .name="GAS SLUG................", .text=  0, .volume=    1, .value=  800, .analyze=  0, .kind=  1, .use= 32},
  {.idx=44, .name="GUARDIAN TRANSMITTER....", .text=  0, .volume=    1, .value=    0, .analyze=  0, .kind=  1, .use= 32},
  {.idx=45, .name="MOST VALUABLE THING.....", .text=  0, .volume=    1, .value=  150, .analyze=  0, .kind=  1, .use= 32},
  {.idx=46, .name="DOWNSPIN ROUTE (F7).....", .text=  0, .volume=    1, .value=15000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=47, .name="SHORT ROUTE (F7)........", .text=  0, .volume=    1, .value=20000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=48, .name="2 HEADED ROUTE (F7).....", .text=  0, .volume=    1, .value=21000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=49, .name="CROSS CLOUD ROUTE (F7)..", .text=  0, .volume=    1, .value=17000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=50, .name="CIRCLE ROUTE (F7).......", .text=  0, .volume=    1, .value=22000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=51, .name="NGA SENG ROUTE (F7).....", .text=  0, .volume=    1, .value=19000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=52, .name="MINERAL DRONE(F2).......", .text=  0, .volume=    1, .value=21000, .analyze=  0, .kind=  1, .use= 32},
  {.idx=53, .name="LEGHK BATTLE JUMPER(F9).", .text=  0, .volume=    1, .value=19500, .analyze=  0, .kind=  1, .use= 32},
  {.idx=54, .name="UHL WEAPON..............", .text=  0, .volume=    1, .value=    0, .analyze=  0, .kind=  1, .use= 32},
  {.idx=55, .name="DATA CUBE...............", .text=  0, .volume=    1, .value=    0, .analyze=  0, .kind=  1, .use= 32},
};

// STIS, 24 records of 27 bytes
typedef struct
{
  int idx;
  char *name; // 0x00, 24 bytes
  int value; // 0x18, 2 bytes
  int use; // 0x1a, 1 byte
} STISENTRY;

STISENTRY stis[]=
{
  {.idx= 0, .name="                        ", .value= 8224, .use= 32},
  {.idx= 1, .name="VEGETABLES AND MEATS....", .value=  150, .use=  0},
  {.idx= 2, .name="NUTRITIVE FLUIDS........", .value=  160, .use=  0},
  {.idx= 3, .name="SEEDS AND SPORES........", .value=  185, .use=  0},
  {.idx= 4, .name="TOOLS AND WEAPONS.......", .value=  215, .use=  0},
  {.idx= 5, .name="CERAMIC GOODS...........", .value=  240, .use=  0},
  {.idx= 6, .name="NATIVE LITERATURE.......", .value=  250, .use=  0},
  {.idx= 7, .name="RELIGIOUS ARTIFACTS.....", .value=  255, .use=  0},
  {.idx= 8, .name="MUSICAL INSTRUMENTS.....", .value=  260, .use=  0},
  {.idx= 9, .name="FURS AND SKINS..........", .value=  275, .use=  0},
  {.idx=10, .name="ART OBJECTS.............", .value=  290, .use=  0},
  {.idx=11, .name="MEDICINE AND NARCOTICS..", .value=  310, .use=  0},
  {.idx=12, .name="WORK ANIMALS............", .value=  385, .use=  0},
  {.idx=13, .name="EXOTIC PETS.............", .value=  380, .use=  0},
  {.idx=14, .name="GEMSTONES AND GEOFORMS..", .value=  530, .use=  0},
  {.idx=15, .name="CLOTHS AND TAPESTRIES...", .value=  360, .use=  0},
  {.idx=16, .name="METAL WEAPONS AND ARMOR.", .value=  430, .use=  0},
  {.idx=17, .name="NATIVE SCIENCE TEXTS....", .value=  500, .use=  0},
  {.idx=18, .name="SYNTHETIC FOODS ........", .value=  410, .use=  0},
  {.idx=19, .name="SYNTHETIC MATERIALS.....", .value=  510, .use=  0},
  {.idx=20, .name="ELECTRONIC DEVICES......", .value=  580, .use=  0},
  {.idx=21, .name="GENETIC MATERIALS.......", .value=  530, .use=  0},
  {.idx=22, .name="HIGH TECH DEVICES.......", .value=  630, .use=  0},
  {.idx=23, .name="ROBOTS AND AUTOMATONS...", .value=  660, .use=  0},
};

// TRADERS, 44 records of 50 bytes
typedef struct
{
  int idx;
  char *name; // 0x00, 16 bytes
  int techlevel; // 0x13, 1 byte
  int density; // 0x14, 1 byte
  int economy; // 0x15, 1 byte
  int attitude; // 0x16, 1 byte
  char *analysis; // 0x17, 3 bytes
  char *greeting; // 0x1a, 3 bytes
  int sell1; // 0x1d, 1 byte
  int sell1flag; // 0x1e, 1 byte
  int sell2; // 0x1f, 1 byte
  int sell3; // 0x20, 1 byte
  int buy1; // 0x21, 1 byte
  int buy1flag; // 0x22, 1 byte
  int buy2; // 0x23, 1 byte
  int d24; // 0x24, 1 byte
  int d25; // 0x25, 2 bytes
  int d27; // 0x27, 2 bytes
  int d29; // 0x29, 1 byte
  int edl; // 0x2a, 1 byte
  int creature1; // 0x2b, 1 byte
  int creature2; // 0x2c, 1 byte
  int creature3; // 0x2d, 1 byte
  int stock1; // 0x2e, 1 byte
  int stock2; // 0x2f, 1 byte
  int stock3; // 0x30, 1 byte
  int restocked; // 0x31, 1 byte
} TRADERENTRY;

TRADERENTRY traders[]=
{
  {.idx= 0, .name="                ", .techlevel= 32, .density= 32, .economy= 32, .attitude= 32, .analysis="", .greeting="", .sell1= 32, .sell1flag= 32, .sell2= 32, .sell3= 32, .buy1= 32, .buy1flag= 32, .buy2= 32, .d24= 32, .d25= 8224, .d27= 8224, .d29= 32, .edl= 32, .creature1= 32, .creature2= 32, .creature3= 32, .stock1= 32, .stock2= 32, .stock3= 32, .restocked= 32},
  {.idx= 1, .name="TANDELOU ESHVEY ", .techlevel=  4, .density=  4, .economy=  3, .attitude=  3, .analysis="A RADIAL, TENTACLED LIFEFORM. RELATIVELY NON-AGGRESSIVE TO ALL BUT THE ESHVARA. EXTREMELY RELIGIOUS CULTURE BASED ON CEREMONY.", .greeting="WELCOME DISCIPLES. WE ARE THE ONLY TANDELOU, THE TANDELOU ESHVEY, TEACHERS OF THE ONE TRUTH.", .sell1=  8, .sell1flag=  1, .sell2= 25, .sell3=  2, .buy1= 22, .buy1flag=  1, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  1, .creature2= 14, .creature3= 27, .stock1=178, .stock2=175, .stock3=154, .restocked=  0},
  {.idx= 2, .name="TANDELOU ESHVARA", .techlevel=  4, .density=  2, .economy=  3, .attitude=  3, .analysis="A RADIAL, TENTACLED LIFEFORM. RELATIVELY NON-AGGRESIVE TO ALL BUT THE ESHVEY. EXTREMELY RELIGIOUS CULTURE BASED ON CEREMONY.", .greeting="GREETINGS TRADERS. WELCOME TO THE MOST PERFECT OF PLACES. WE ARE THE TANDELOU ESHVARA, MAKERS OF THE RARE TANDELOUVIAN HAPPY JUICE, AND TEACHERS OF THE ONE TRUTH.", .sell1= 38, .sell1flag=  0, .sell2= 32, .sell3=  0, .buy1= 22, .buy1flag=  1, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 29, .creature2=  5, .creature3=  0, .stock1= 67, .stock2= 78, .stock3= 98, .restocked=  0},
  {.idx= 3, .name="DWEENLE         ", .techlevel=  4, .density=  3, .economy=  1, .attitude=  2, .analysis="SMALL, PALID, BIPED RACE. PERHAPS THE OLDEST SURVIVING RACE IN THIS SECTOR. THEY HAVE NO PERSONALITY OR CULTURE TO SPEAK OF.", .greeting="WE ARE THE DWEENLE. WE KNOW OUR PRICES ARE MUCH TOO HIGH. IF YOU WANT TO GO AND TRADE WITH SOMEONE ELSE WE'LL UNDERSTAND.", .sell1= 22, .sell1flag=  0, .sell2= 29, .sell3= 31, .buy1=  1, .buy1flag=  1, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 21, .creature2= 16, .creature3=  0, .stock1= 83, .stock2=136, .stock3=101, .restocked=  0},
  {.idx= 4, .name="DWEENLE         ", .techlevel=  4, .density=  2, .economy=  1, .attitude=  2, .analysis="SMALL, PALID, BIPED RACE. PERHAPS THE OLDEST SURVIVING RACE IN THIS SECTOR. THEY HAVE NO PERSONALITY OR CULTURE TO SPEAK OF.", .greeting="HELLO. WE'RE THE DWEENLE. PLEASE DON'T FEEL BAD ABOUT NOT LIKING US, NO ONE ELSE DOES EITHER. PERHAPS YOU'D LIKE TO TRADE WITH US ANYWAY.", .sell1= 29, .sell1flag=  0, .sell2= 31, .sell3=  0, .buy1=  1, .buy1flag=  1, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  7, .creature2= 35, .creature3=  0, .stock1= 83, .stock2= 77, .stock3= 88, .restocked=  0},
  {.idx= 5, .name="DWEENLE         ", .techlevel=  4, .density=  1, .economy=  1, .attitude=  2, .analysis="SMALL, PALID, BIPED RACE. PERHAPS THE OLDEST SURVIVING RACE IN THIS SECTOR. THEY HAVE NO PERSONALITY OR CULTURE TO SPEAK OF.", .greeting="HELLO. WE ARE DWEENLE. I SUPPOSE YOU'VE COME TO WIPE US OUT. I GUESS THATS BETTER THAN JUST IGNORING US LIKE EVERYONE ELSE DOES. PERHAPS YOU WOULD LIKE TO DO SOME TRADING FIRST.", .sell1= 29, .sell1flag=  0, .sell2= 31, .sell3=  0, .buy1=  1, .buy1flag=  1, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 26, .creature2= 19, .creature3= 34, .stock1= 39, .stock2= 44, .stock3= 27, .restocked=  0},
  {.idx= 6, .name="G'NUNK          ", .techlevel=  4, .density=  2, .economy=  2, .attitude=  1, .analysis="A COALITION OF VARIOUS SENTIENT SPECIES. HIGHLY AGGRESSIVE TO ALL BUT OTHER G'NUNK. WILL TRADE ONLY WITH OTHER G'NUNK OR G'NASCH.", .greeting="WE ARE GNUNK, CHILDREN OF G'NAEN SH'GAR, MOTHER HUNTER AND COMPASSIONATE KILLER.  IN COMING HERE YOU HAVE PROVEN YOUR SURVIVABILITY AND THAT IS NO SMALL THING. WELCOME.", .sell1= 34, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  6, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 39, .creature2=  0, .creature3=  0, .stock1= 74, .stock2= 60, .stock3= 96, .restocked=  0},
  {.idx= 7, .name="NG              ", .techlevel=  4, .density=  3, .economy=  0, .attitude=  0, .analysis="COMPOSITE CREATURES THAT ARE THREE-SEX HERMAPHRODITES. SEXES CYCLICLY ALTERNATE IN DOMINANCE. EACH SEX HAS ITS OWN CULTURE AND PERSONALITY. THEY DO NOT TRADE WHEN NG ARE DOMINANT.", .greeting="                                                                                                                                                                               ", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=125, .stock2= 77, .stock3= 93, .restocked=  0},
  {.idx= 8, .name="KHER            ", .techlevel=  4, .density=  3, .economy=  2, .attitude=  1, .analysis="COMPOSITE CREATURES THAT ARE THREE-SEX HERMAPHRODITES. SEXES CYCLICLY ALTERNATE IN DOMINANCE. EACH SEX HAS ITS OWN CULTURE AND PERSONALITY. THEY DO NOT TRADE WHEN NG ARE DOMINANT.", .greeting="PERHAPS ONE WOULD LIKE TO TRADE WITH ONE. THIS IS ACCEPTABLE.", .sell1= 14, .sell1flag=  0, .sell2= 18, .sell3=  0, .buy1=  6, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  2, .creature2= 28, .creature3=  0, .stock1=120, .stock2= 82, .stock3= 89, .restocked=  0},
  {.idx= 9, .name="ARLA            ", .techlevel=  4, .density=  3, .economy=  3, .attitude=  3, .analysis="COMPOSITE CREATURES THAT ARE THREE-SEX HERMAPHRODITES. SEXES CYCLICLY ALTERNATE IN DOMINANCE. EACH SEX HAS ITS OWN CULTURE AND PERSONALITY. THEY DO NOT TRADE WHEN NG ARE DOMINANT.", .greeting="THE ARLA WE ARE. TO COME TO US DURING DOMINANT PHASE OF OURS WISE YOU ARE. THE INFERIOR SEXES BEWARE OF. TO BUY OR SELL HAVE YOU TO HERE COME\?", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  6, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  2, .creature2= 28, .creature3=  0, .stock1= 92, .stock2=146, .stock3=136, .restocked=  0},
  {.idx=10, .name="HUMNA HUMNA     ", .techlevel=  4, .density=  4, .economy=  1, .attitude=  3, .analysis="AN EXCEPTIONALLY TALENTED RACE OF MASTER TRADERS AND AMBASSADORS. KNOWN TO BE EXTREMELY FAIR AND WISE. (WE ALSO HAPPEN TO BE THE CREATORS OF THESE TRADE BOUYS.)", .greeting="THE WE US PEOPLE ARE MOST HAPPILY PLEASED TO DO THE TRADE BARTERING EXCHANGE OF MONEY AND ITEMS.", .sell1=  9, .sell1flag=  1, .sell2=  0, .sell3= 39, .buy1= 28, .buy1flag=  1, .buy2= 34, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 23, .creature2= 30, .creature3=  0, .stock1=150, .stock2=155, .stock3=188, .restocked=  0},
  {.idx=11, .name="HUMNA HUMNA     ", .techlevel=  4, .density=  4, .economy=  3, .attitude=  3, .analysis="AN EXCEPTIONALLY TALENTED RACE OF MASTER TRADERS AND AMBASSADORS. KNOWN TO BE EXTREMELY FAIR AND WISE. (WE ALSO HAPPEN TO BE THE CREATORS OF THESE TRADE BOUYS.)", .greeting="WELCOME GREETING. PERHAPS YOU HAVE BROUGHT US SOME LIVELONG FROM THE TEEELVEEE, WHICH WE WOULD CERTAINLY LIKE IF YOU HAD BROUGHT US SOME. LET US BEGIN THE TRADE BARTER EXCHANGE NOW AT THIS MOMENT.", .sell1= 10, .sell1flag=  1, .sell2=  0, .sell3=  0, .buy1= 28, .buy1flag=  1, .buy2= 19, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  4, .creature2= 17, .creature3=  0, .stock1=107, .stock2=129, .stock3=130, .restocked=  0},
  {.idx=12, .name="HUMNA HUMNA     ", .techlevel=  4, .density=  3, .economy=  2, .attitude=  3, .analysis="AN EXCEPTIONALLY TALENTED RACE OF MASTER TRADERS AND AMBASSADORS. KNOWN TO BE EXTREMELY FAIR AND WISE. (WE ALSO HAPPEN TO BE THE CREATORS OF THESE TRADE BOUYS.)", .greeting="WE ARE THE IMPORTANT AMBASSADORIAL AMBASSADORS AND SIGNIFICANT EMMISSARIES OF THE HUMNA HUMNA. HELLO AND WELCOME FOR PURPOSES OF TRADING EXCHANGE.", .sell1=  6, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1= 28, .buy1flag=  1, .buy2=  7, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 13, .creature2= 38, .creature3= 12, .stock1= 81, .stock2=139, .stock3=118, .restocked=  0},
  {.idx=13, .name="HUMNA HUMNA     ", .techlevel=  4, .density=  3, .economy=  3, .attitude=  3, .analysis="AN EXCEPTIONALLY TALENTED RACE OF MASTER TRADERS AND AMBASSADORS. KNOWN TO BE EXTREMELY FAIR AND WISE. (WE ALSO HAPPEN TO BE THE CREATORS OF THESE TRADE BOUYS.)", .greeting="AH, LET US NOW BEGIN THE TRADE BARTERING FOR THE ITEMS WHICH WE WOULD LIKE TO PURCHASE AND SELL FOR MEANS OF PROFIT RESULTING IN HAPPINESS AND WELL BEING.", .sell1= 21, .sell1flag=  0, .sell2=  6, .sell3=  0, .buy1= 28, .buy1flag=  1, .buy2= 31, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 22, .creature2=  0, .creature3=  0, .stock1=101, .stock2=147, .stock3=141, .restocked=  0},
  {.idx=14, .name="HUMNA HUMNA     ", .techlevel=  4, .density=  2, .economy=  2, .attitude=  3, .analysis="AN EXCEPTIONALLY TALENTED RACE OF MASTER TRADERS AND AMBASSADORS. KNOWN TO BE EXTREMELY FAIR AND WISE. (WE ALSO HAPPEN TO BE THE CREATORS OF THESE TRADE BOUYS.)", .greeting="GREETINGS AND FELICITATIONS AND ALSO WELCOME. WE US ARE THE EXTRAORDINARY HUMNA HUMNA. IF THE INDIVIDUALS WHICH ARE MOST CERTAINLY YOURSELVES HAVE COME TO THIS PLACE LOCATION FOR TRADE BARTERING EXCHANGE THEN SO MUCH THE BETTER.", .sell1=  4, .sell1flag=  0, .sell2=  6, .sell3=  0, .buy1= 28, .buy1flag=  1, .buy2= 26, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  2, .creature2= 36, .creature3=  0, .stock1= 59, .stock2= 65, .stock3= 86, .restocked=  0},
  {.idx=15, .name="HUMNA HUMNA     ", .techlevel=  4, .density=  2, .economy=  1, .attitude=  3, .analysis="AN EXCEPTIONALLY TALENTED RACE OF MASTER TRADERS AND AMBASSADORS. KNOWN TO BE EXTREMELY FAIR AND WISE. (WE ALSO HAPPEN TO BE THE CREATORS OF THESE TRADE BOUYS.)", .greeting="WELCOME TO THE BUYING AND SELLING OF ITEMS OBJECTS AT THIS LOCATION IN THIS FINEST CITY TOWN VILLAGE OF THE HUMNA HUMNA. PERHAPS YOU HAVE BROUGHT TO SELL TRADE SOME DELIGHTFUL FUNGUS CHEWS FROM THE LIEU VADISH FOR OUR BUYING AND SUBSEQUENT CONSUMPTION.", .sell1= 39, .sell1flag=  0, .sell2= 21, .sell3=  0, .buy1= 28, .buy1flag=  1, .buy2=  7, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 34, .creature2= 12, .creature3=  0, .stock1= 82, .stock2= 81, .stock3= 75, .restocked=  0},
  {.idx=16, .name="HUMNA HUMNA     ", .techlevel=  4, .density=  1, .economy=  2, .attitude=  3, .analysis="AN EXCEPTIONALLY TALENTED RACE OF MASTER TRADERS AND AMBASSADORS. KNOWN TO BE EXTREMELY FAIR AND WISE. (WE ALSO HAPPEN TO BE THE CREATORS OF THESE TRADE BOUYS.)", .greeting="WELCOME GREETINGS SHOPPER BUYERS. WE ARE THE HUMNA HUMNA WITH THE LOWEST LEAST HIGH PRICES. PERHAPS WE CAN SELL THE YOU PERSON SHOPPERS LARGE QUANTITIES OF THE AMUSOBALLS WHICH COULD BE SOLD TO THE DWEENLE FOR GREAT MONEY PROFIT.", .sell1= 39, .sell1flag=  0, .sell2=  1, .sell3=  0, .buy1= 28, .buy1flag=  1, .buy2= 34, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  3, .creature2= 32, .creature3=  8, .stock1= 31, .stock2= 35, .stock3= 30, .restocked=  0},
  {.idx=17, .name="SPEMIN          ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=107, .stock2=122, .stock3=107, .restocked=  0},
  {.idx=18, .name="SPEMIN          ", .techlevel=  4, .density=  2, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=100, .stock2= 94, .stock3= 54, .restocked=  0},
  {.idx=19, .name="SPEMIN          ", .techlevel=  4, .density=  1, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1= 37, .stock2= 44, .stock3= 38, .restocked=  0},
  {.idx=20, .name="HUMANS          ", .techlevel=  4, .density=  4, .economy=  2, .attitude=  2, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=197, .stock2=101, .stock3=108, .restocked=  0},
  {.idx=21, .name="UMANU           ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=137, .stock2=183, .stock3=198, .restocked=  0},
  {.idx=22, .name="UMANU           ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=123, .stock2=152, .stock3=134, .restocked=  0},
  {.idx=23, .name="UMANU           ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=134, .stock2=126, .stock3=183, .restocked=  0},
  {.idx=24, .name="UMANU           ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=191, .stock2=183, .stock3=197, .restocked=  0},
  {.idx=25, .name="DERSHETCHE      ", .techlevel=  3, .density=  2, .economy=  0, .attitude=  0, .analysis="A RACE OF FLYING, CARNIVOROUS PLANTS. THEIR POLICY OF IMMEDIATELY DEVOURING OTHER SENTIENT FORMS HAS KEPT THEM FROM BEING VERY POPULAR.", .greeting="                                                                                                                                                                               ", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1= 97, .stock2= 86, .stock3= 97, .restocked=  0},
  {.idx=26, .name="XXR             ", .techlevel=  2, .density=  1, .economy=  0, .attitude=  0, .analysis="A RACE OF EXTREMELY LARGE, SILICON-BASED TRIPEDS. CONSTANT AGGRESSIVE DISPLAYS ARE AN IMPORTANT PART OF XXR CULTURE. TRADING POTENTIAL- NONE.", .greeting="                                                                                                                                                                               ", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1= 48, .stock2= 29, .stock3= 42, .restocked=  0},
  {.idx=27, .name="CHICHIFA        ", .techlevel=  1, .density=  4, .economy=  0, .attitude=  0, .analysis="A RACE OF HIGHLY PROLIFIC, SMALL, FURRY CREATURES WITH LONG, UPRIGHT EARS AND PUFFY TAILS. EXTREMELY AGGRESSIVE, THEY WILL SWARM TO ANY HEAT SOURCE AND ATTACK. RECOMMEND CAUTION .", .greeting="                                                                                                                                                                               ", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=187, .stock2=136, .stock3=163, .restocked=  0},
  {.idx=28, .name="DRAFFA BASTII   ", .techlevel=  3, .density=  2, .economy=  1, .attitude=  1, .analysis="ASYMMETRICAL NOCTURNAL CREATURES OF CONSIDERABLE INTELLIGENCE. FOR UNKNOWN REASONS THEY ARE EXTREMELY RETICENT TO COMMUNICATE WITH OTHER RACES.", .greeting="DRAFFA BASTII WE. WELCOME TRADING WE WITH. BUY OR SELL JUST. SELL US YOU PLANETARY TELEPORTER DEVICE, SELL YOU US GROW GOO IF. GROW GOO GET YOU NGA-SENG-DIUL FROM. GET PLEASE.", .sell1= 12, .sell1flag=  1, .sell2=  0, .sell3=  0, .buy1= 23, .buy1flag=  1, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 24, .creature2= 15, .creature3=  0, .stock1= 73, .stock2= 83, .stock3= 70, .restocked=  0},
  {.idx=29, .name="MBE             ", .techlevel=  3, .density=  4, .economy=  3, .attitude=  3, .analysis="A RACE OF VERY COLORFUL, FEATHERED CREATURES. MBE CULTURE IS EXTREMELY CHANGEABLE AND REVOLVES AROUND THEIR ART. UNFORTUNATELY, NO OTHER RACE SEEMS CAPABLE OF APPRECIATING THEIR AESTHETIC SENSE.", .greeting="AH WELL  TWEE   CHIRP   WHISTLE  TRADING TRADING HMMMM. CHANGE - EXCHANGE. AH YES. HMMMM. WELL.  CHIRP   CHIRP  NEGOTIATE - DANCE TOGETHER. WELL  TWEE . HMMM. A WORTHY ART FORM IN TRUTH.", .sell1= 33, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1= 35, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 10, .creature2= 27, .creature3=  0, .stock1=121, .stock2=148, .stock3=200, .restocked=  0},
  {.idx=30, .name="CH-Q-TSS-T      ", .techlevel=  3, .density=  1, .economy=  2, .attitude=  2, .analysis="AMPHIBIOUS CREATURES WITH EXTREMELY COMPLEX CASTE-ORIENTED CULTURE BASED ON A MANY-STAGED LIFECYCLE. EACH METAMORPHIC STAGE HAS A HIGH DEGREE OF SPECIALIZATION.", .greeting="WE ARE CH-Q-TSS-T-VRR OF THE CH-Q-TSS-T-XEE. STAGE 12 OF THE CH-Q-TSS-T. WE ARE SPECIALIZED FOR COMMUNICATION. WELCOME TO OUR CH-KSA-T. YOU HAVE COME FOR TRADING. WE NOW BEGIN.", .sell1= 20, .sell1flag=  0, .sell2= 36, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  6, .creature2= 33, .creature3= 18, .stock1= 45, .stock2= 38, .stock3= 49, .restocked=  0},
  {.idx=31, .name="AEORUIIAEO      ", .techlevel=  2, .density=  2, .economy=  2, .attitude=  2, .analysis="A RACE OF VERY TALL, SLENDER, HAIRLESS BIPEDS.  THEY SPEND THE GREATER PART OF THEIR TIME IN A WAKING DREAM STATE WITH THE USE OF DREAMGRIDS MADE BY THE ARLA.", .greeting="FLOATING..DRIFTING..WE PASS ONE ANOTHER...WE EXCHANGE ITEMS....OUT OF THE DARKNESS...INTO THE DARKNESS....IT IS ALL THE SAME....DO NOT BE DECIEVED BY FORM....", .sell1= 11, .sell1flag=  1, .sell2= 30, .sell3=  0, .buy1= 18, .buy1flag=  1, .buy2=  6, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 11, .creature2= 20, .creature3= 31, .stock1= 70, .stock2= 55, .stock3= 94, .restocked=  0},
  {.idx=32, .name="NGA-SENG-DIUL   ", .techlevel=  2, .density=  1, .economy=  1, .attitude=  3, .analysis="THE NGA-SENG ARE A RACE OF MICROSCOPIC SENTIENTS THAT INHABIT THE BODIES OF NON-SENTIENTS. THE NATIVE HOST RACE IS CALLED THE DIUL.", .greeting="I-US NGA-SENG-DIUL. I-US CANNOT TRAVELLING STARS SUCH AS YOU-THEM FOR EXAMPLE. UNABLE TO GETTING BLUE ALE FROM NGA-SENG-KLER RESULTANTLY. I-US HAVING SHYNEUM FOR OFFERING IN RETURN. YOU-THEM PLEASE CONSIDERING THIS.", .sell1= 23, .sell1flag=  1, .sell2= 24, .sell3=  0, .buy1=  3, .buy1flag=  1, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  9, .creature2= 36, .creature3=  0, .stock1= 44, .stock2= 27, .stock3= 40, .restocked=  0},
  {.idx=33, .name="NGA-SENG-KLER   ", .techlevel=  2, .density=  2, .economy=  1, .attitude=  3, .analysis="THE NGA-SENG ARE A RACE OF MICROSCOPIC SENTIENTS THAT INHABIT THE BODIES OF NON-SENTIENTS. THE NATIVE HOST RACE IS CALLED THE KLER.", .greeting="I-US NGA-SENG-KLER. I-US DESIRING STRONGLY HARMONY STONES OF THE NGA-SENG-DIUL. HARMONY STONES EXTREMELY IMPORTANT TO WELL BEING OF I-US. YOU-THEM CAN MAKING PROFITS FOR EXAMPLE. PLEASE CONSIDERING THIS.", .sell1=  3, .sell1flag=  1, .sell2=  0, .sell3=  0, .buy1= 24, .buy1flag=  1, .buy2= 30, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 38, .creature2= 16, .creature3=  0, .stock1= 71, .stock2= 77, .stock3= 51, .restocked=  0},
  {.idx=34, .name="TEEELVEEE       ", .techlevel=  1, .density=  4, .economy=  2, .attitude=  1, .analysis="A RACE OF SMALL, MANY-LIMBED ARBOREAL CREATURES. THEY HAVE AN EXAGGERATED SENSE OF HUMOR AND SEEM INTERESTED ONLY IN JOKES AND GAMES. NOTE- OUR PRIMARY SOURCE OF LIVELONG.", .greeting="WE ARE THE TEELVEEE. WE WILL PLAY THIS GAME OF BUY AND SELL. IT IS A GOOD GAME, THOUGH WE KNOW MANY THAT ARE BETTER. HOW SHALL WE BEGIN \?", .sell1= 28, .sell1flag=  0, .sell2= 37, .sell3=  0, .buy1= 38, .buy1flag=  1, .buy2= 36, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 37, .creature2=  0, .creature3=  0, .stock1=137, .stock2=101, .stock3=179, .restocked=  0},
  {.idx=35, .name="LIEU VADISH     ", .techlevel=  1, .density=  1, .economy=  1, .attitude=  2, .analysis="SUPREMELY ARROGANT RACE OF TALL, BROAD-WINGED, FURRY SCAVENGERS. APPEARANCE IS ALL-IMPORTANT TO THE LIEU VADISH AND THEY ADORN THEMSELVES IN ELABORATE FASHION.", .greeting="YOU HAVE COME TO US AS ALL MUST, SOONER OR LATER. YOU WISH TO LEARN OUR WAYS, AND SO WE WILL FIRST ENGAGE IN THE RITUAL OF TRADING. OF COURSE YOU WILL WISH TO BUY OUR BEAUTIFUL, JEWELED XSIAO XINGTAY. IT IS SIMPLY A QUESTION OF HOW MANY YOU CAN AFFORD.", .sell1= 27, .sell1flag=  0, .sell2=  7, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 30, .creature2= 32, .creature3=  5, .stock1= 50, .stock2= 30, .stock3= 32, .restocked=  0},
  {.idx=36, .name="TARN            ", .techlevel=  1, .density=  1, .economy=  3, .attitude=  3, .analysis="MYSTERIOUS RACE OF RADIALLY SYMMETRICAL CREATURES. TARN DO NOT EAT OR PHOTOSYNTHESIZE. THEIR ONLY ACTIVITY CONSISTS OF SITTING AND LISTENING TO TEEELVEEAN SINGING BEETLES.", .greeting="LIKE MANY BEFORE YOU, YOU HAVE COME IN SEARCH OF AN ANSWER TO THE MYSTERY. WE WILL OF COURSE TELL YOU THE GREAT SECRET AFTER YOU HAVE PROVEN YOUR GOOD INTENTIONS BY BUYING ALL THAT WE HAVE TO SELL.", .sell1= 35, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1= 37, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 32, .creature2=  0, .creature3=  0, .stock1= 41, .stock2= 35, .stock3= 41, .restocked=  0},
  {.idx=37, .name="DJABOON         ", .techlevel=  1, .density=  1, .economy=  2, .attitude=  1, .analysis="A RACE OF SIX-LEGGED, ARMORED BEHEMOTHS. EXTREMELY UNPREDICTABLE IN ALL ASPECTS OF THEIR BEHAVIOR EXCEPT FOR THEIR GREAT FONDNESS OF CHARM BABIES.", .greeting="WE DJABOON. TRADE NOW.", .sell1=  1, .sell1flag=  0, .sell2= 19, .sell3=  0, .buy1=  5, .buy1flag=  1, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 14, .creature2=  0, .creature3=  0, .stock1= 38, .stock2= 26, .stock3= 39, .restocked=  0},
  {.idx=38, .name="NELSONS         ", .techlevel=  1, .density=  2, .economy=  1, .attitude=  2, .analysis="A SIMPLE, WHOLESOME, FAMILY RACE. THE NELSONS BELIEVE IN HARD WORK, AND GOOD, HONEST DOWN HOME VALUES.", .greeting="HOWDY. GOOD TO SEE YA. WE'RE THE NELSONS. IF YER LOOKIN FER A WHOPPER OF A GOOD DEAL WE MAY JUST HAVE IN STOCK ANOTHER GAS SLUG. JUST KEEP ONE OF THESE AROUND YER SHIP AND YOU NEVER NEED TO WORRY ABOUT YER CREW GETTING INJURED.", .sell1= 43, .sell1flag=  0, .sell2=  5, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 23, .creature2=  0, .creature3=  0, .stock1= 98, .stock2= 94, .stock3= 81, .restocked=  0},
  {.idx=39, .name="NATHRACCH       ", .techlevel=  2, .density=  1, .economy=  2, .attitude=  1, .analysis="A RACE OF FUNGOID CREATURES WHICH VARY WIDELY IN SIZE AND COLOR. NATHRACCHH MAINTAIN A STRONG BELIEF IN FUNGOID MAGIC. THIS AFFECTS ALL ASPECTS OF THEIR CULTURE.", .greeting="WE ARE THE NATHRACCHH, THE MAGICAL MUSHROOMS, MASTERS OF FUNGAL PRESTIDIGITATIONS. DO NOT ATTEMPT TO CHEAT US IN TRADE OR YOU WILL BE CURSED THREE-FOLD BY THE GREAT FUNGUS HIMSELF.", .sell1= 26, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1= 18, .buy1flag=  0, .buy2= 30, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1= 39, .creature2=  0, .creature3=  0, .stock1= 36, .stock2= 31, .stock3= 31, .restocked=  0},
  {.idx=40, .name="SPEMIN          ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=183, .stock2=173, .stock3=123, .restocked=  0},
  {.idx=41, .name="GORZEK          ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=117, .stock2=184, .stock3=196, .restocked=  0},
  {.idx=42, .name="DERELICT        ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=153, .stock2=106, .stock3=156, .restocked=  0},
  {.idx=43, .name="DWEENLE IN PAST ", .techlevel=  4, .density=  4, .economy=  0, .attitude=  0, .analysis="", .greeting="", .sell1=  0, .sell1flag=  0, .sell2=  0, .sell3=  0, .buy1=  0, .buy1flag=  0, .buy2=  0, .d24=  0, .d25=    0, .d27=    0, .d29=  2, .edl=  4, .creature1=  0, .creature2=  0, .creature3=  0, .stock1=135, .stock2=142, .stock3=101, .restocked=  0},
};

// CREATURE, 43 records of 34 bytes
typedef struct
{
  int idx;
  char *name; // 0x00, 20 bytes
  int value; // 0x14, 2 bytes
  int use; // 0x16, 1 byte
  char *description; // 0x17, 3 bytes
  int icon; // 0x1a, 1 byte
  int flags; // 0x1b, 1 byte
  int quantity; // 0x1c, 1 byte
  int damage; // 0x1d, 2 bytes
  char *behavior; // 0x1f, 3 bytes
} CREATUREENTRY;

CREATUREENTRY creatures[]=
{
  {.idx= 0, .name="                    ", .value= 8224, .use= 32, .description="", .icon= 32, .flags= 32, .quantity= 32, .damage= 8224, .behavior=""},
  {.idx= 1, .name="POP BERRY PLANT.....", .value=  400, .use= 32, .description="A SMALL, DELICATE RUST COLORED PLANT WITH A FEW LARGE HEXAGONALLY-SHAPED LEAVES. GROWING FROM THE BASE OF THIS PLANT ARE SEVERAL LARGE CLUSTERS OF SMALL PINK BERRIES WITH BLACK SPOTS.", .icon=  2, .flags=  0, .quantity= 10, .damage=    0, .behavior="WHEN THIS PLANT IS DISTURBED IT RELEASES A CHEMICAL INTO THE BERRIES CAUSING THEM TO EXPLODE LIKE LOUD FIRECRACKERS, THUS FRIGHTENING OFF ANY PREDATORS."},
  {.idx= 2, .name="PLANT BIRD..........", .value=  600, .use= 32, .description="APPROXIMATELY THE SIZE OF A SMALL BIRD, THIS IS A LEGLESS PLANT CREATURE WITH GREEN LEAFY WINGS.  THE CREATURE'S BODY HAS NO DISCERNABLE HEAD, BUT IS DOTTED WITH TINY, INEFFICIENT EYES.", .icon=  7, .flags=  2, .quantity= 10, .damage=    0, .behavior="UNDER EACH WING IS AN ORGAN RESEMBLING A SMALL FLOWER WHOSE APPARENT FUNCTION IS TO DETECT SOUND.  AS THIS CREATURE FLIES IT MAKES A SOFT PURRING SOUND."},
  {.idx= 3, .name="ROCKET MELONS.......", .value=  200, .use= 32, .description="A MASS OF TANGLED GREEN VINES WITH NUMEROUS UPRIGHT, RED AND YELLOW STRIPED MELONS. AT THE BASE OF EACH OBLONG MELON ARE SEVERAL RIGID LEAF STRUCTURES, LIKE ROCKET FINS, THAT HOLD IT UPRIGHT.", .icon=  4, .flags=  0, .quantity= 30, .damage=    0, .behavior="AS THE MELONS GROW, GREAT PRESSURE BUILDS UP INSIDE THEM UNTIL, FINALLY, THE WEAKEST PART OF THE MELON, THE PLUG ON THE UNDERSIDE, POPS OUT. THE MELONS THEN ROCKET INTO THE AIR IN SOME DIRECTION, WHERE THEY FALL AND BREAK, SPREADING THEIR SEEDS."},
  {.idx= 4, .name="RED PUFF-WART.......", .value=  700, .use= 32, .description="A SMALL LIFEFORM THAT RESEMBLES A LUMP OF BUBBLING, BRIGHT RED WAX. THE TOP OF THE CREATURE IS ROUGHLY DOME SHAPED, WHILE THE UNDERSIDE IS FLAT AND SURROUNDED BY SMALL PINK TENTACLES, TWO OF WHICH ARE BARBED AND MUCH LONGER THAN THE OTHERS.", .icon= 16, .flags=  1, .quantity= 10, .damage=   30, .behavior=" PERIODICALLY THE CREATURE PUFFS OUT AND THEN EMITS A LONG, HIGH PITCHED WHISTLE."},
  {.idx= 5, .name="STICKY FRUIT........", .value=  400, .use= 32, .description="A MEDIUM-SIZED BUSH OF GNARLED, FIBROUS BRANCHES. THE BRANCHES ARE A DEEP BLUE AT THE BASE, GOING TO LIGHT VIOLET AT THE TIPS, AND HANGING FROM THEM ARE MANY LARGE, GLOBULAR FRUITS.", .icon=  3, .flags=  0, .quantity= 20, .damage=    0, .behavior="THE SPHERICAL FRUITS ARE A TRANSLUSCENT WHITE AND HAVE AN EXTREMELY STICKY SURFACE. THEY ALSO GIVE OFF A STRONG SCENT SIMILAR TO CINAMMON. WHEN APPROACHED, THE ENTIRE BUSH SHAKES VIOLENTLY."},
  {.idx= 6, .name="HIVE PLANT..........", .value=  300, .use= 32, .description="A MEDIUM SIZED PLANT WITH A RING OF LONG SYMMETRICAL STEMS GROWING UP FROM THE BASE. ON THE END OF EACH ALTERNATING STEM IS A LARGE YELLOW FLOWER, AND ON EACH OTHER STEM IS A HEART-SHAPED LEAF.", .icon=  3, .flags=  0, .quantity= 30, .damage=    0, .behavior="IN THE CENTER OF THE PLANT IS A THICK STALK GROWING STRAIGHT UP, ON TOP OF WHICH IS A LARGE THISTLE-COVERED POD. THIS POD IS HOLLOW WITH MANY HOLES, AND IN IT LIVE THOUSANDS OF TINY, SYMBIOTIC FLYING CREATURES WHICH POLLINATE THE PLANT'S FLOWERS."},
  {.idx= 7, .name="SCALY BLUE HOPPER...", .value=  900, .use= 32, .description="A CREATURE WHICH RESEMBLES A VERY SMALL, FEATHERLESS ONE-LEGGED OSTRICH. IT HAS A LARGE, CLAWED FOOT, A SINGLE LEG ON WHICH IT HOPS, A SMALL, ROUND BODY COVERED WITH BLUE SCALES, A TELESCOPING NECK, AND A TINY HEAD WITH A HUGE CURVED BEAK AND THROAT SACK.", .icon=  8, .flags=  2, .quantity= 10, .damage=    0, .behavior="WHEN IN GROUPS OF ANY SIZE THIS CREATURE HAS THE CURIOUS BEHAVIOR OF HOPPING IN LONG SINGLE FILE LINES."},
  {.idx= 8, .name="HILL RAT............", .value= 1000, .use= 32, .description="A SMALL, SPHERICAL-BODIED CREATURE WITH FOUR LEGS AND LONG, LUXURIANT FUR. STICKING OUT OF THE FUR AT ONE END OF THE CREATURE IS A LONG, RIGID RAT TAIL. AT THE OTHER END IS A POINTED SNOUT WITH LONG DOWNWARD CURVING WHISKERS.", .icon= 14, .flags=  2, .quantity= 10, .damage=    0, .behavior="THE CREATURE'S PRIMARY HABITAT IS ALONG HILLSIDES, AS IS EVIDENCED BY THE FACT THAT ITS TWO LEFT LEGS ARE SHORTER THAN ITS TWO RIGHT LEGS. ON FLAT GROUND IT SEEMS TO TILT AND HAS A TENDENCY TO GO IN CIRCLES."},
  {.idx= 9, .name="PULSATING GUMMY.....", .value=  600, .use= 32, .description="A SMALL, GUMMY LOOKING CREATURE SUSPENDED BY A WEBWORK OF THREADS INSIDE A BEAUTIFUL, DELICATE, INTERWOVEN SPHERICAL STRUCTURE OF BONE APPROXIMATELY THE SIZE OF A BEACHBALL.", .icon= 12, .flags=  0, .quantity= 20, .damage=    0, .behavior=" THE CREATURE SEEMS TO PULSATE SLOWLY. WITH EACH PULSE IT GLOWS BRIGHTER AND EMITS A LOW-PITCHED BUZZING SOUND."},
  {.idx=10, .name="SPINNING CRAB.......", .value= 1200, .use= 32, .description="A SMALL, MULTI-LEGGED CREATURE THAT RESEMBLES A DISK-SHAPED CRAB. THE HARD CARAPACE COVERING ITS BODY HAS A DARK TOP SIDE AND A LIGHT UNDERSIDE, AND IT IS THICK IN THE MIDDLE, THINNING TO A RAZOR SHARP EDGE AT THE OUTSIDE.", .icon= 11, .flags=  3, .quantity= 10, .damage=   50, .behavior="ALONG THE EDGE ARE CURVED SERRATIONS, LIKE A CIRCULAR SAW. THIS SMALL CARNIVORE ATTACKS ITS PREY BY LAUNCHING ITSELF WITH ITS POWERFUL LEGS. ONCE IN THE AIR IT GIVES ITS BODY A FEROCIOUS SPIN BY EXPELLING GAS WITH GREAT FORCE FROM HOLES IN ITS SHELL."},
  {.idx=11, .name="BLACK ACID SQUIRTER.", .value=  800, .use= 32, .description="A BLACK, FUZZY, AMORPHOUS CREATURE ABOUT THE SIZE OF A RABBIT. ON THE SURFACE OF THE CREATURE ARE SEVERAL BLUE-WHITE GLOBULAR CLUSTERS OF LIGHT AND HEAT SENSORS.", .icon= 15, .flags=  1, .quantity= 20, .damage=   70, .behavior="SURROUNDING EACH CLUSTER IS A RING OF SMALL HOLES THROUGH WHICH THE CREATURE SHOOTS A POWERFUL ACID SUBSTANCE. THE CREATURE'S RASP-LIKE EATING APPARATUS IS ON ITS STICKY UNDERSIDE."},
  {.idx=12, .name="HUMANOID HOPPER.....", .value=  650, .use= 32, .description="A TALL, WILLOWY, TWO-LEGGED CREATURE VAGUELY HUMANOID IN SHAPE. ITS TWO SLENDER LEGS BEND IN THE REVERSE DIRECTION OF A HUMAN'S, AND SUPPORT A SMALL BODY WITH A BULBOUS, UPTURNED, INSECT-LIKE ABDOMEN.", .icon=  9, .flags=  2, .quantity= 30, .damage=    0, .behavior="IT HAS LONG, HUMAN-LOOKING ARMS, AND A NOSELESS, HUMANOID FACE. ITS BODY IS COVERED WITH A FINE DOWNY FUR, DARK BLUE-GREY IN COLOR. THE CREATURE SEEMS TO BE A HERBIVORE, AND IT IS OBVIOUSLY CAPABLE OF HOPPING AT GREAT SPEEDS ON ITS LONG LEGS."},
  {.idx=13, .name="VACUUM SLUG.........", .value= 1000, .use= 32, .description="A LONG TUBE OF SHINY, BLACK GELATINOUS MATERIAL. PROJECTING OUT ALONG THE BODY OF THIS LIFEFORM ARE THOUSANDS OF SMALL WAVING FEELERS.", .icon=  6, .flags=  2, .quantity= 20, .damage=    0, .behavior="AT EACH END OF THE CREATURE IS A WRITHING HOSE. AS IT MOVES, THE FRONT HOSE SUCKS UP DIRT AND SMALL LIFEFORMS WHILE THE REAR HOSE SHOOTS OUT THE DEBRIS. THE LIFEFORM LEAVES A TRAIL OF SLIME AS IT MOVES, AND GIVES OFF A PUNGENT ODOR OF ROTTEN MEAT."},
  {.idx=14, .name="HOT FUNGUS..........", .value= 2000, .use= 32, .description="A SMALL, ROUNDED, FUNGOID LIFEFORM WITH A SLIMEY GREEN EXTERIOR. THE SURFACE OF THE FUNGUS IS CRACKED, AND ISSUING FROM THE CRACKS IS STEAM AND A DEEP RED GLOW. THE LIFEFORM ALSO GIVES OFF A TREMENDOUS AMOUNT OF HEAT.", .icon=  4, .flags=  1, .quantity= 10, .damage=  350, .behavior="WHENEVER A CREATURE APPROACHES TOO CLOSELY, THE FUNGUS SPRAYS A SHOWER OF MOLTEN ROCK IN THAT DIRECTION."},
  {.idx=15, .name="PSYCHIC BLASTER.....", .value= 1100, .use= 32, .description="A SMALL CREATURE WITH BEADY EYES, A LONG CONICAL SNOUT, AND HUGE, BRIGHTLY COLORED FAN-SHAPED EARS. THE CREATURE'S GREEN, FURRY, ARMLESS BODY TAPERS DOWN TO TWO SPINDLY LEGS WITH LARGE SPLAYED FEET.", .icon=  9, .flags=  3, .quantity= 20, .damage=  100, .behavior="IN SPITE OF ITS APPEARANCE THIS CREATURE IS CAPABLE OF EMITTING A BLAST OF PSYCHIC ENERGY THAT CAN STUN AND EVEN KILL CREATURES MANY TIMES ITS SIZE."},
  {.idx=16, .name="OILY SPORE BUSH.....", .value=  750, .use= 32, .description="A TANGLED BUSH-LIKE LIFEFORM THAT APPEARS TO HAVE SOME KIND OF WEBBING, SIMILAR TO A SPIDER'S WEBBING, ALL OVER AND THROUGH IT. THE BUSH'S BRANCHES ARE TWISTED AND OILY, AND INSIDE IT CAN BE SEEN PODS WITH SMALL GREY FLOWERS.", .icon=  5, .flags=  1, .quantity= 30, .damage=    1, .behavior="WHEN THIS BUSH IS APPROACHED IT GIVES OFF A DENSE CLOUD OF TINY, STINGING, SELF-PROPELLED SPORES WHICH SWARM ONTO THE APPROACHING CREATURE."},
  {.idx=17, .name="PARACHUTE SPIDER....", .value=  800, .use= 32, .description="A SMALL-BODIED, SPINEY CREATURE SUSPENDED BY MANY LONG SPIDER LEGS. BETWEEN EACH OF THE LEGS ARE TOUGH TRANSPARENT MEMBRANES THAT FORM A LARGE DOME WHEN THE LEGS ARE SPREAD.", .icon= 11, .flags=  3, .quantity= 30, .damage=   50, .behavior="AT THE ENDS OF THE FEET ARE HOOKS WHICH THE CREATURE CAN USE TO LINK THE FEET TOGETHER. IT FEEDS BY LEAPING HIGH INTO THE AIR AND THEN DESCENDING SLOWLY AND SILENTLY ONTO ITS VICTIMS, WHICH IT ENCASES IN ITS MEMBRANE UNTIL THEY SUFFOCATE."},
  {.idx=18, .name="WANDERING CHANDELIER", .value=  250, .use= 32, .description="A SQUAT TREE WITH THICK BRANCHES. THE TRUNK EXTENDS UP ABOUT 2 METERS AND THEN SPREADS OUT TO FORM AN EXTREMELY WIDE,  LOW CANOPY. FROM THIS CANOPY HANG THOUSANDS OF LONG TEARDROP-SHAPED LEAVES WHICH SEEM TO BE MADE OF GLASS OR CRYSTAL.", .icon=  1, .flags=  2, .quantity=100, .damage=    0, .behavior="THE TREE HAS SEVERAL THICK, TENTACLE-LIKE ROOTS WHICH IT USES TO MOVE ITSELF ABOUT IN SEARCH OF MINERAL DEPOSITS. AS IT MOVES ITS LEAVES MAKE A LOUD TINKLING SOUND."},
  {.idx=19, .name="WHEEL SNAKE.........", .value= 1300, .use= 32, .description="A LONG, FLAT, SNAKE-LIKE CREATURE. THIS CREATURE HAS THE CURIOUS HABIT OF GRABBING ITS TAIL WITH ITS MOUTH AND ROLLING ALONG THE GROUND LIKE A FLATTENED, ELLIPTICAL WHEEL, PROPELLED BY WAVE-LIKE MUSCULAR CONTRACTIONS.", .icon=  6, .flags=  3, .quantity= 20, .damage=  230, .behavior="IT IS BRIGHT ORANGE IN COLOR AND IS CAPABLE OF DELIVERING A POWERFUL ELECTRICAL CHARGE."},
  {.idx=20, .name="GLOWING SPINNER.....", .value=  675, .use= 32, .description="A HUMAN-SIZED CREATURE RESEMBLING A HUGE, THREE-LEGGED STARFISH WITH ALL OF ITS LEGS POINTING DOWNWARDS. RINGING THE ROUNDED TOP OF THE CREATURE IS A CIRCLE OF FLEXIBLE EYE STALKS.", .icon= 11, .flags=  2, .quantity= 40, .damage=    0, .behavior="THIS CREATURE IS BIO-LUMINESCENT AND GLOWS A SOFT BLUEISH-WHITE. WHEN IT MOVES IT SPINS LIKE A TOP, ON ITS THREE LEGS. NIGHTLY THESE CREATURES CAN BE SEEN TO CONGREGATE AND PERFORM COMPLEX DANCES, WEAVING AND SPINNING AROUND EACH OTHER."},
  {.idx=21, .name="BREATHING CACTUS....", .value=  900, .use= 32, .description="A SPINE-COVERED CACTUS-LIKE PLANT WITH BLACK, FLESHY BRANCHES AND TRIANGULAR LEAVES. COVERING THE SURFACE OF THIS PLANT ARE MANY SMALL PORES WHICH RHYTHMICALLY TAKE IN AND EXPELL AIR WITH A HISSING SOUND.", .icon=  2, .flags=  1, .quantity= 30, .damage=   75, .behavior="EACH TIME THE PLANT BREATHES IN, IT VISIBLY EXPANDS. RADIATING OUT FROM THE BASE OF THIS PLANT ARE LONG, MOVING TENTACLE-LIKE BRANCHES, EACH OF WHICH HAS A ROSETTE OF LONG POISON TIPPED NEEDLES AT THE END."},
  {.idx=22, .name="GREEN BALLOON.......", .value=  500, .use= 32, .description="A TREMENDOUS SPHERICAL PLANT WHICH APPEARS TO BE FILLED WITH GAS, LIKE A BALLOON. THE PLANT'S SURFACE IS SMOOTH AND RUBBERY AND SEEMS TO BE COVERED WITH A FILM WHICH CAUSES THE BLUES AND GREENS IN IT TO SWIRL AND SHIMMER.", .icon= 12, .flags=  2, .quantity= 60, .damage=    0, .behavior="PUSHED ALONG BY THE WIND, THE HUGE SPHERICAL PLANT IS OFTEN LIFTED BY A STRONG GUST. EACH TIME IT HITS THE GROUND IT MAKES A LOUD SOUND LIKE A LARGE BASS DRUM."},
  {.idx=23, .name="POISON GLIDER.......", .value= 1500, .use= 32, .description="A CAT-SIZED, INSECT-LIKE CARNIVORE. THIS CREATURE'S BODY IS COVERED WITH A SHINY YELLOW EXOSKELETON WITH A BLACK CAMOUFLAGING PATTERN. IT HAS 2 POWERFUL REAR LEGS FOR JUMPING, AND EXTENDABLE MEMBRANOUS FLAPS WHICH ALLOW IT TO GLIDE LONG DISTANCES.", .icon= 10, .flags=  3, .quantity= 20, .damage=  300, .behavior="ITS FRONT CLAWS ARE HOOKED FOR GRASPING AND IT HAS A SMALL SWIVEL HEAD WITH ONE LARGE COMPOUND EYE. IT ALSO HAS A RETRACTABLE, NEEDLE-LIKE MOUTHPIECE CAPABLE OF INJECTING A POTENT POISON."},
  {.idx=24, .name="CRYSTAL SPONGE PLANT", .value=  650, .use= 32, .description="A MANY FACETED CRYSTALLINE CREATURE WITH VARIOUS CRYSTALLINE PROTRUSIONS EXTENDING UPWARD AT ALL ANGLES FROM A SPONGY BASE. THE BRIGHT, MULTI-COLORED LIGHT REFRACTED BY THE CRYSTALS MAKE THE CREATURE DIFFICULT TO LOOK AT.", .icon= 15, .flags=  0, .quantity= 50, .damage=    0, .behavior="BURIED WITHIN THE CRYSTALS CAN BE SEEN SMALL STRUCTURES WHICH PHOTOSYNTHESIZE THE FOCUSED LIGHT."},
  {.idx=25, .name="EXPANDING HIPPO.....", .value=  500, .use= 32, .description="A ROTUND, BULBOUS-BODIED CREATURE ON THREE SPINDLY LEGS. THIS CREATURE SEEMS TO BE A CROSS BETWEEN A FAT HIPPOPOTOMUS AND A SPINEY BLOWFISH.", .icon= 10, .flags=  2, .quantity= 70, .damage=    0, .behavior="THE CREATURE'S THICK HIDE IS COVERED WITH SHARP QUILLS, AND WHEN THREATENED, IT CAN QUICKLY BLOW ITSELF UP TO A TREMENDOUS SIZE. WHEN IT DOES THIS IT ALSO EMITS AN EAR-SPLITTING WHINE WHICH GENERALLY FRIGHTENS OFF MOST PREDATORS."},
  {.idx=26, .name="SINGLE LEAF.........", .value=  325, .use= 32, .description="AN EXTREMELY TALL, STRAIGHT, SLENDER TREE WITH ONE SINGLE GARGANTUAN LEAF AT ITS TOP. THE BARK OF THE TREE IS A DARK RED, AND RINGED WITH SERRATED RIDGES FROM BOTTOM TO TOP.", .icon=  0, .flags=  0, .quantity=110, .damage=    0, .behavior="EARLY IN THE DAY THE GIANT LEAF IS RED IN COLOR, AND AS THE POSITION OF THE SUN CHANGES, THE LEAF'S COLOR CYCLES UP THROUGH THE SPECTRUM TO VIOLET, AND THEN DOWN AGAIN, THE POSITION OF THE LEAF CHANGES SO THAT IT IS ALWAYS FACING THE SUN."},
  {.idx=27, .name="YELLOW HUGGER.......", .value=  900, .use= 32, .description="A LOW, SQUAT, POWERFUL-LOOKING BIPED. THE CREATURE IS COVERED WITH MATTED YELLOWISH FUR AND HAS FOUR MUSCULAR ARMS AND NO VISIBLE HEAD. ALONG THE INSIDE LENGTHS OF EACH OF ITS ARMS ARE HOLES OUT OF WHICH THE CREATURE CAN EJECT LONG STILLETTO SPIKES.", .icon=  9, .flags=  3, .quantity= 40, .damage=  160, .behavior="IT DOES THIS WHEN TIGHTLY SQUEEZING ITS PREY IN ITS FOUR GORILLA ARMS. IN THE CENTER OF THE CHEST OF THE CREATURE ARE EIGHT SMALL, RED EYES, AND A GAPING CIRCULAR MOUTH WITH INWARD FACING TEETH."},
  {.idx=28, .name="FUR TREE............", .value=  200, .use= 32, .description="A VERY TALL, TREE-LIKE LIFEFORM. IT HAS A TALL STRAIGHT TRUNK THAT IS COVERED WITH THICK, SOFT WHITE FUR. HANGING FROM SOME OF THE BRANCHES ARE LONG FUR COVERED CYLINDRICAL FRUITS.", .icon=  1, .flags=  0, .quantity=200, .damage=    0, .behavior="THE LEAVES OF THE TREE ARE HUGE, BLACK AND SAUCER-SHAPED. THEY ARE ALL UPTURNED IN ORDER TO CATCH THE RAIN WATER WHICH RUNS DOWN THE STEM AT THE CENTER OF EACH LEAF."},
  {.idx=29, .name="ELECTRIC BALLOON....", .value=  850, .use= 32, .description="A TRANSLUCENT, JELLYFISH-LIKE CREATURE WITH A LARGE, SPHERICAL, FLOATING BODY, AND A SINGLE, LONG, DANGLING TENTACLE. THE CREATURE'S BODY IS SO TRANSPARENT THAT AGAINST THE SKY IT IS VERY DIFFICULT TO SEE.", .icon= 13, .flags=  3, .quantity= 50, .damage=  180, .behavior="AS IT FLOATS ALONG IT MAKES A SOUND LIKE CRACKLING ELECTRICITY, AND OCCASIONAL DISCHARGES OF LIGHTNING CAN BE SEEN COMING FROM ITS WRITHING TENTACLE WHEN IT NEARS THE GROUND."},
  {.idx=30, .name="RUNNING FUNGUS......", .value=  900, .use= 32, .description="AN IRREGULARLY-SHAPED, SPONGY, FUNGOID LIFEFORM WITH NUMEROUS BRANCHING LEG APPENDAGES. IT HAS A YELLOW AND GREEN, WART-COVERED SURFACE, AND SEVERAL FEATHERY ANTENNAE.", .icon= 16, .flags=  2, .quantity= 50, .damage=    0, .behavior="THE CREATURE SEEMS TO STAND VERY STILL, THEN SUDDENLY SCURRY IN SOME DIRECTION. IT MOVES WITH SURPRISING SPEED, THEN STOPS SUDDENLY. WHEN THEY ARE IN THE SAME AREA IT CAN BE SEEN THAT THEY ARE SYNCHRONIZED IN THEIR STARTING AND STOPPING."},
  {.idx=31, .name="GREY ANEMONE........", .value=  750, .use= 32, .description="A LARGE, SPHERICAL, ANEMONE-LIKE CREATURE WITH SIX, LONG, HOOKED LEGS. IT HAS A TOUGH, CRACKED, LEATHERY SURFACE, AND THE WHOLE CREATURE IS A DULL GREY IN COLOR.", .icon= 14, .flags=  3, .quantity= 60, .damage=  200, .behavior="THIS CREATURE GENERALLY HANGS FROM TREES AND DROPS ON ITS PREY, BUT IT CAN ALSO RUN FAST FOR A SHORT DISTANCE. EACH OF THE CREATURE'S TENTACLES IS A SYMBIOTIC LIFEFORM, CAPABLE OF DELIVERING A POWERFUL STING, BUT INCAPABLE OF MOVING UNDER ITS OWN POWER."},
  {.idx=32, .name="GREEN BLOB..........", .value=  600, .use= 32, .description="A LARGE, AMORPHOUS CREATURE THAT APPEARS TO BE MADE OF TRANSLUCENT GREEN GELATIN. THE GLISTENING GELATIN IS SHOT THROUGH WITH BLUEISH VEINS, AND VISIBLE INSIDE IT ARE LUMINESCENT YELLOW ORGANS WHICH MOVE SLOWLY AROUND.", .icon= 15, .flags=  0, .quantity= 80, .damage=    0, .behavior="THE ENTIRE CREATURE QUIVERS CONTINUALLY, AND EVERY SO OFTEN ITS BODY SPASMS AS IT EMITS GAS WITH A LOUD, FAMILIAR SOUND."},
  {.idx=33, .name="FUNNEL TREE.........", .value=  300, .use= 32, .description="A LARGE TREE WITH TWIN TRUNKS TWISTING AROUND EACH  OTHER IN A SPIRAL. THE TRUNKS OF THE TREE ARE SOFT, PINK, AND FLESHY, AND COVERED WITH SMALL THORNS.", .icon=  0, .flags=  0, .quantity=160, .damage=    0, .behavior="THE UPPER PART OF THE TREE IS COMPOSED OF MANY TINY GREEN LEAVES WHICH SPREAD OUT IN A FUNNEL SHAPE. THE TREE MAKES A DEEP THRUMMING SOUND. IN THE MIDDLE OF A FOREST THE THRUMMING CAN BE SO LOUD AS TO BLOCK OUT ALL OTHER SOUNDS."},
  {.idx=34, .name="PURPLE SCREECHER....", .value= 1300, .use= 32, .description="A LONG, SLENDER, FOUR-LEGGED CREATURE THAT RESEMBLES A LARGE, HAIRLESS, TAIL-LESS CAT. THE SKIN OF THE CREATURE IS A DEEP PURPLE IN COLOR AND EXTREMELY SMOOTH.", .icon= 10, .flags=  3, .quantity= 40, .damage=  170, .behavior="IT HAS CURVED TUSKS, AND TWO SETS OF EYES, THE SECOND OF WHICH ARE EXTREMELY LARGE AND ARE ONLY OPENED AT NIGHT. THIS CREATURE IS EXTREMELY AGILE AND GENERALLY HUNTS IN PAIRS. WHEN AGITATED OR EXCITED IT WILL OFTEN MAKE A PIERCING SCREECH ."},
  {.idx=35, .name="PEACOCK TREE........", .value=  400, .use= 32, .description="A FAIRLY LARGE TREE WITH A STRAIGHT BUT FLEXIBLE TRUNK. PROJECTING OFF THE TRUNK AT AN UPWARDS ANGLE, FROM THE BASE TO THE TOP, ARE LARGE FEATHERS THAT BEAR AN UNLIKELY RESEMBLANCE TO PEACOCK FEATHERS.", .icon=  0, .flags=  1, .quantity=130, .damage=  150, .behavior="EVEN WHEN THERE IS NO WIND, THE TRUNK OF THIS TREE SWAYS IN A HYPNOTIC FASHION. AT THE BASE OF THIS TREE CAN BE SEEN SMALLER CREATURES WHICH HAVE BEEN GRABBED BY THE STRONG PREHENSILE ROOTS OF THE TREE AND SQUEEZED TO DEATH."},
  {.idx=36, .name="SANDPIT STALK.......", .value= 1500, .use= 32, .description="A LIFEFORM RESEMBLING A PLANT WITH A SINGLE, TALL, THICK STEM. IT STANDS IN THE MIDDLE OF A CIRCLE OF FINELY GRAINED SAND. THE STALK OF THE STEM SWAYS GENTLY BACK AND FORTH, AND IS COMPLETELY COVERED WITH LARGE, BEAUTIFUL, RED AND WHITE FLOWERS.", .icon=  6, .flags=  1, .quantity= 40, .damage=  400, .behavior="THE LIFEFORM EXUDES A STRONG, SWEET ODOR THAT SEEMS TO ATTRACT OTHER CREATURES. WHEN IT IS APPROACHED, THE STEM IMMEDIATELY WRAPS ITSELF  AROUND THE CREATURE AND PULLS IT UNDER THE SAND WHERE THE BULK OF THIS CREATURE ACTUALLY RESIDES."},
  {.idx=37, .name="EIGHT-LEGGED RHINO..", .value= 1400, .use= 32, .description="A LARGE ARMOR-PLATED CREATURE VAGUELY RESEMBLING AN EIGHT-LEGGED RHINOCEROUS. THE CREATURE IS, HOWEVER, LONGER AND LOWER TO THE GROUND THAN A RHINO, AND ALONG ITS BACK ARE TWO PARRALLEL RIDGES OF BONE SPIKES.", .icon= 10, .flags=  3, .quantity= 70, .damage=  240, .behavior="THE CREATURE HAS NO VISIBLE EYES, AND ON ITS SNOUT IS A THICK, SPIRAL HORN. BEFORE CHARGING SOMETHING THIS CREATURE REARS ON ITS HIND FOUR LEGS AND SWAYS FROM SIDE TO SIDE. THIS BEHAVIOR SEEMS TO HELP IT ZERO IN ON ITS TARGET."},
  {.idx=38, .name="STINGING CONE.......", .value= 1000, .use= 32, .description="A MASSIVE, FLESHY, PINK, CONICALLY-SHAPED CREATURE. IT HAS A CRACKED, MUCOUSY SURFACE, AND A LONG, WHIP-LIKE PROJECTION AT ITS TOP. AROUND THE BASE ARE SEVERAL LONG, VERTICAL SLITS WHICH ARE FILLED WITH SHARP, TEETH-LIKE SERRATIONS.", .icon= 15, .flags=  1, .quantity=100, .damage=  190, .behavior="THIS CREATURE EXUDES A STRONG ODOR WHICH HAS NARCOTIC PROPERTIES AND SEEMS TO HAVE THE EFFECT OF LURING OTHER CREATURES WITHIN RANGE OF ITS STINGING WHIP."},
  {.idx=39, .name="BRASS HARPOONER.....", .value= 1800, .use= 32, .description="A LARGE, ROUNDED CREATURE COMPLETELY COVERED BY METALLIC, BRASS-COLORED, OVERLAPPING PLATES OF ARMOR. IT SEEMS TO PROPEL ITSELF BY MEANS OF THOUSANDS OF SMALL TENTACLES ON ITS UNDERSIDE.", .icon=  7, .flags=  3, .quantity= 80, .damage=  450, .behavior="PROTRUDING FROM THE FRONT END OF THE CREATURE ARE FOUR BARBED SPIKES WHICH THE CREATURE IS CAPABLE OF SHOOTING FROM ITS BODY. UPON HARPOONING ITS VICTIM, THESE CAN THEN BE PULLED IN BY THE SINEWY CHORDS THAT ATTACH THEM."},
  {.idx=40, .name="NID BERRY BUSH......", .value= 1400, .use= 32, .description="A SMALL, STRANGE BUSH WITH NUMEROUS LEAVES. EVERY LEAF ON THIS BUSH IS A DIFFERENT SIZE, SHAPE, AND COLOR FROM EVERY OTHER LEAF. SOME ARE SMALL AND DARK, OTHERS ARE BIG AND SHINY, SOME ARE SERRATED, SOME ARE ROUNDED, AND SO ON.", .icon=  4, .flags=  0, .quantity= 20, .damage=    0, .behavior="IT'S AS IF EACH ONE IS FROM A COMPLETELY DIFFERENT PLANT. IN ADDITION, THE VARIOUS BRANCHES OF THE PLANT SEEM TO BE COVERED WITH ALL DIFFERENT KINDS OF BARK. AT THE TOP OF THIS PLANT EXTENDS A BRANCH WITH THREE JUICY, PURPLE BERRIES ON IT."},
  {.idx=41, .name="HUMMING ROCK........", .value=    0, .use= 32, .description="A CREATURE RESEMBLING A LARGE, SOLID-LOOKING ROCK. IT IS COARSE AND GREY LIKE GRANITE, AND IS VEINED WITH BROWN AND SILVERY LINES. THIS LIFEFORM EXHIBITS ABSOLUTELY NO BEHAVIORS, WITH THE ONE EXCEPTION THAT IT HUMMS CONTINOUSLY.", .icon= 15, .flags=  0, .quantity= 30, .damage=    0, .behavior="PERIODICALLY, AND FOR NO APPARENT REASON, THIS HUMMING SEEMS TO GROW LOUDER AND MORE ENERGETIC. THE RHYTHM AND MELODY OF THE HUMMING SEEM STRIKINGLY SIMILAR TO AN OFF KEY RENDITION OF AN ANCIENT SONG KNOWN AS THE 'GILLIGAN'S ISLAND THEME'."},
  {.idx=42, .name="DARK LIGHTNING......", .value=    0, .use= 32, .description="THIS APPEARS TO BE A LARGE SPHERE OF BLAZING ENERGY HOVERING SEVERAL FEET OFF THE GROUND. APPROXIMATELY THREE TIMES THE SIZE OF THE TERRAIN VEHICLE, IT MOVES RAPIDLY OVER THE GROUND WITH NO VISIBLE MEANS OF PROPULSION.", .icon= 17, .flags=  3, .quantity= 60, .damage= 1000, .behavior="WITHIN THE SPHERE IS A CORE OF CHARGED ELECTRICAL ENERGY THAT APPEARS AS WRITHING, DARK, INVERSE LIGHTNING. THE OBJECT, OR LIFEFORM, PROJECTS A CRACKLING, THROBBING SUBSONIC FORCE THAT IS INTENSELY DISTURBING, AND AT CLOSE RANGES UTTERLY UNBEARABLE."},
};

// ECOSYSTEM2, 41 records of 14 bytes
typedef struct
{
  int idx;
  unsigned char creatures[7]; // 0x00, 7 bytes
  unsigned char chances[7]; // 0x07, 7 bytes
} ECOSYSTEMENTRY;

ECOSYSTEMENTRY ecosystems[]=
{
  {.idx= 0, .creatures={0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx= 1, .creatures={0x01, 0x06, 0x0d, 0x0e, 0x12, 0x22, 0x00}, .chances={0x1e, 0x05, 0x0f, 0x0a, 0x14, 0x05, 0x00}},
  {.idx= 2, .creatures={0x05, 0x1a, 0x0b, 0x1d, 0x19, 0x00, 0x00}, .chances={0x28, 0x19, 0x0a, 0x0f, 0x05, 0x00, 0x00}},
  {.idx= 3, .creatures={0x15, 0x10, 0x11, 0x1b, 0x04, 0x08, 0x2a}, .chances={0x05, 0x0f, 0x05, 0x0a, 0x05, 0x09, 0x03}},
  {.idx= 4, .creatures={0x03, 0x07, 0x0c, 0x23, 0x26, 0x00, 0x00}, .chances={0x0f, 0x0a, 0x28, 0x1e, 0x05, 0x00, 0x00}},
  {.idx= 5, .creatures={0x0c, 0x13, 0x14, 0x1e, 0x2a, 0x00, 0x00}, .chances={0x05, 0x0a, 0x3b, 0x05, 0x03, 0x00, 0x00}},
  {.idx= 6, .creatures={0x0a, 0x1f, 0x24, 0x25, 0x1b, 0x27, 0x2a}, .chances={0x0f, 0x14, 0x1b, 0x14, 0x0a, 0x05, 0x03}},
  {.idx= 7, .creatures={0x02, 0x20, 0x03, 0x16, 0x21, 0x1c, 0x06}, .chances={0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05}},
  {.idx= 8, .creatures={0x18, 0x17, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x37, 0x0a, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx= 9, .creatures={0x0f, 0x0b, 0x27, 0x2a, 0x00, 0x00, 0x00}, .chances={0x09, 0x0a, 0x05, 0x03, 0x00, 0x00, 0x00}},
  {.idx=10, .creatures={0x01, 0x04, 0x21, 0x17, 0x11, 0x0e, 0x1f}, .chances={0x0a, 0x14, 0x05, 0x05, 0x0a, 0x05, 0x0f}},
  {.idx=11, .creatures={0x05, 0x0d, 0x19, 0x14, 0x12, 0x00, 0x00}, .chances={0x0a, 0x0a, 0x0a, 0x0a, 0x32, 0x00, 0x00}},
  {.idx=12, .creatures={0x20, 0x16, 0x1d, 0x1e, 0x00, 0x00, 0x00}, .chances={0x05, 0x05, 0x05, 0x05, 0x00, 0x00, 0x00}},
  {.idx=13, .creatures={0x02, 0x2a, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x27, 0x03, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=14, .creatures={0x0c, 0x18, 0x25, 0x00, 0x00, 0x00, 0x00}, .chances={0x14, 0x19, 0x05, 0x00, 0x00, 0x00, 0x00}},
  {.idx=15, .creatures={0x03, 0x08, 0x0a, 0x13, 0x00, 0x00, 0x00}, .chances={0x1e, 0x05, 0x05, 0x14, 0x00, 0x00, 0x00}},
  {.idx=16, .creatures={0x15, 0x1c, 0x24, 0x22, 0x27, 0x2a, 0x00}, .chances={0x0f, 0x14, 0x20, 0x14, 0x0a, 0x03, 0x00}},
  {.idx=17, .creatures={0x0e, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x05, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=18, .creatures={0x1a, 0x25, 0x2a, 0x00, 0x00, 0x00, 0x00}, .chances={0x0a, 0x3b, 0x03, 0x00, 0x00, 0x00, 0x00}},
  {.idx=19, .creatures={0x26, 0x17, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x05, 0x05, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=20, .creatures={0x16, 0x08, 0x07, 0x00, 0x00, 0x00, 0x00}, .chances={0x14, 0x05, 0x05, 0x00, 0x00, 0x00, 0x00}},
  {.idx=21, .creatures={0x07, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x64, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=22, .creatures={0x18, 0x13, 0x2a, 0x00, 0x00, 0x00, 0x00}, .chances={0x4a, 0x05, 0x03, 0x00, 0x00, 0x00, 0x00}},
  {.idx=23, .creatures={0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x0a, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=24, .creatures={0x09, 0x1f, 0x1c, 0x2a, 0x00, 0x00, 0x00}, .chances={0x1d, 0x0a, 0x05, 0x03, 0x00, 0x00, 0x00}},
  {.idx=25, .creatures={0x06, 0x0a, 0x10, 0x23, 0x1b, 0x22, 0x00}, .chances={0x05, 0x05, 0x0a, 0x0a, 0x14, 0x14, 0x00}},
  {.idx=26, .creatures={0x0f, 0x15, 0x12, 0x1a, 0x00, 0x00, 0x00}, .chances={0x1e, 0x0a, 0x0a, 0x0a, 0x00, 0x00, 0x00}},
  {.idx=27, .creatures={0x02, 0x0b, 0x19, 0x2a, 0x00, 0x00, 0x00}, .chances={0x05, 0x13, 0x05, 0x03, 0x00, 0x00, 0x00}},
  {.idx=28, .creatures={0x09, 0x26, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x0a, 0x23, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=29, .creatures={0x10, 0x24, 0x11, 0x00, 0x00, 0x00, 0x00}, .chances={0x0a, 0x23, 0x0a, 0x00, 0x00, 0x00, 0x00}},
  {.idx=30, .creatures={0x23, 0x25, 0x0d, 0x04, 0x1d, 0x2a, 0x00}, .chances={0x0e, 0x0f, 0x0a, 0x05, 0x2b, 0x03, 0x00}},
  {.idx=31, .creatures={0x05, 0x0c, 0x14, 0x1e, 0x00, 0x00, 0x00}, .chances={0x14, 0x1e, 0x0a, 0x05, 0x00, 0x00, 0x00}},
  {.idx=32, .creatures={0x20, 0x21, 0x01, 0x03, 0x0f, 0x07, 0x2a}, .chances={0x05, 0x1b, 0x0a, 0x05, 0x0f, 0x14, 0x03}},
  {.idx=33, .creatures={0x0e, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x14, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=34, .creatures={0x16, 0x17, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x28, 0x0f, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=35, .creatures={0x27, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x05, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=36, .creatures={0x01, 0x06, 0x10, 0x1c, 0x1a, 0x28, 0x2a}, .chances={0x13, 0x13, 0x14, 0x0f, 0x13, 0x05, 0x03}},
  {.idx=37, .creatures={0x29, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x64, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=38, .creatures={0x1c, 0x1d, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x19, 0x05, 0x00, 0x00, 0x00, 0x00, 0x00}},
  {.idx=39, .creatures={0x16, 0x08, 0x22, 0x2a, 0x00, 0x00, 0x00}, .chances={0x1d, 0x0a, 0x0a, 0x03, 0x00, 0x00, 0x00}},
  {.idx=40, .creatures={0x04, 0x15, 0x00, 0x00, 0x00, 0x00, 0x00}, .chances={0x05, 0x05, 0x00, 0x00, 0x00, 0x00, 0x00}},
};

// TRADE_MAP, 6 records of 116 bytes
typedef struct
{
  int idx;
  char *name; // 0x00, 18 bytes
  int nlegs; // 0x12, 1 byte
  int legs[24]; // 0x14, 48 bytes
  char *labels; // 0x44, 12 bytes
  int labeloffsets[12]; // 0x50, 24 bytes
  unsigned char traders[6]; // 0x68, 6 bytes
  unsigned char artifacts[6]; // 0x6e, 6 bytes
} TRADEMAPENTRY;

TRADEMAPENTRY trademaps[]=
{
  {.idx= 0, .name="DOWNSPIN ROUTE    ", .nlegs=  4, .legs={8, 192, 744, 296, 744, 296, 1272, 240, 1272, 240, 1728, 360, 1272, 240, 1896, 328, 0, 0, 0, 0, 0, 0, 0, 0}, .labels="1 2 3 4A4BXX", .labeloffsets={2, -4, -14, 18, -18, -2, -22, 12, -34, -12, 0, 0}, .traders={0x23, 0x0c, 0x06, 0x0a, 0x10, 0x00}, .artifacts={0x07, 0x06, 0x22, 0x00, 0x00, 0x00}},
  {.idx= 1, .name="SHORT ROUTE       ", .nlegs=  2, .legs={1048, 56, 1288, 424, 1288, 424, 1896, 704, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, .labels="1 2 3 XXXXXX", .labeloffsets={5, 13, -36, 8, -44, 11, -4, -4, -4, -4, -4, -4}, .traders={0x26, 0x25, 0x0b, 0x00, 0x00, 0x00}, .artifacts={0x05, 0x13, 0x00, 0x00, 0x00, 0x00}},
  {.idx= 2, .name="2 HEADED ROUTE    ", .nlegs=  4, .legs={1000, 760, 280, 552, 1000, 760, 1592, 656, 1000, 760, 432, 832, 432, 832, 512, 48, 0, 0, 0, 0, 0, 0, 0, 0}, .labels="2 1A1B3 4 XX", .labeloffsets={-8, -10, -9, -4, -4, -4, -4, 18, 4, 4, 4, 4}, .traders={0x22, 0x02, 0x1e, 0x24, 0x1d, 0x00}, .artifacts={0x25, 0x26, 0x24, 0x23, 0x00, 0x00}},
  {.idx= 3, .name="CROSS CLOUD ROUTE ", .nlegs=  5, .legs={1048, 56, 1288, 424, 1288, 424, 728, 1688, 728, 1688, 56, 1208, 56, 1208, 1472, 1184, 56, 1208, 1712, 1424, 0, 0, 0, 0}, .labels="1 2 3 4 5A5B", .labeloffsets={8, 4, 2, 0, 6, 6, 0, -6, 2, 7, -16, 12}, .traders={0x26, 0x25, 0x05, 0x0d, 0x1f, 0x07}, .artifacts={0x05, 0x01, 0x1f, 0x06, 0x00, 0x00}},
  {.idx= 4, .name="CIRCLE ROUTE      ", .nlegs=  5, .legs={1472, 1184, 1448, 1576, 1448, 1576, 1912, 1728, 1912, 1728, 1712, 1424, 1712, 1424, 1448, 1576, 1712, 1424, 1472, 1184, 0, 0, 0, 0}, .labels="1 2 3 4 5A5B", .labeloffsets={-40, 0, -68, 12, -80, -2, -10, -24, 7, 2, 4, 0}, .traders={0x1f, 0x27, 0x0e, 0x08, 0x27, 0x1f}, .artifacts={0x1e, 0x1a, 0x06, 0x12, 0x00, 0x00}},
  {.idx= 5, .name="NGA SENG ROUTE    ", .nlegs=  3, .legs={1472, 1184, 1608, 840, 1608, 840, 1624, 848, 1624, 848, 1936, 1312, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, .labels="1 2 3 4 XXXX", .labeloffsets={-13, 18, -54, 10, -5, -6, -44, 12, -4, -4, -4, -4}, .traders={0x1f, 0x21, 0x20, 0x1c, 0x00, 0x00}, .artifacts={0x1e, 0x03, 0x17, 0x00, 0x00, 0x00}},
};

// CREWMEMBER, 7 records of 20 bytes
typedef struct
{
  int idx;
  char *name; // 0x00, 8 bytes
  unsigned char skills[5]; // 0x08, 5 bytes
  unsigned char maxskills[5]; // 0x0d, 5 bytes
  int learnrate; // 0x12, 1 byte
  int durability; // 0x13, 1 byte
} CREWMEMBERENTRY;

CREWMEMBERENTRY crewmembers[]=
{
  {.idx= 0, .name="HUMAN", .skills={0x32, 0x1e, 0x1e, 0x1e, 0x1e}, .maxskills={0xfa, 0xc8, 0xc8, 0xc8, 0xc8}, .learnrate=  9, .durability=  6},
  {.idx= 1, .name="VELOX", .skills={0x1e, 0x32, 0x32, 0x00, 0x00}, .maxskills={0xc8, 0xfa, 0xfa, 0x64, 0x64}, .learnrate=  6, .durability=  8},
  {.idx= 2, .name="THRYNN", .skills={0x1e, 0x1e, 0x1e, 0x32, 0x00}, .maxskills={0xc8, 0xc8, 0xc8, 0xfa, 0x64}, .learnrate=  7, .durability=  6},
  {.idx= 3, .name="ELOWAN", .skills={0x0a, 0x1e, 0x0a, 0x32, 0x32}, .maxskills={0x96, 0xc8, 0x96, 0xfa, 0xfa}, .learnrate= 10, .durability=  2},
  {.idx= 4, .name="ANDROID", .skills={0x32, 0x96, 0x64, 0x00, 0x14}, .maxskills={0x32, 0x96, 0x64, 0x00, 0x14}, .learnrate=  0, .durability= 10},
  {.idx= 5, .name="DWEENLE", .skills={0x00, 0x00, 0x00, 0x00, 0x00}, .maxskills={0xfa, 0xfa, 0xfa, 0xfa, 0xfa}, .learnrate=  2, .durability=  4},
  {.idx= 6, .name="G'NUNK", .skills={0x00, 0x00, 0x00, 0x00, 0x00}, .maxskills={0xfa, 0xfa, 0xfa, 0xfa, 0xfa}, .learnrate=  8, .durability= 10},
};

// PSTATS, 7 records of 11 bytes
typedef struct
{
  int idx;
  char *type; // 0x00, 9 bytes
  int height; // 0x09, 1 byte
  int weight; // 0x0a, 1 byte
} PSTATSENTRY;

PSTATSENTRY pstats[]=
{
  {.idx= 0, .type="MAMMALIAN", .height= 20, .weight= 80},
  {.idx= 1, .type="INSECTOID", .height= 10, .weight= 60},
  {.idx= 2, .type="REPTILIAN", .height= 15, .weight= 80},
  {.idx= 3, .type="PLANT    ", .height= 25, .weight= 40},
  {.idx= 4, .type="SYNTHETIC", .height= 20, .weight=120},
  {.idx= 5, .type="PATHETIC ", .height= 10, .weight= 10},
  {.idx= 6, .type="UNKNOWN  ", .height= 20, .weight=200},
};

// REGIONS, 6 records of 28 bytes
typedef struct
{
  int idx;
  int d02; // 0x02, 2 bytes
  char *name; // 0x04, 3 bytes
  unsigned char d07[8]; // 0x07, 8 bytes
  unsigned char d0f[4]; // 0x0f, 4 bytes
  unsigned char d13[8]; // 0x13, 8 bytes
  int d1b; // 0x1b, 1 byte
} REGIONENTRY;

REGIONENTRY regions[]=
{
  {.idx= 0, .d02=65436, .name="SUBFREEZING", .d07={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d0f={0x20, 0x20, 0x20, 0x20}, .d13={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d1b= 32},
  {.idx= 1, .d02=   20, .name="ARCTIC", .d07={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d0f={0x20, 0x20, 0x20, 0x20}, .d13={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d1b= 32},
  {.idx= 2, .d02=   50, .name="TEMPERATE", .d07={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d0f={0x20, 0x20, 0x20, 0x20}, .d13={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d1b= 32},
  {.idx= 3, .d02=   70, .name="TROPICAL", .d07={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d0f={0x20, 0x20, 0x20, 0x20}, .d13={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d1b= 32},
  {.idx= 4, .d02=   10, .name="SEARING", .d07={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d0f={0x20, 0x20, 0x20, 0x20}, .d13={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d1b= 32},
  {.idx= 5, .d02=65436, .name="FURNACE", .d07={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d0f={0x20, 0x20, 0x20, 0x20}, .d13={0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20}, .d1b= 32},
};

// BUTTONS, 12 records of 73 bytes
typedef struct
{
  int idx;
  char *button1; // 0x00, 12 bytes
  char *button2; // 0x0c, 12 bytes
  char *button3; // 0x18, 12 bytes
  char *button4; // 0x24, 12 bytes
  char *button5; // 0x30, 12 bytes
  char *button6; // 0x3c, 12 bytes
  int nbuttons; // 0x48, 1 byte
} BUTTONENTRY;

BUTTONENTRY buttons[]=
{
  {.idx= 0, .button1="CAPTAIN     ", .button2="SCIENCE OFF.", .button3="NAVIGATOR   ", .button4="ENGINEER    ", .button5="COMM. OFF.  ", .button6="DOCTOR      ", .nbuttons=  6},
  {.idx= 1, .button1="LAUNCH      ", .button2="DISEMBARK   ", .button3="CARGO       ", .button4="LOG PLANET  ", .button5="BRIDGE      ", .button6="UHL WEAPON  ", .nbuttons=  5},
  {.idx= 2, .button1="SENSORS     ", .button2="ANALYSIS    ", .button3="CULTURE     ", .button4="STATUS      ", .button5="BRIDGE      ", .button6="            ", .nbuttons=  5},
  {.idx= 3, .button1="MANEUVER    ", .button2="STARMAP     ", .button3="RAISE SHIELD", .button4="ARM WEAPON  ", .button5="COMBAT      ", .button6="BRIDGE      ", .nbuttons=  6},
  {.idx= 4, .button1="DAMAGE      ", .button2="REPAIR      ", .button3="JUMP POD    ", .button4="BRIDGE      ", .button5="            ", .button6="            ", .nbuttons=  4},
  {.idx= 5, .button1="HAIL        ", .button2="DISTRESS    ", .button3="PLAYBACK    ", .button4="BRIDGE      ", .button5="            ", .button6="            ", .nbuttons=  4},
  {.idx= 6, .button1="EXAMINE     ", .button2="TREAT       ", .button3="BRIDGE      ", .button4="            ", .button5="            ", .button6="            ", .nbuttons=  3},
  {.idx= 7, .button1="SELECT SITE ", .button2="DESCEND     ", .button3="CANCEL      ", .button4="            ", .button5="            ", .button6="            ", .nbuttons=  3},
  {.idx= 8, .button1="FRIENDLY    ", .button2="HOSTILE     ", .button3="OBSEQUIOUS  ", .button4="            ", .button5="            ", .button6="            ", .nbuttons=  3},
  {.idx= 9, .button1="STATEMENT   ", .button2="QUESTION    ", .button3="POSTURE     ", .button4="TERMINATE   ", .button5="            ", .button6="            ", .nbuttons=  4},
  {.idx=10, .button1="YES         ", .button2="NO          ", .button3="TERMINATE   ", .button4="            ", .button5="            ", .button6="            ", .nbuttons=  3},
  {.idx=11, .button1="THEMSELVES  ", .button2="OTHER BEINGS", .button3="THE PAST    ", .button4="TRADE       ", .button5="GENERAL INFO", .button6="            ", .nbuttons=  5},
};

char *ICONNAME_STRINGS[] =
{
  "LARGE PRODUCER             ",
  "LARGE PRODUCER             ",
  "MEDIUM SIZE PRODUCER       ",
  "MEDIUM SIZE PRODUCER       ",
  "SMALL PRODUCER             ",
  "SMALL PRODUCER             ",
  "WORM/SNAKE-LIKE            ",
  "BILATERAL NO LEGS/TENTACLES",
  "BILATERAL MONOPEDAL        ",
  "BILATERAL BIPEDAL          ",
  "BILATERAL TRI/QUADRAPEDAL  ",
  "BILATERAL MULTIPEDAL       ",
  "RADIAL NO LEGS/TENTACLES   ",
  "RADIAL MONOPEDAL           ",
  "RADIAL MULTIPEDAL          ",
  "AMORPHOUS                  ",
  "AMORPHOUS MULTIPEDAL       ",
  "FLYING LIFEFORM            ",
  "STUNNED LIFEFORM           ",
  "DEAD LIFEFORM              ",
  "ENDURIUM                   ",
  "MINERAL                    ",
  "ARTIFACT                   ",
  "LEGHK RUINS                ",
  "ANCIENT RUINS              ",
  "SHIP                       ",
  "TERRAIN VEHICLE            ",
  "LEGHK DWELLINGS            ",
  "SHYNEUM                    ",
  "TRADE CENTERS              ",
  "SENTIENTS ON FOOT          ",
  "SENTIENTS IN VEHICLE       ",
  "HALLS OF MEMORY            ",
  "                           ",
  "STONE AGE GROUP            ",
  "METAL AGE DWELLINGS        ",
  "INDUSTRIAL AGE TOWN        ",
  "SPACE AGE CITY             ",
  "LOWAR RUINS                ",
  "GORZEK                     ",
  "AMNESIA                    ",
  "UHL                        ",
  "                           ",
  "                           "
};

#endif
