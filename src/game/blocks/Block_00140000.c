#include "common/types.h"

// Functions of 0x00140000..0x00143FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00134378(s32);               // 0x00134378
void func_00134E18(s32, s32);         // 0x00134E18
s32 func_00141FF8();                  // 0x00141FF8
void func_001437E0(s32);              // 0x001437E0
void func_001858C8();                 // 0x001858C8
s32 func_00274200();                  // 0x00274200
void func_005D5378();                 // 0x005D5378
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern char data_00628FBC;
extern char data_00639798;
extern s32 data_00628BDC;
extern s32 data_00628D84;
extern s32 data_00628FA0;
extern s32 data_00628FA4;
extern s32 data_00628FB8;
extern s32 data_0063B778;
extern s32 data_0066937C;
extern s32 data_00687670;
extern s32 data_007BA738;
extern u8 data_00628E9D;

s32 func_001409A8()
{
    return (u32) (data_00628BDC - 1) < 2U;
}

s32 func_00140C58()
{
    return 0x1B;
}

s32 func_00140C78()
{
    return 0x30;
}

s32 func_00140C98()
{
    return 0x15;
}

s32 func_00140CB8()
{
    return 0xD;
}

s32 func_00141468()
{
    return data_00628FA0;
}

s32 func_00141490()
{
    return data_00628FA4;
}

void func_001414B8(s32 arg0)
{
    data_00628FA4 = data_00628FA0;
    data_00628FA0 = arg0;
}

void func_001414E8()
{
    data_00628D84 = 1;
}

void func_00141510()
{
    data_00628D84 = 0;
}

s32 func_00141538()
{
    return data_00628D84 == 0;
}

void func_00141560()
{
}

void func_00141618()
{
}

void func_00141A00()
{
    s32 temp_v0;

    if ((data_00628E9D == 0xA) && (data_00687670 != 0x64))
    {
        func_001858C8();
        temp_v0 = func_00134378(0);
        if (temp_v0 != -1)
        {
            func_00134E18(temp_v0, 1);
        }
    }
}

void *func_00141CD8(s32 arg0)
{
    return (arg0 * 0x20FC) + &data_00628FBC;
}

s32 func_00141FD0()
{
    return data_007BA738;
}

s32 func_00142078(s32 arg0, s32 arg1)
{
    return func_00141FF8() + (arg1 * 0x18) + 0x490;
}

s32 func_001420C0(s32 arg0, s32 arg1)
{
    return func_00141FF8() + (arg1 * 0x28) + 0x288;
}

void func_001421E0()
{
    func_005D7F08(&data_00628FB8, 0, 0x107E0);
    func_005D7F08(&data_00639798, 0, 0x1FE0);
    data_007BA738 = 0;
}

s32 func_00142238()
{
    s32 temp_s0;

    temp_s0 = (s32) data_0066937C % 60;
    return (func_00274200() & 0x03FFFFFF) | (temp_s0 << 0x1A);
}

void *func_00142790(u32 arg0)
{
    void *var_v0;

    if (arg0 < 0x88U)
    {
        var_v0 = (arg0 * 0x3C) + &data_00639798;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

s32 func_00142F40()
{
    return data_0063B778;
}

s32 func_00142F68()
{
    return data_0063B778 + 0x130;
}

void func_00143848()
{
    func_001437E0(data_00687670);
}

void func_00143878()
{
    func_005D5378();
}

void func_00140CD8(s32, s32);
void func_00140DA8(s32 arg0)
{
    func_00140CD8(arg0, 0);
}

void func_00140CD8(s32, s32);
void func_00140DD0(s32 arg0)
{
    func_00140CD8(arg0, 1);
}
