#include "common/types.h"

// Functions of 0x001BC000..0x001BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653A48;
extern s32 data_00653A7C;
extern s32 data_007FAB50;

void *func_001BEBE8()
{
    return &data_007FAB50;
}

s32 func_001BF528()
{
    return data_00653A48;
}

s32 func_001BF778()
{
    return data_00653A7C;
}
