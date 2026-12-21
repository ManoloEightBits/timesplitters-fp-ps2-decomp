#include "common/types.h"

// Functions of 0x0020C000..0x0020FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0066014C;

void func_0020DEA0()
{
}

void func_0020E8E8(s32 arg0)
{
    data_0066014C = arg0;
}
