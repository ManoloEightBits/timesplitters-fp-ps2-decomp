#include "common/types.h"

// Functions of 0x003F8000..0x003FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_003F9FA8();        // 0x003F9FA8
extern s32 data_006B0A3C;

void func_003FA028()
{
    data_006B0A3C = func_001079D8(0x4C, 1);
    func_003F9FA8();
}
