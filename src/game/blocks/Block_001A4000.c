#include "common/types.h"

// Functions of 0x001A4000..0x001A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_001A4430();        // 0x001A4430
extern s32 data_0064DC98;

void func_001A4470()
{
    data_0064DC98 = func_001079D8(0x26A0, 1);
    func_001A4430();
}

void func_001A7430()
{
}

s32 func_001A7938()
{
    return 1;
}
