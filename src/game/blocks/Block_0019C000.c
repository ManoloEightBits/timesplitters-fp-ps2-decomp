#include "common/types.h"

// Functions of 0x0019C000..0x0019FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0019EA60();     // 0x0019EA60
extern s32 data_0064BE00;
extern s32 data_007F71A0;

void func_0019D080()
{
    data_0064BE00 -= 1;
}

void func_0019EA90()
{
    if (data_007F71A0 >= 0x14)
    {
        func_0019EA60();
    }
}

/* Synthesized from m2c (0x0019FAC8) */
typedef struct UnkObj19FAC8
{
    char pad00[0x1C0];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj19FAC8;

f32 func_0019FAC8(UnkObj19FAC8 *arg0)
{
    return 2.0f * (2.0f * (2.0f * (arg0->mField1C0 * arg0->mField1C4 * arg0->mField1C8)));
}

/* Synthesized from m2c (0x0019FB08) */
typedef struct UnkObj19FB08
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x10];
    void *mField7C; /* 0x7C */
    char pad80[0x12C];
    f32 mField1AC; /* 0x1AC */
    char pad1B0[0x10];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj19FB08;
typedef struct UnkObj19FB08_temp_s1
{
    char pad00[0x98];
    f32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
} UnkObj19FB08_temp_s1;

f32 func_0019FB08(UnkObj19FB08 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f20;
    f32 var_f20;
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    temp_f20 = arg0->mField68 + arg0->mField1AC + arg0->mField1C4;
    temp_f0 = func_0019FAC8((UnkObj19FAC8 *)arg0);
    var_f20 = 2.0f * (2.0f * ((temp_f20 - fparg0) * arg0->mField1C0 * arg0->mField1C8));
    if (temp_f0 < var_f20)
    {
        var_f20 = temp_f0;
    }
    if (((UnkObj19FB08_temp_s1 *)temp_s1)->mField9C < var_f20)
    {
        ((UnkObj19FB08_temp_s1 *)temp_s1)->mField9C = var_f20;
    }
    return var_f20 - ((UnkObj19FB08_temp_s1 *)temp_s1)->mField98;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_00180278(s32, s32, s32, s32, s32);
void func_0018F3D0(void *);
void func_00199B68(void *);
void func_00224E10();

/* Synthesized from m2c (0x0019F020) */
typedef struct UnkObj19F020
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj19F020;
typedef struct UnkObj19F020_temp_s0
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
} UnkObj19F020_temp_s0;

s32 func_0019F020(UnkObj19F020 *arg0)
{
    f32 temp_f2;
    s32 temp_s2;
    s32 temp_t2;
    s32 var_v0;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    temp_f2 = ((UnkObj19F020_temp_s0 *)temp_s0)->mField28 - (data_00669388 / (f32) data_0066EBA8);
    ((UnkObj19F020_temp_s0 *)temp_s0)->mField28 = temp_f2;
    if (temp_f2 < 1.0f)
    {
        temp_t2 = arg0->mField28;
        temp_s2 = (s32) (temp_f2 * 127.0f);
        if (temp_t2 & 0x10)
        {
            arg0->mField28 = (s32) (((temp_t2 & ~0x10) | 0x400) & ~0x60);
            func_00224E10();
        }
        if (temp_s2 >= 0)
        {
            func_00180278(arg0->mField04, 0xF, -1, -1, temp_s2 & 0xFF);
            goto block_5;
        }
        func_00199B68(temp_s0);
        arg0->mField7C = ((void *)0);
        func_0018F3D0(arg0);
        var_v0 = 0;
    }
    else
    {
block_5:
        var_v0 = 1;
    }
    return var_v0;
}

void func_0019E498();

/* Synthesized from m2c (0x0019E470) */
void func_0019E470(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_0019E498(arg0, arg1, arg2, arg3, 0);
}

void func_0018F328(s32);  // 0x0018F328
extern s32 data_007F71A8;

void func_0019EA60()
{
    func_0018F328(data_007F71A8);
}

extern s32 data_00685E90;
extern char data_006A7DE8;
s32 func_0018E8D0(s32, s32, s32, void *, s32);
s32 propRoomForMoreProps(s32);

/* Synthesized from m2c (0x0019CF90) */
typedef struct UnkObj19CF90_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj19CF90_elem;
typedef struct UnkObj19CF90_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj19CF90_sp0;

s32 func_0019CF90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    UnkObj19CF90_sp0 sp0;
    s32 var_v0;

    if ((propRoomForMoreProps(1) != 0) || (var_v0 = 0, ((((UnkObj19CF90_elem *)(u8 *)(((*(s16 *)((arg0 * 2) + (u8 *)&data_006A7DE8) * 0x30) + data_00685E90)))->mField28 & 8) == 0)))
    {
        sp0.mField00 = arg3;
        sp0.mField04 = arg4;
        sp0.mField08 = arg5;
        sp0.mField0C = arg6;
        var_v0 = func_0018E8D0(arg0, arg1, arg2, &sp0, arg6);
    }
    return var_v0;
}

f32 func_00278378(f32);

/* Synthesized from m2c (0x0019CED0) */
typedef struct UnkObj19CED0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj19CED0;
typedef struct UnkObj19CED0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj19CED0_arg1;

f32 func_0019CED0(UnkObj19CED0 *arg0, UnkObj19CED0_arg1 *arg1)
{
    f32 temp_f0;
    f32 var_f0;

    temp_f0 = ((1.5707964f - func_00278378((arg1->mField00 * arg0->mField00) + (arg1->mField04 * arg0->mField04) + (arg1->mField08 * arg0->mField08))) * 1.8e+02f) / 3.1415927f;
    if (temp_f0 < 9e+01f)
    {
        var_f0 = (9e+01f - temp_f0) / 9e+01f;
    }
    else
    {
        var_f0 = -((temp_f0 - 9e+01f) / 9e+01f);
    }
    return var_f0;
}
