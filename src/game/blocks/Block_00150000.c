#include "common/types.h"

// Functions of 0x00150000..0x00153FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00161DD0(s32); // 0x00161DD0
void func_00161E68(s32); // 0x00161E68
void func_00161F00(s32); // 0x00161F00
void func_00161F98(s32); // 0x00161F98

void func_00152C40(s32 arg0, s32 arg1)
{
    switch (arg0)                                   /* irregular */
    {
    case 0:
        func_00161F00(arg1);
        return;
    case 3:
        func_00161DD0(arg1);
        return;
    case 2:
        func_00161E68(arg1);
        return;
    case 1:
        func_00161F98(arg1);
        return;
    }
}

/* Synthesized from m2c (0x00150948) */
typedef struct UnkObj150948
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj150948;

s32 func_00150948(UnkObj150948 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mFieldC8;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00151798) */
typedef struct UnkObj151798
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj151798;

void func_00151798(UnkObj151798 *arg0, s32 arg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField28 & ~1;
    arg0->mField28 = temp_t3;
    if (arg1 != 0)
    {
        arg0->mField28 = (s32) (temp_t3 | 1);
    }
}

/* Synthesized from m2c (0x00151818) */
typedef struct UnkObj151818
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj151818;

void func_00151818(UnkObj151818 *arg0, s32 arg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField0C & ~1;
    arg0->mField0C = temp_t3;
    if (arg1 != 0)
    {
        arg0->mField0C = (s32) (temp_t3 | 1);
    }
}

/* Synthesized from m2c (0x00151850) */
typedef struct UnkObj151850
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj151850;

void func_00151850(UnkObj151850 *arg0, s32 arg1)
{
    arg0->mField4C = arg1;
}

/* Synthesized from m2c (0x00151C38) */
typedef struct UnkObj151C38
{
    char pad00[0x1AC];
    s32 mField1AC; /* 0x1AC */
} UnkObj151C38;

s32 func_00151C38(UnkObj151C38 *arg0)
{
    return (u32) (arg0->mField1AC - 4) < 2U;
}

/* Synthesized from m2c (0x00150BB8) */
typedef struct UnkObj150BB8_arg1
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
    s32 mFieldD4; /* 0xD4 */
} UnkObj150BB8_arg1;

s32 func_00150BB8(s32 arg0, UnkObj150BB8_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != 0)
    {
        if (arg0 == 1)
        {
            var_v0 = arg1->mFieldD4;
        }
    }
    else
    {
        var_v0 = arg1->mFieldD0;
    }
    return var_v0;
}

