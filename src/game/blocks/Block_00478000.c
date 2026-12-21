#include "common/types.h"

// Functions of 0x00478000..0x0047BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0047A3C0(s32, s32); // 0x0047A3C0
s32 func_0047A5E8();          // 0x0047A5E8
void func_00481780(s32);      // 0x00481780
extern s32 * data_0082D8A8;
extern s32 data_0082EF44;

void func_004797E8()
{
    *data_0082D8A8 &= ~0x400;
}

void func_00479C68(s32 arg0)
{
    data_0082EF44 = arg0;
}

f32 func_00479C90()
{
    return (f32) data_0082EF44;
}

s32 func_0047A710(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_0047A5E8();
    if (temp_v0 >= 0)
    {
        func_0047A3C0(arg2, arg1);
    }
    return temp_v0;
}

void func_0047A9A8()
{
}

void func_0047ACD8()
{
    func_00481780(5);
}

s32 func_0047AD00(s32 arg0)
{
    return (u32) (arg0 - 0x36) < 2U;
}

void func_004790A0(s32, s32);
void func_004791C0(s32 arg0)
{
    func_004790A0(arg0, 0);
}

void func_004790A0(s32, s32);
void func_004791E8(s32 arg0)
{
    func_004790A0(arg0, 1);
}

void func_004790A0(s32, s32);
void func_00479210(s32 arg0)
{
    func_004790A0(arg0, 2);
}

void func_004790A0(s32, s32);
void func_00479238(s32 arg0)
{
    func_004790A0(arg0, 3);
}

s32 *func_004799B8(s32, s32);
extern s32 data_006C3EAC;
s32 func_00479A30(s32 arg0)
{
    return *func_004799B8(arg0, data_006C3EAC);
}

s32 *func_004799B8(s32, s32);
extern s32 data_006C3EAC;
s32 func_00479A68(s32 arg0)
{
    return *func_004799B8(arg0, data_006C3EAC);
}

s32 *func_004799B8(s32, s32);
extern s32 data_006C3EAC;
s32 func_00479AA0(s32 arg0)
{
    return *func_004799B8(arg0, data_006C3EAC);
}
