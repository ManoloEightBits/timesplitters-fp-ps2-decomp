#include "common/types.h"

// Functions of 0x005A4000..0x005A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005A4C38(s32, s32);      // 0x005A4C38
void func_005A5658(s32, s32);      // 0x005A5658
void func_005A6188(s32, s32);      // 0x005A6188
void func_005A6CF8(s32, s32, s32); // 0x005A6CF8
void func_005A7440(s32);           // 0x005A7440
void func_005C8640();              // 0x005C8640
void func_005FEB08(s32);           // 0x005FEB08
void func_00609FA0(s32);           // 0x00609FA0
void func_0060A008(s32);           // 0x0060A008
void func_0060A838(s32);           // 0x0060A838
void func_0060A978(s32);           // 0x0060A978
extern s32 data_0070C3F8;

void func_005A45D8(s32 arg0)
{
    func_00609FA0(arg0 + 0x38);
}

void func_005A4898(s32 arg0)
{
    func_0060A008(arg0 + 0x4C);
}

void func_005A4CC8(s32 arg0, s32 arg1)
{
    func_005A4C38(arg1, arg0);
}

void func_005A56F0(s32 arg0, s32 arg1)
{
    func_005A5658(arg1, arg0);
}

void func_005A6280(s32 arg0, s32 arg1)
{
    func_005A6188(arg1, arg0);
}

void func_005A70A8(s32 arg0, s32 arg1)
{
    func_005A6CF8(arg1, arg0, 0);
}

void func_005A7428(s32 arg0, s32 arg1)
{
    func_005A7440(arg1);
}

void func_005A7940(s32 **arg0)
{
    *arg0 = &data_0070C3F8;
}

void func_005A7950(s32 **arg0)
{
    *arg0 = &data_0070C3F8;
}

void func_005A7960(s32 **arg0)
{
    *arg0 = &data_0070C3F8;
    func_005C8640();
}

void func_005A7980(s32 arg0)
{
    func_005FEB08(arg0 + 0xC);
}

void func_005A7998(s32 arg0)
{
    func_005FEB08(arg0 + 0x14);
}

void func_005A7B50(s32 arg0)
{
    func_0060A838(arg0 + 0x1C);
}

void func_005A7BA8(s32 arg0, s32 arg1)
{
    if (arg1 != 0)
    {
        func_0060A978(arg0 + 0x1C);
    }
}
