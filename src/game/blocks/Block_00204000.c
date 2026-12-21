#include "common/types.h"

// Functions of 0x00204000..0x00207FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_0080360C;

void func_00204218(f32 fparg0)
{
    data_0080360C = fparg0;
}

void func_00204DE8()
{
}

void func_002055D0()
{
}

void func_002055F0()
{
}
