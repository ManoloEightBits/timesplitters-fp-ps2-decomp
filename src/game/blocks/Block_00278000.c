#include "common/types.h"

// Functions of 0x00278000..0x0027BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00279F50();     // 0x00279F50
extern s32 data_0066B400;
extern s32 data_0066B404;
extern s32 data_0066B408;
extern s32 data_0066B40C;
extern s32 data_0066B410;
extern s32 data_0066B414;
extern s32 data_0066B418;
extern s32 data_0066B54C;

s32 func_0027B920()
{
    return data_0066B54C == 0;
}

void func_0027B948(s32 arg0)
{
    data_0066B414 = arg0;
}

void func_0027B9C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_0066B400 = arg0;
    data_0066B404 = arg1;
    data_0066B408 = arg2;
    data_0066B40C = arg3;
}

void func_0027BA00(s32 arg0)
{
    data_0066B418 = arg0;
    data_0066B410 = 0;
}

void func_0027BF18()
{
    func_00279F50();
}
