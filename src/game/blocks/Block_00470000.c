#include "common/types.h"

// Functions of 0x00470000..0x00473FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00142138();               // 0x00142138
s32 func_00159008(s32, void *);    // 0x00159008
void func_0043A4E0(s32, s32, s32); // 0x0043A4E0
void func_0044D8F8();              // 0x0044D8F8
void func_00479408();              // 0x00479408
extern s32 data_00628EA0;
extern s32 data_006B6A18;
extern s32 data_0082E9D0;

s32 func_00470B98()
{
    return (data_00628EA0 & 0x08000040) != 0;
}

void func_00470C40()
{
    func_00159008(data_0082E9D0, &data_006B6A18);
}

void func_00470C78()
{
    func_00479408();
}

void func_00473B98()
{
}

void func_00473D90()
{
}

void func_00473DB0()
{
    func_0044D8F8();
}

void func_00473EC8(s32 arg0)
{
    func_0043A4E0(arg0, 1, func_00142138());
}
