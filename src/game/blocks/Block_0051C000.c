#include "common/types.h"

// Functions of 0x0051C000..0x0051FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0010AAA8(s32);               // 0x0010AAA8
void func_00160E20(s32);              // 0x00160E20
void func_001A6A00(s32, s32);         // 0x001A6A00
void func_001A6A40(s32, s32);         // 0x001A6A40
void func_001A6BA0(s32, s32);         // 0x001A6BA0
void func_001A6D88(s32);              // 0x001A6D88
s32 func_001A6ED8(s32);               // 0x001A6ED8
void func_0028D140(s32, s32, s32);    // 0x0028D140
void func_00517418(void *, s32, s32); // 0x00517418
void func_00517860(void *, s32, s32); // 0x00517860
void func_00517900(void *);           // 0x00517900
void func_00518B18(void *, s32);      // 0x00518B18
void func_005206C0(void *);           // 0x005206C0
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_006EDA60;
extern s32 data_006EDC2C;
extern s32 data_006EDDE0;
extern s32 data_006EDE40;
extern s32 data_006EE708;
extern s32 data_006EE738;
extern s32 data_006EE768;
extern s32 data_006EE888;
extern s32 data_008376D0;
extern s32 data_00837D30;
extern s32 data_00837E18;

void func_0051C3E8()
{
    func_005D7F08(&data_008376D0, 0, 0x4C);
    func_00160E20(0x360);
    func_00160E20(0x361);
    func_00160E20(0x362);
    func_00160E20(0x368);
    func_00160E20(0x366);
    func_00160E20(0x368);
    func_00160E20(0x369);
    func_00160E20(0x36A);
    func_00160E20(0x36B);
    func_00160E20(0x36C);
    func_00160E20(0x36D);
    func_00160E20(0x36E);
    func_00160E20(0x36F);
    func_00160E20(0x370);
    func_00160E20(0x371);
    func_00160E20(0x372);
    func_00160E20(0x373);
    func_00160E20(0x374);
}

void func_0051CD20(s32 arg0)
{
    func_00518B18(&data_006EDA60, arg0);
    if (data_00837E18 == 0)
    {
        func_0028D140(0x1059, 0x100, 0);
        data_00837E18 = 1;
    }
}

void func_0051D280()
{
    data_006EDC2C = 0;
    func_00517418(&data_006EDDE0, 1, 1);
}

void func_0051D3E0()
{
    func_001A6D88(func_001A6ED8(0x30303031));
    func_001A6A00(func_001A6ED8(0x30303031), 2);
    func_00517418(&data_006EDE40, 0, 1);
}

void func_0051D698()
{
    s32 temp_v0;

    temp_v0 = func_001A6ED8(0x43445744);
    func_001A6A00(temp_v0, 0x4000);
    func_001A6A40(temp_v0, 2);
    func_001A6BA0(temp_v0, 1);
}

void func_0051E7C0()
{
    func_005D7F08(&data_00837D30, 0, 0x4C);
    func_00160E20(0x363);
    func_00160E20(0x364);
    func_00160E20(0x365);
}

void func_0051E810()
{
    s32 temp_s0;

    func_005206C0(&data_006EE768);
    temp_s0 = func_0010AAA8(0x1A);
    func_00517900(&data_006EE708);
    func_00517900(&data_006EE738);
    func_0010AAA8(temp_s0);
}

void func_0051EB80()
{
    func_005206C0(&data_006EE888);
}

void func_0051EDE8()
{
}

void func_0051EEB8()
{
}

void func_0051F470(s32 arg0, s32 arg1)
{
    func_00517860(&data_006EE708, arg0, arg1);
    func_00517860(&data_006EE738, arg0, arg1);
}

void func_00517418(void *, s32, s32);
void func_001A6A40(s32, s32);
void func_001A6BA0(s32, s32);
s32 func_001A6ED8(s32);
void func_0028D140(s32, s32, s32);
void func_00518B18(void *, s32);
extern s32 data_006EDB08;
extern s32 data_006EDE40;
extern s32 data_00837E20;
void func_0051D330(s32 arg0)
{
    if (data_00837E20 == 0)
    {
        func_001A6A40(func_001A6ED8(0x30303031), 2);
        func_001A6BA0(func_001A6ED8(0x30303031), 1);
        func_00518B18(&data_006EDB08, arg0);
        func_0028D140(0x105A, 0x100, 0);
        data_00837E20 = 1;
    }
    func_00517418(&data_006EDE40, 1, 0);
}
