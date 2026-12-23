#include "common/types.h"

// Functions of 0x004E8000..0x004EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00832C00;
extern s32 data_00832C28;
extern s32 data_00832C2C;

void func_004E8980(s32 arg0, s32 arg1)
{
    data_00832C2C = arg1;
    data_00832C28 = arg0;
}

s32 func_004EA738()
{
    return data_00832C00;
}

extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
void func_002D0488(s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_004E8DB0(s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004E9920) */
void func_004E9920(void)
{
    func_004E8DB0(0, 0, 0x100, 0x100, 0x100, 0, 0x64641B3C);
    func_002D1048(0xF, data_00672E14, data_00672E18, data_00672E1C, 0x100, 0, 0x200, 0x100, 0);
    func_002D0488(1);
    return;
}

void func_00294828();

/* Synthesized from m2c (0x004EBB98) */
typedef struct UnkObj4EBB98
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EBB98;

void func_004EBB98(UnkObj4EBB98 *arg0)
{
    if (arg0->mField80 != 0)
    {
        func_00294828(arg0);
    }
}

extern f32 data_00669388;
void func_004EAD18();

/* Synthesized from m2c (0x004EBFB8) */
typedef struct UnkObj4EBFB8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
    char pad1C[0x2CC];
    f32 mField2E8; /* 0x2E8 */
} UnkObj4EBFB8;

void func_004EBFB8(UnkObj4EBFB8 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f0;

    if (!((arg0->mField18 | arg0->mField08) & 0x10))
    {
        temp_f2 = arg0->mField2E8;
        temp_f0 = temp_f2 * 0.06f * data_00669388;
        if (temp_f0 < 0.001f)
        {
            var_f0 = temp_f2 - 0.001f;
        }
        else
        {
            var_f0 = temp_f2 - temp_f0;
        }
        arg0->mField2E8 = var_f0;
    }
    if (arg0->mField2E8 <= 0.0f)
    {
        func_004EAD18();
    }
}

extern s32 data_00832C30;
s32 func_00277EC0();
f32 func_00277F18();

/* Synthesized from m2c (0x004E8740) */
typedef struct UnkObj4E8740_var_s0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj4E8740_var_s0;

void func_004E8740(void)
{
    s32 *var_s0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 var_f0;
    s32 var_s1;

    temp_f22 = 1.0f;
    var_s1 = 0;
    temp_f26 = temp_f22;
    var_s0 = &data_00832C30;
    temp_f23 = temp_f22;
    temp_f21 = 0.052631576f;
    var_s0 = &data_00832C30;
    temp_f25 = 0.5f;
    temp_f24 = 1.1f;
    do
    {
        ((UnkObj4E8740_var_s0 *)var_s0)->mField10 = (f32) ((f32) (var_s1 % 20) * temp_f21);
        ((UnkObj4E8740_var_s0 *)var_s0)->mField14 = (f32) ((f32) (var_s1 / 20) * temp_f21);
        temp_f20 = func_00277F18() * temp_f25;
        if (func_00277EC0() & 1)
        {
            var_f0 = temp_f22 - (temp_f20 * (temp_f22 - ((UnkObj4E8740_var_s0 *)var_s0)->mField14));
        }
        else
        {
            var_f0 = temp_f20 * (temp_f26 - ((UnkObj4E8740_var_s0 *)var_s0)->mField14);
        }
        ((UnkObj4E8740_var_s0 *)var_s0)->mField08 = var_f0;
        var_s1 += 1;
        ((UnkObj4E8740_var_s0 *)var_s0)->mField0C = temp_f24;
        ((UnkObj4E8740_var_s0 *)var_s0)->mField18 = (f32) (-func_00277F18() * (temp_f20 * 2.0f));
        ((UnkObj4E8740_var_s0 *)var_s0)->mField1C = (f32) ((2.0f * func_00277F18()) + temp_f23);
        var_s0 += 8;
    } while (var_s1 < 0x190);
    return;
}
