#include "common/types.h"

// Functions of 0x0057C000..0x0057FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00572990(s32, s32 *);      // 0x00572990
void func_00573338();                // 0x00573338
void func_0057BCB8();                // 0x0057BCB8
void func_0057C448();                // 0x0057C448
void func_0057C588();                // 0x0057C588
void func_0057C7C0();                // 0x0057C7C0
void func_0057CB78();                // 0x0057CB78
void func_0057CCF0(s32);             // 0x0057CCF0
void func_0057CF30();                // 0x0057CF30
void func_0057E3B0();                // 0x0057E3B0

void func_0057C698()
{
    func_0057C448();
    func_0057C588();
    func_0057CB78();
    func_0057CCF0(2);
    func_0057CF30();
    func_00573338();
    func_0057C7C0();
    func_0057BCB8();
    func_0057E3B0();
}

void func_0057E658(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    func_00572990(2, &sp0);
}

void func_0057E6B0(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    func_00572990(4, &sp0);
}

void func_0057E708(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    func_00572990(0x21, &sp0);
}

void func_0057E7D0(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    func_00572990(-8, &sp0);
}

void func_0057E7F8(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    func_00572990(-9, &sp0);
}

void func_0057E820(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    func_00572990(0x10, &sp0);
}
