#include "common/types.h"

// Functions of 0x00570000..0x005701C7 whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_007007C0;

void func_00570180(s32 arg0)
{
    data_007007C0 = arg0;
}

void func_005701A8()
{
}

/* Synthesized from m2c (0x00570068) */


s32 func_00570068(void)
{
    return 0x14;
}
