#include "common/types.h"

// Functions of 0x00288000..0x0028BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_0066B940;
extern s32 data_0066C110;
extern s32 data_0066C8B0;

s32 func_00288CE0()
{
    return data_0066B940;
}

void func_00289F38()
{
    func_005D7F08(&data_0066C110, 0, 0x780);
}

void func_00289FB8()
{
    data_0066C8B0 = 0;
}
