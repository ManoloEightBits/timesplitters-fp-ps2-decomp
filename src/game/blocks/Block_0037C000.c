#include "common/types.h"

// Functions of 0x0037C000..0x0037FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);       // 0x001079D8
void func_00111F70(s32);           // 0x00111F70
void func_0018C410(s32);           // 0x0018C410
void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_0069E374;
extern s32 data_0069E698;
extern s32 data_0069E878;

void func_0037D590()
{
    data_0069E374 = func_001079D8(0x140, 1);
    func_0018C410(0x111);
    func_0018C410(0x112);
    func_0018C410(0x113);
    func_0018C410(0x114);
    func_00111F70(0xD7D);
    func_00111F70(0xD7C);
    func_00111F70(0xD7E);
    func_00111F70(0xD7F);
    func_00111F70(0x1623);
}

void func_0037F738()
{
    data_0069E698 = func_001079D8(0x130, 1);
    func_00111F70(0xD82);
}

void func_0037F778()
{
    func_005D7F08(data_0069E698, 0, 0x124);
}

void func_0037F7B0()
{
}

void func_0037FF00()
{
    func_005D7F08(data_0069E878, 0, 0x14);
}
