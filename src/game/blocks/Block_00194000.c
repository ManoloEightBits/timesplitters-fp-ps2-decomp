#include "common/types.h"

// Functions of 0x00194000..0x00197FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064A4D0;
extern s32 data_0064AEB4;
extern s32 data_0064AEB8;

void func_00196CE8()
{
}

s32 func_00197E30(s32 arg0)
{
    return ((data_0064AEB4 - data_0064AEB8) + arg0 + 4) < data_0064A4D0;
}
