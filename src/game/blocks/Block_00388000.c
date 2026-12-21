#include "common/types.h"

// Functions of 0x00388000..0x0038BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0038A6B0(s32);   // 0x0038A6B0
void func_0038B2D0();     // 0x0038B2D0
extern s32 data_00687670;
extern s32 data_006A21B8;
extern s32 data_006A21E8;
extern s32 data_006A21EC;

s32 func_00388EC0()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00687670 != 0x65)
    {
        var_v0 = data_006A21E8;
    }
    return var_v0;
}

s32 func_00388EF8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00687670 != 0x65)
    {
        var_v0 = data_006A21EC;
    }
    return var_v0;
}

void func_00388F30()
{
    data_006A21B8 = 0;
}

s32 func_0038A5A0(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_0038A6B0(arg0 + 0x7C) != 0)
    {
        var_s1 = func_0038A6B0(arg0 + 0x90) != 0;
    }
    return var_s1;
}

void func_0038B2A8()
{
    func_0038B2D0();
}

void func_0038BD10()
{
}
