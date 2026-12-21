#include "common/types.h"

// Functions of 0x00180000..0x00183FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064A160;

void func_00180C20()
{
}

s32 func_001813A8()
{
    return 1;
}

s32 func_00181B80()
{
    return 1;
}

s32 func_00183250()
{
    return data_0064A160;
}

void func_001838A0()
{
}
