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
