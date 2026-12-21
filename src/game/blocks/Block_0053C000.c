#include "common/types.h"

// Functions of 0x0053C000..0x0053FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00158990(s32);                // 0x00158990
s32 func_00159008();                    // 0x00159008
void func_00456388(s32);                // 0x00456388
void func_004FEF10();                   // 0x004FEF10
void *func_00501E90(s32);               // 0x00501E90
void func_0053C2A8();                   // 0x0053C2A8
void func_0055BE48();                   // 0x0055BE48
void func_0055CC68(s8);                 // 0x0055CC68
s32 func_0055CDC0(s32);                 // 0x0055CDC0
void func_00562770(s32);                // 0x00562770
void func_005671B0(s32);                // 0x005671B0
void func_0056DA18(s32, s32, s32, s32); // 0x0056DA18
extern s32 data_006B3CD4;
extern s32 data_006B4B60;
extern s32 data_006C3EAC;
extern s32 data_006F00F8;
extern s32 data_006F0148;
extern s32 data_006F0150;
extern s32 data_006F0154;
extern s32 data_006F0170;
extern s32 data_006F0188;
extern s32 data_006F0514;
extern s32 data_006F0518;
extern s32 data_006F0520;
extern s32 data_006F23DC;
extern s32 data_006F67D0;
extern s32 data_00840C68;

void func_0053C9F8()
{
    func_0053C2A8();
}

void func_0053CC98(s32 arg0, s32 arg1)
{
    s32 temp_t2;

    data_006F0148 = 1;
    temp_t2 = data_006F0154 + arg0;
    data_006F0154 = temp_t2;
    func_0056DA18(0, temp_t2, temp_t2 + 9, data_006F0150);
    data_006F0170 = arg1;
}

void func_0053D248()
{
    data_00840C68 = 2;
    func_00159008(data_006B3CD4, &data_006F0188);
}

void func_0053D288()
{
    func_0055CC68(1);
    func_00456388(0);
    func_00159008(data_006B3CD4, &data_006F0188);
}

void func_0053D2D0()
{
}

void func_0053E280()
{
    func_004FEF10();
}

void func_0053E7B0()
{
    func_00159008(data_006B3CD4, &data_006F67D0);
}

void func_0053E930()
{
    func_00159008(data_006B3CD4, data_006F23DC);
}

void func_0053E9A0()
{
    func_00159008(data_006B3CD4, data_006F23DC);
}

void func_0053E9D8(s32 arg0)
{
    if (func_0055CDC0(data_006C3EAC) != 0)
    {
        func_0055BE48(arg0, 0x22);
    }
}

void func_0053EE48()
{
    func_00159008(data_006B3CD4, &data_006B4B60);
}

void func_0053EE80()
{
    s32 temp_s0;

    temp_s0 = func_00159008(data_006B3CD4, &data_006B4B60);
    func_00456388(0);
    func_00158990(temp_s0);
}

void func_0053EED0(s32 arg0)
{
    func_005671B0(data_006F00F8);
    func_0055BE48(arg0, 0x1A);
}

void func_0053F2D8()
{
    data_006F0514 = 0;
    data_006F0518 = 0;
}

void func_0053FA30()
{
    func_00159008(data_006B3CD4, &data_006F0520);
}

void func_0053FB90()
{
    func_00562770(func_00501E90(0));
}

void func_0053FC40()
{
    func_00562770(func_00501E90(0));
}

void func_0055BE48(s32, s32);
void func_0053F850(s32 arg0)
{
    func_0055BE48(arg0, 0x59);
}

void func_0055BE48(s32, s32);
void func_0053F878(s32 arg0)
{
    func_0055BE48(arg0, 0x6D);
}

void func_0055BE48(s32, s32);
void func_0053FD18(s32 arg0)
{
    func_0055BE48(arg0, 0x62);
}

void func_0055BE48(s32, s32);
extern s32 data_0084160C;
void func_0053FF68(s32 arg0)
{
    data_0084160C = 1;
    func_0055BE48(arg0, 0x5F);
}

void func_0055BE48(s32, s32);
void func_0053FFE0(s32 arg0)
{
    func_0055BE48(arg0, 0x77);
}
