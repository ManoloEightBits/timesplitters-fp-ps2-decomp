#include "common/types.h"

// Functions of 0x0016C000..0x0016FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0016C528(s32, s32, s32);                                               // 0x0016C528
void func_0016F018(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x0016F018
extern s32 data_00646008;
extern s32 data_0064600C;
extern s32 data_0064606C;

s32 func_0016C600(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (data_00646008 != 0)
    {
        return func_0016C528(arg1, arg2, arg3);
    }
    return 0;
}

s32 func_0016CC48(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + data_0064606C);
}

void func_0016E218()
{
}

void func_0016E238()
{
}

void func_0016E258()
{
}

void func_0016E278()
{
}

void func_0016E298()
{
}

void func_0016E2B8()
{
}

void func_0016E2D8()
{
}

void func_0016E2F8()
{
}

s32 func_0016E318(s32 arg0, s32 *arg1, s32 *arg2)
{
    *arg1 = 0x7F7F7F19;
    *arg2 = 0x19;
    return 0;
}

s32 func_0016E350()
{
    return 0;
}

void func_0016E370()
{
}

void func_0016E390()
{
}

void func_0016E3B0()
{
}

void func_0016E3D0()
{
}

void func_0016E3F0()
{
}

void func_0016F360(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8)
{
    func_0016F018(1, arg0, arg1, arg2, arg3, arg4, arg5, arg6, 0, arg7, arg_sp0, arg_sp8);
}

s32 func_0016F910(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + data_0064600C);
}
