#include "common/types.h"

// Functions of 0x00480000..0x00483FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);            // 0x00104B28
void func_0014FA80(s32, s32, s32); // 0x0014FA80
void func_00479CB8(s32);           // 0x00479CB8
void func_00481570();              // 0x00481570
void func_004989F8(s32, s32);      // 0x004989F8

s32 func_004804F8(s32 arg0)
{
    return arg0 != 0x47;
}

void func_00481428(s32 arg0)
{
    func_0014FA80(arg0, func_00104B28(0x95B), 0);
    func_00479CB8(0x1575);
}

void func_004815D8()
{
    func_004989F8(-1, 1);
    func_00481570();
}
