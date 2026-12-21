#include "common/types.h"

// Functions of 0x005DC000..0x005DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_005DDA00();                   // 0x005DDA00
void func_005DDA00(s32, s32, s32, s32); // 0x005DDA00
void func_005DFE88(s32, s32, s32);      // 0x005DFE88
void func_005DFF10(s32);                // 0x005DFF10
extern s32 data_00707460;

void func_005DD9B8(s32 arg0, s32 arg1, s32 arg2)
{
    func_005DDA00(data_00707460, arg0, arg1, arg2);
}

void func_005DD9E8()
{
    func_005DDA00();
}

void func_005DFDE0()
{
}

void func_005DFDE8()
{
}

void func_005DFF20(s32 arg0, s32 arg1)
{
    func_005DFE88(data_00707460, arg0, arg1);
}

void func_005DFF48()
{
    func_005DFF10(data_00707460);
}
