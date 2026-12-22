#include "common/types.h"

// Functions of 0x00424000..0x00427FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);  // 0x001079D8
void func_004272C0(s32, s32); // 0x004272C0
extern s32 data_006B1688;

void func_004273E0(s32 arg0, s32 arg1)
{
    data_006B1688 = func_001079D8(0xD818, 1);
    func_004272C0(arg0, arg1);
}

/* Synthesized from m2c (0x00425330) */


void func_00425330(void)
{

}
