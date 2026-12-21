#include "common/types.h"

// Functions of 0x001CC000..0x001CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653AB0;

void func_001CCF30()
{
}

void func_001CEA38()
{
    data_00653AB0 = 0;
}
