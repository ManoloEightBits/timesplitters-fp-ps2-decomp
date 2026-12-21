#include "common/types.h"

// Functions of 0x003D0000..0x003D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
extern s32 data_0066B95C;
extern s32 data_0066B960;
extern s8 data_00628E52;

void func_003D0778()
{
    data_0066B95C = func_001079D8(0x550, 1);
    if (data_00628E52 > 0)
    {
        data_0066B960 = func_001079D8(0x970, 1);
    }
}
