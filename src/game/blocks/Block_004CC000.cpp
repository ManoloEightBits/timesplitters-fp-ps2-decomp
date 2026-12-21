#include "common/types.h"

// Functions of 0x004CC000..0x004CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

s32 func_00104B28(s32);              // 0x00104B28
void func_00104B28();                // 0x00104B28
void func_0010FA58();                // 0x0010FA58
s32 func_00159008(s32, void *);      // 0x00159008
s32 func_0048DF60(s32);              // 0x0048DF60
u8 func_004A76C8();                  // 0x004A76C8
s32 func_004A7718(s32);              // 0x004A7718
s32 func_004A8BD8();                 // 0x004A8BD8
s32 func_004AA090();                 // 0x004AA090
s32 func_004ACA08();                 // 0x004ACA08
s32 func_004CC0C0();                 // 0x004CC0C0
s32 func_004CC518();                 // 0x004CC518
void func_004CCB20(s32, s32);        // 0x004CCB20
void func_004CD6F8(s32, s32, s32 *); // 0x004CD6F8
void func_005D7F08(s32, s32, s32);   // 0x005D7F08
void func_005D9A18(s32, s32, s32);   // 0x005D9A18
void func_005DA340(s32);             // 0x005DA340
void func_005DA918(s32, s32, s32);   // 0x005DA918
extern char data_006D16B8;
extern s32 data_006C3E58;
extern s32 data_006C3E60;
extern s32 data_006D1780;
extern s32 data_00831388;

void func_004CC1A8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCED);
    func_005D9A18(arg0, temp_s0, func_004CC0C0());
}

void func_004CC200(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = data_006C3E60;
    temp_s1 = func_00104B28(0xCEF);
    func_005D9A18(arg0, temp_s1, func_0048DF60(temp_s0 + 0x2F34));
}

void func_004CC270(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF4);
    func_005D9A18(arg0, temp_s0, func_004CC0C0());
}

void func_004CC558(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF2);
    func_005D9A18(arg0, temp_s0, func_00104B28(func_004CC518()));
}

void func_004CC5B8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF3);
    func_005D9A18(arg0, temp_s0, func_00104B28(func_004CC518()));
}

void func_004CC618(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF4);
    func_005D9A18(arg0, temp_s0, func_00104B28(func_004CC518()));
}

void func_004CC678(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF2);
    func_005D9A18(arg0, temp_s0, func_00104B28(0x971));
}

void func_004CC6D0(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF3);
    func_005D9A18(arg0, temp_s0, func_00104B28(0x971));
}

void func_004CC990(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCEB);
    func_005D9A18(arg0, temp_s0, func_004A8BD8());
}

void func_004CC9E8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF4);
    func_005D9A18(arg0, temp_s0, func_004A7718(func_004A76C8()));
}

void func_004CCAC8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCEB);
    func_005D9A18(arg0, temp_s0, func_004ACA08());
}

void func_004CCB20(s32 arg0, s32 arg1)
{
    func_005D9A18(arg1, func_00104B28(0xCF4), arg0 + 0x20);
}

void func_004CCBB8(s32 arg0)
{
    func_004CCB20(func_004AA090(), arg0);
}

void func_004CCCE8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF2);
    func_005D9A18(arg0, temp_s0, func_00104B28(0xA7A));
}

void func_004CCD40(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF2);
    func_005D9A18(arg0, temp_s0, func_00104B28(0xA80));
}

void func_004CD0D0(s32 arg0)
{
    data_00831388 = arg0;
}

s32 func_004CD0F8()
{
    return data_00831388;
}

void func_004CD120()
{
}

void *func_004CD140(s32 arg0)
{
    return (arg0 * 0x14) + &data_006D16B8;
}

void func_004CD178()
{
    func_0010FA58();
}

void func_004CD6F8(s32 arg0, s32 arg1, s32 *arg2)
{
    s32 temp_v0;

    temp_v0 = func_00104B28(*arg2);
    func_005DA340(temp_v0);
    func_005D7F08(arg0, 0, arg1);
    func_005DA918(arg0, temp_v0, arg1 - 1);
    *arg2 += 1;
}

void func_004CDE18()
{
    func_00159008(data_006C3E58, &data_006D1780);
}

