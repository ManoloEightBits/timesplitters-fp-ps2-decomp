#include "common/types.h"

// Functions of 0x00224000..0x00227FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00660360;
extern s32 data_00660F38;
extern s32 data_0076E880;

void func_002273D0()
{
    if (data_0076E880 == 0)
    {
        data_00660360 = 0;
    }
}

void func_00227550()
{
}

s32 func_00227F90(s32 arg0)
{
    return data_00660360 + (arg0 * 0x28);
}

void *func_00227FF8()
{
    return &data_00660F38;
}

/* Synthesized from m2c (0x00224EF0) */
typedef struct UnkObj224EF0
{
    char pad00[0xA0];
    f32 mFieldA0; /* 0xA0 */
} UnkObj224EF0;

void func_00224EF0(UnkObj224EF0 *arg0, f32 fparg0)
{
    arg0->mFieldA0 = fparg0;
}

/* Synthesized from m2c (0x00225288) */
typedef struct UnkObj225288
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
    char pad96[0x1E];
    f32 mFieldB4; /* 0xB4 */
} UnkObj225288;

s32 func_00225288(UnkObj225288 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0->mFieldB4 > 0.0f) || (arg0->mField94 & 6))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_00223178();

/* Synthesized from m2c (0x00224DC8) */
typedef struct UnkObj224DC8
{
    char pad00[0x96];
    s16 mField96; /* 0x96 */
} UnkObj224DC8;

void func_00224DC8(UnkObj224DC8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField96 = -1;
        func_00223178();
    }
}

