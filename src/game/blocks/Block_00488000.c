#include "common/types.h"

// Functions of 0x00488000..0x0048BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_004898A8();      // 0x004898A8
s32 func_00489D70(s32);   // 0x00489D70
s32 func_00489DF8(s32);   // 0x00489DF8
extern s32 data_006C3EAC;

s32 func_004899C8()
{
    s32 temp_s0;

    temp_s0 = func_00489D70(data_006C3EAC);
    return temp_s0 < func_004898A8();
}

s32 func_00489A10(s32 arg0)
{
    return (func_00489DF8(data_006C3EAC) + arg0) < 0x7FFC;
}

s32 func_00489A58()
{
    return 0x514;
}
