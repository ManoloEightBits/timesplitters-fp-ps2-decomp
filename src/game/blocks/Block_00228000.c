#include "common/types.h"

// Functions of 0x00228000..0x0022BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00660EFC;
extern s32 data_0076E880;

void func_00229F80()
{
    if (data_0076E880 == 0)
    {
        data_00660EFC = 0;
    }
}

