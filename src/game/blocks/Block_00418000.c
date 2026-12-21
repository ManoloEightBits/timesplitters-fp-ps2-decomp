#include "common/types.h"

// Functions of 0x00418000..0x0041BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003D0778();    // 0x003D0778
void func_003D4450();    // 0x003D4450
s32 func_003D65E8();     // 0x003D65E8
extern u8 data_00628E9D;

void func_0041A938()
{
    if (data_00628E9D == 3)
    {
        func_003D0778();
    }
    if (func_003D65E8() != 0)
    {
        func_003D4450();
    }
}
