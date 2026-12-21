#include "common/types.h"

// Functions of 0x00168000..0x0016BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00170718();         // 0x00170718
void func_00193E18(s32, s32); // 0x00193E18
void func_00220CB0(s32);      // 0x00220CB0
void func_00244088();         // 0x00244088
s32 func_002CFD50(s32);       // 0x002CFD50
s32 func_002D0488(s32);       // 0x002D0488
s32 func_002D0960(s32);       // 0x002D0960
void func_00309990(s32);      // 0x00309990
extern s32 data_006460C4;

void func_0016B0F0()
{
    s32 temp_s1;

    temp_s1 = data_006460C4;
    data_006460C4 = 0;
    func_00170718();
    data_006460C4 = temp_s1;
}

void func_0016B870()
{
    func_002D0960(0);
    func_002CFD50(4);
    func_00193E18(0xD5, 0);
    func_002D0960(1);
    func_002CFD50(5);
    func_00193E18(0xD5, 2);
    func_002D0960(1);
    func_002CFD50(2);
    func_00193E18(0xD5, 1);
    func_00220CB0(0xD5);
}

void func_0016BD08()
{
    s32 temp_s0;

    temp_s0 = func_002D0488(0);
    func_00309990(2);
    func_00309990(1);
    func_002CFD50(4);
    func_00244088();
    func_002D0488(temp_s0);
}

void func_001079D8(s32, s32);
void func_0016AFB8(s32 arg0)
{
    func_001079D8(arg0, 1);
}
