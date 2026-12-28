#include "common/types.h"

// Functions of 0x0058D410..0x0058E9AF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D9928();                      // 0x005D9928
s32 func_005DA760(s32, const char *, s32); // 0x005DA760

void func_0058E5C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_s1;

    temp_s1 = arg4 + 0x10C;
    func_005D9928(arg0, arg1, arg2, (func_005DA760(temp_s1, "ABORT", 5) == 0) ? (arg4 + 0x112) : temp_s1);
}

/* Synthesized from m2c (0x0058E6F8) */
void func_0058E6F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_005D9928(arg0, arg1, arg2, arg4 + 0xC);
}
