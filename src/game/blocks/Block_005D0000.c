#include "common/types.h"

// Functions of 0x005D0000..0x005D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D3910();         // 0x005D3910
extern s32 data_00704D38;
extern s32 data_00706D38;

void *func_005D0BE0()
{
    return &data_00704D38;
}

void *func_005D0BF0()
{
    return &data_00706D38;
}

void func_005D3A20()
{
    func_005D3910();
}

/* Synthesized from m2c (0x005D0EF0) */
typedef struct UnkObj5D0EF0
{
    char pad00[0x2CC];
    s32 mField2CC; /* 0x2CC */
} UnkObj5D0EF0;

s32 func_005D0EF0(UnkObj5D0EF0 *arg0)
{
    return arg0->mField2CC;
}

/* Synthesized from m2c (0x005D0EF8) */
typedef struct UnkObj5D0EF8
{
    char pad00[0x2D8];
    s32 mField2D8; /* 0x2D8 */
} UnkObj5D0EF8;

s32 func_005D0EF8(UnkObj5D0EF8 *arg0)
{
    return arg0->mField2D8;
}

/* Synthesized from m2c (0x005D0F00) */
typedef struct UnkObj5D0F00
{
    char pad00[0x2D4];
    s32 mField2D4; /* 0x2D4 */
} UnkObj5D0F00;

s32 func_005D0F00(UnkObj5D0F00 *arg0)
{
    return arg0->mField2D4;
}

/* Synthesized from m2c (0x005D0F08) */
typedef struct UnkObj5D0F08
{
    char pad00[0x2D0];
    s32 mField2D0; /* 0x2D0 */
} UnkObj5D0F08;

s32 func_005D0F08(UnkObj5D0F08 *arg0)
{
    return arg0->mField2D0;
}

/* Synthesized from m2c (0x005D2F88) */
typedef struct UnkObj5D2F88
{
    char pad00[0x2C8];
    s32 mField2C8; /* 0x2C8 */
} UnkObj5D2F88;

s32 func_005D2F88(UnkObj5D2F88 *arg0)
{
    return arg0->mField2C8;
}

/* Synthesized from m2c (0x005D2F90) */
typedef struct UnkObj5D2F90
{
    char pad00[0x2C8];
    s32 mField2C8; /* 0x2C8 */
} UnkObj5D2F90;

void func_005D2F90(UnkObj5D2F90 *arg0, s32 arg1)
{
    arg0->mField2C8 = arg1;
}

