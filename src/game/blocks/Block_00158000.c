#include "common/types.h"

// Functions of 0x00158000..0x0015BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00643260;
extern s32 data_007C0924;

void func_001584B0(s32 arg0)
{
    data_007C0924 = arg0;
}

s32 func_001584D8()
{
    return data_007C0924;
}

s32 func_00158CE0()
{
    return data_00643260;
}

/* Synthesized from m2c (0x001589B8) */
typedef struct UnkObj1589B8
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj1589B8;

s32 func_001589B8(UnkObj1589B8 *arg0)
{
    return arg0->mField16C;
}

/* Synthesized from m2c (0x00159890) */
typedef struct UnkObj159890
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj159890;

void func_00159890(UnkObj159890 *arg0)
{
    arg0->mField2C = (s32) (arg0->mField2C | 8);
}

/* Synthesized from m2c (0x001598B8) */
typedef struct UnkObj1598B8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1598B8;

s32 func_001598B8(UnkObj1598B8 *arg0)
{
    return arg0->mField2C & 8;
}

/* Synthesized from m2c (0x00159B60) */
typedef struct UnkObj159B60
{
    char pad00[0x9A];
    s16 mField9A; /* 0x9A */
} UnkObj159B60;

void func_00159B60(UnkObj159B60 *arg0, s16 arg1)
{
    arg0->mField9A = arg1;
}

