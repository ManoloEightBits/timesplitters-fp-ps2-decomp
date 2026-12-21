#include "common/types.h"

// Functions of 0x00150000..0x00153FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00161DD0(s32); // 0x00161DD0
void func_00161E68(s32); // 0x00161E68
void func_00161F00(s32); // 0x00161F00
void func_00161F98(s32); // 0x00161F98

void func_00152C40(s32 arg0, s32 arg1)
{
    switch (arg0)                                   /* irregular */
    {
    case 0:
        func_00161F00(arg1);
        return;
    case 3:
        func_00161DD0(arg1);
        return;
    case 2:
        func_00161E68(arg1);
        return;
    case 1:
        func_00161F98(arg1);
        return;
    }
}
