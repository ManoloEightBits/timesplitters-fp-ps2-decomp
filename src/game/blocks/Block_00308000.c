#include "common/types.h"

// Functions of 0x00308000..0x0030BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00687670;
extern s32 data_008275E0;
extern s32 data_008275E4;

void func_00308F88()
{
}

s32 func_003099E8()
{
    return 0;
}

s32 func_00309A08()
{
    return 0;
}

void func_00309A28()
{
}

s32 func_00309AC0()
{
    return (u32) (data_00687670 - 0x65) < 2U;
}

void func_00309AF0()
{
    data_008275E0 = 0;
    data_008275E4 = 0;
}
