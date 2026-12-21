#include "common/types.h"

// Functions of 0x00204000..0x00207FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_0080360C;

void func_00204218(f32 fparg0)
{
    data_0080360C = fparg0;
}

void func_00204DE8()
{
}

void func_002055D0()
{
}

void func_002055F0()
{
}

/* Synthesized from m2c (0x002041B0) */
typedef struct UnkObj2041B0
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
} UnkObj2041B0;

void func_002041B0(UnkObj2041B0 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField38 = fparg0;
    }
}

/* Synthesized from m2c (0x002058C8) */
typedef struct UnkObj2058C8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj2058C8;

void func_002058C8(UnkObj2058C8 *arg0, s32 arg1)
{
    arg0->mField1C = arg1;
}

/* Synthesized from m2c (0x00204420) */
typedef struct UnkObj204420
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
} UnkObj204420;
typedef struct UnkObj204420_arg1
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj204420_arg1;

s32 func_00204420(UnkObj204420 *arg0, UnkObj204420_arg1 *arg1, s32 arg2)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg1->mField44;
    var_v0 = 0;
    if ((temp_t2 & 0x10000) && (arg0->mField38 == 0.0f) && (!(temp_t2 & 0x80000) || (temp_t2 & arg2)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern void * data_00653A50;

/* Synthesized from m2c (0x00204398) */
typedef struct UnkObj204398
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x28];
    s32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj204398;
typedef struct UnkObj204398_data_00653A50
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj204398_data_00653A50;

s32 func_00204398(UnkObj204398 *arg0, s32 arg1)
{
    s32 temp_a7;
    s32 var_v0;

    temp_a7 = arg0->mField08;
    var_v0 = 0;
    if ((temp_a7 & 0x10000) && (arg0->mField38 == 0.0f) && !(temp_a7 & 0x200000) && (((s32) arg0->mField34 >> ((UnkObj204398_data_00653A50 *)data_00653A50)->mField214) & 1) && (!(temp_a7 & 0x80000) || (temp_a7 & arg1)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

