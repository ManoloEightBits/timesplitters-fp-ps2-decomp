#include "common/types.h"

// Functions of 0x00364000..0x00367FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
void func_0018C410(s32);     // 0x0018C410
extern s32 data_00828730;
extern s32 data_0082873C;

void func_00364938()
{
    func_0018C410(0x51A);
    func_0018C410(0x51D);
    func_0018C410(0x51E);
    func_0018C410(0x51F);
    func_0018C410(0x526);
    func_0018C410(0x52B);
    func_0018C410(0x52D);
    func_0018C410(0x52E);
    func_0018C410(0x52F);
    func_0018C410(0x530);
    func_0018C410(0x531);
    func_0018C410(0x532);
    func_0018C410(0x533);
    func_0018C410(0x534);
    func_0018C410(0x535);
    func_0018C410(0x538);
    func_0018C410(0x53E);
    func_0018C410(0x51B);
    func_0018C410(0x745);
    func_0018C410(0x539);
    func_0018C410(0x537);
    func_0018C410(0x541);
    func_0018C410(0x53A);
    func_00111F70(0x13F9);
    func_00111F70(0xD30);
    func_00111F70(0x13F7);
    func_00111F70(0x13F0);
    func_00111F70(0x13F1);
    func_00111F70(0x13F2);
    func_00111F70(0x13F3);
    func_00111F70(0x13F4);
    func_00111F70(0x13F5);
    func_00111F70(0x193);
    func_00111F70(0x194);
    func_00111F70(0x186);
    func_00111F70(0x188);
    func_00111F70(0x189);
    func_00111F70(0x18A);
    func_00111F70(0x18B);
    func_00111F70(0x18C);
}

void func_00364CF0()
{
    data_00828730 = 0;
}

void func_003657A0()
{
    data_0082873C = func_001079D8(0x10, 1);
}
