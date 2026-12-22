#include "common/types.h"

// Functions of 0x005E0000..0x005E13C7 whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_005E0300(s32 arg0)
{
    s32 var_a0;
    s32 var_t2;
    s32 var_v0;

    var_a0 = arg0;
    var_t2 = 0;
    if (!(var_a0 & 0xFFFF0000))
    {
        var_t2 = 0x10;
        var_a0 <<= 0x10;
    }
    if (!(var_a0 & 0xFF000000))
    {
        var_t2 += 8;
        var_a0 <<= 8;
    }
    if (!(var_a0 & 0xF0000000))
    {
        var_t2 += 4;
        var_a0 *= 0x10;
    }
    if (!(var_a0 & 0xC0000000))
    {
        var_t2 += 2;
        var_a0 *= 4;
    }
    if ((var_a0 < 0) || (var_t2 += 1, var_v0 = 0x20, ((var_a0 & 0x40000000) != 0)))
    {
        var_v0 = var_t2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005E0098) */
typedef struct UnkObj5E0098
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj5E0098;
typedef struct UnkObj5E0098_arg1
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5E0098_arg1;

void func_005E0098(UnkObj5E0098 *arg0, UnkObj5E0098_arg1 *arg1)
{
    void **temp_t3;

    if (arg1 != ((void *)0))
    {
        temp_t3 = (arg1->mField04 * 4) + arg0->mField4C;
        arg1->mField00 = (void *) *temp_t3;
        *temp_t3 = arg1;
    }
}

void *func_005DFFF0();

/* Synthesized from m2c (0x005E0440) */
typedef struct UnkObj5E0440_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj5E0440_temp_v0;

void func_005E0440(s32 arg0, s32 arg1)
{
    void *temp_v0;

    temp_v0 = func_005DFFF0(arg0, 1);
    ((UnkObj5E0440_temp_v0 *)temp_v0)->mField14 = arg1;
    ((UnkObj5E0440_temp_v0 *)temp_v0)->mField10 = 1;
}
