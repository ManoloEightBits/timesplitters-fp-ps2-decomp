#include "common/types.h"

// Functions of 0x002E8000..0x002EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001E35C0();         // 0x001E35C0
void func_002EA308(s32, s32); // 0x002EA308
s32 func_002F6B28(s32);       // 0x002F6B28
s32 func_002F6B90(s32);       // 0x002F6B90

void func_002E93D0()
{
    func_001E35C0();
}

void func_002EA3A0(s32 arg0, s32 arg1)
{
    func_002EA308(arg0, func_002F6B28(arg1));
}

void func_002EA3E0(s32 arg0, s32 arg1)
{
    func_002EA308(arg0, func_002F6B90(arg1));
}
