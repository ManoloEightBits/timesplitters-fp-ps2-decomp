#include "common/types.h"

// Functions of 0x0040C000..0x0040FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
extern s32 data_006B0D20;
extern s32 data_006B0D34;
extern s32 data_006B0E40;

void func_0040CBD8()
{
    data_006B0D20 = func_001079D8(0x7D00, 1);
}

void func_0040CC10(s32 arg0)
{
    data_006B0D34 = arg0;
}

void func_0040EB88(s32 arg0)
{
    data_006B0E40 = arg0;
}
