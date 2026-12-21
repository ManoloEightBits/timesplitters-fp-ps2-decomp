#include "common/types.h"

// Functions of 0x0014C000..0x0014FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0014CCC0(s32, s32, s32, s32); // 0x0014CCC0
s32 func_0014E468(s32);                 // 0x0014E468
void func_0014E4B0(s32, s32);           // 0x0014E4B0
extern s32 data_00643674;
extern s32 data_00643E20;
extern s32 data_00643E2C;

void func_0014C030()
{
}

void func_0014CC88(s32 arg0, s32 arg1, s32 arg2)
{
    func_0014CCC0(0, arg0, arg1, arg2);
}

s32 func_0014E360()
{
    return data_00643E20;
}

s32 func_0014E388()
{
    return data_00643E2C;
}

void func_0014E4D0(s32 arg0)
{
    if (data_00643674 != 0)
    {
        func_0014E4B0(func_0014E468(data_00643674), arg0);
    }
}
