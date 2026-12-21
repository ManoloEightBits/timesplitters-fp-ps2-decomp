#include "common/types.h"

// Functions of 0x00158000..0x0015BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00643260;
extern s32 data_007C0924;

void func_001584B0(s32 arg0)
{
    data_007C0924 = arg0;
}

s32 func_001584D8()
{
    return data_007C0924;
}

s32 func_00158CE0()
{
    return data_00643260;
}

