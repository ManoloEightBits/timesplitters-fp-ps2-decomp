#include "common/types.h"

// Functions of 0x002C4000..0x002C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_002C33F0(s16);      // 0x002C33F0
void func_002C3430();         // 0x002C3430
void func_002C3590(s16);      // 0x002C3590
void func_002C35E8(s32);      // 0x002C35E8
s32 func_002C41D8(u32);       // 0x002C41D8
void func_002C4FA0();         // 0x002C4FA0
void func_002C67D0(s32, s32); // 0x002C67D0
void func_002C6A08();         // 0x002C6A08
void func_002C6A98();         // 0x002C6A98
extern char data_00670640;
extern s32 data_00670148;
extern s32 data_00670158;
extern s32 data_00670174;
extern s32 data_00670178;
extern s32 data_0067017C;
extern s32 data_006705D4;
extern s32 data_00819300;
extern s8 data_00670608;
extern s8 data_00670609;
extern s8 data_0067060A;

s32 func_002C41D8(u32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 < 0x30U)
    {
        func_002C6A08();
        data_006705D4 = arg0;
        func_002C33F0(0x10);
        func_002C3590((s16) arg0);
        func_002C3430();
        func_002C6A98();
        var_v0 = 0;
    }
    return var_v0;
}

void func_002C4510(s32 arg0)
{
    func_002C6A08();
    data_00670608 = 1;
    data_00670174 = arg0;
    func_002C33F0(0xE);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C4F78()
{
    func_002C4FA0();
}

void func_002C5108(s32 arg0, s32 arg1)
{
    func_002C6A08();
    func_002C33F0(0x1C);
    func_002C35E8(arg0);
    func_002C35E8(arg1);
    func_002C3430();
    func_002C6A98();
    func_002C67D0(arg0, arg1);
}

u32 func_002C5178(s32 arg0)
{
    return (u32) (arg0 << 0xC) / 48000U;
}

void func_002C5310(s32 arg0)
{
    func_002C6A08();
    func_002C33F0(0x20);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C5470(s32 arg0)
{
    func_002C6A08();
    func_002C33F0(0x28);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C54C0(s32 arg0, s32 arg1, s32 arg2)
{
    func_002C6A08();
    func_002C33F0(0x29);
    func_002C35E8(arg0);
    func_002C35E8(arg1);
    func_002C35E8(arg2);
    func_002C3430();
    func_002C6A98();
}

s8 func_002C5590(u32 arg0)
{
    s8 temp_t1;
    s8 var_v0;

    var_v0 = -2;
    if (arg0 < 0x30U)
    {
        temp_t1 = *(arg0 + &data_00670640);
        var_v0 = ((temp_t1 ^ 0xFF) != 0) ? temp_t1 : -1;
    }
    return var_v0;
}

void func_002C5BD8(s32 arg0)
{
    func_002C6A08();
    data_00670609 = 1;
    data_0067017C = arg0;
    func_002C33F0(0x31);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C5C38(s32 arg0)
{
    func_002C6A08();
    data_0067060A = 1;
    data_00670178 = arg0;
    func_002C33F0(0x32);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C6090()
{
    data_00670148 = *(s32 *)((s32) &data_00819300 | 0x20000000);
}

s32 func_002C6730()
{
    return data_00670158;
}

void func_002C6D78()
{
}

s32 func_002C7030(s32 arg0)
{
    return (arg0 != 0) ? 0 : 2;
}

s32 func_002C7A70(s32 arg0)
{
    return arg0 << 0x10;
}

