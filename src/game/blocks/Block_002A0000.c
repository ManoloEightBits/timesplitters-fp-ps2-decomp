#include "common/types.h"

// Functions of 0x002A0000..0x002A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00133DA8(s32, s32); // 0x00133DA8

void func_002A0C60(s32 arg0, s32 arg1)
{
    func_00133DA8(arg1, 1);
}
