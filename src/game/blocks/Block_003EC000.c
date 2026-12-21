#include "common/types.h"

// Functions of 0x003EC000..0x003EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_003EBE18();        // 0x003EBE18
void func_0040CBD8();        // 0x0040CBD8
extern s32 data_006B0A30;

void func_003EC010()
{
    data_006B0A30 = func_001079D8(0x4C80, 1);
    func_0040CBD8();
    func_003EBE18();
}
