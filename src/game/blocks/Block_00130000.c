#include "common/types.h"

// Functions of 0x00130000..0x00133FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0012F7A8();          // 0x0012F7A8
void func_00130EA0(s32, f32); // 0x00130EA0
void func_001320D0();         // 0x001320D0
void func_00133FA0();         // 0x00133FA0
extern s32 data_006221A8;
extern s32 data_00627BB8;
extern s32 data_00627BE4;

void func_00130BF0()
{
    data_006221A8 = 0;
}

void func_00130C18()
{
}

void func_00130C38()
{
}

void func_00130C90()
{
}

void func_00130F40(f32 fparg0)
{
    func_00130EA0(func_0012F7A8(), fparg0);
}

void func_001320D0()
{
    data_00627BB8 = 0;
}

void func_00133980()
{
}

s32 func_00133A00()
{
    return data_00627BE4;
}

void func_00133F78()
{
    func_00133FA0();
}
