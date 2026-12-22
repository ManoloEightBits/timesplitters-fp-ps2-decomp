#include "common/types.h"

// Functions of 0x0042C000..0x0042FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00142138();      // 0x00142138
s32 func_0042D818();      // 0x0042D818
s32 func_0042EA40();      // 0x0042EA40
s32 func_0049CED8();      // 0x0049CED8
extern s32 data_00687670;
extern s32 data_006B4D8C;

s32 func_0042D7F0(s32 arg0)
{
    return arg0 == 0xF;
}

s32 func_0042D860(s32 arg0)
{
    s32 var_a0;

    if ((data_006B4D8C != 9) || (var_a0 = 0, (func_0042D818() == 0)))
    {
        var_a0 = arg0 >= 0xA;
    }
    return var_a0;
}

s32 func_0042EA18(s32 arg0)
{
    return arg0 == 0x11;
}

s32 func_0042EAF0(s32 arg0)
{
    s32 var_v0;

    if ((data_00687670 == 0x66) || (func_0042EA40() != 0))
    {
        var_v0 = func_0049CED8();
    }
    else
    {
        var_v0 = (func_00142138() + (arg0 * 0xA4)) - 0x4E4;
    }
    return var_v0;
}

extern s32 data_006B3D48;
void func_00158400(s32, void *);
s32 func_0042D860(s32);
s32 func_0042ECA0();

/* Synthesized from m2c (0x0042D8C0) */
typedef struct UnkObj42D8C0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj42D8C0;

void func_0042D8C0(UnkObj42D8C0 *arg0)
{
    if (func_0042D860(func_0042ECA0()) != 0)
    {
        func_00158400(arg0->mField2C, &data_006B3D48);
    }
}

extern s32 * data_00671420;
void func_002CFAC0(s32);
void func_002D0960(s32);
void func_002D3698(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0042C9B0) */
typedef struct UnkObj42C9B0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj42C9B0;
typedef struct UnkObj42C9B0_temp_s0
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj42C9B0_temp_s0;

void func_0042C9B0(UnkObj42C9B0 *arg0, s32 arg1, s32 arg2)
{
    void *temp_s0;

    func_002CFAC0(arg1);
    func_002D0960(1);
    temp_s0 = (arg1 * 0x68) + *data_00671420;
    func_002D3698((s32) arg0->mField00, (s32) arg0->mField04, (s32) arg0->mField08, (s32) arg0->mField0C, 0, 0, ((UnkObj42C9B0_temp_s0 *)temp_s0)->mField4C * 0x10, ((UnkObj42C9B0_temp_s0 *)temp_s0)->mField52 * 0x10, arg2);
}

/* Synthesized from m2c (0x0042DB90) */
typedef struct UnkObj42DB90_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj42DB90_arg1;
typedef struct UnkObj42DB90_elem
{
    char pad00[0x6A4];
    s32 mField6A4; /* 0x6A4 */
} UnkObj42DB90_elem;

void func_0042DB90(s32 arg0, UnkObj42DB90_arg1 *arg1)
{
    ((UnkObj42DB90_elem *)(u8 *)(func_00142138()))->mField6A4 = (s32) arg1->mFieldC8;
}

