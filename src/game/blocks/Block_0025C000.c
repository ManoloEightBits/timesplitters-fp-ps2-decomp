#include "common/types.h"

// Functions of 0x0025C000..0x0025FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0025FE10(s32, s32); // 0x0025FE10
void func_0025FEC0(s32, s32); // 0x0025FEC0
extern s32 data_00661CEC;

void func_0025C8C8()
{
    data_00661CEC = -1;
}

void func_0025FF70(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg0 == 0)
    {
        func_0025FE10(arg1, arg2);
        return;
    }
    func_0025FEC0(arg1, arg2);
}
