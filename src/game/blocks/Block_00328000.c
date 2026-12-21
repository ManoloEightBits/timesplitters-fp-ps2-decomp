#include "common/types.h"

// Functions of 0x00328000..0x0032BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_0068BF50;
extern s32 data_00828528;

void func_003280B0()
{
}

void func_00329CB8(s32 arg0)
{
    data_00828528 = arg0 != 0;
}

void func_00329EC0(f32 fparg0)
{
    data_0068BF50 = fparg0;
}
