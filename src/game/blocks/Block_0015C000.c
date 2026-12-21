#include "common/types.h"

// Functions of 0x0015C000..0x0015FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00644E44;
extern s32 data_00644E48;
extern s32 data_00644E4C;
extern s32 data_007CB198;
extern s32 data_007CB19C;
extern s32 data_007CB1A0;
extern s32 data_007CB1A4;
extern s8 data_007CAD98;

void func_0015EBD8()
{
}

void func_0015F058(s32 arg0)
{
    *((arg0 << 8) + &data_007CAD98) = 0;
}

void func_0015F088()
{
    s32 var_t2;
    s8 *var_t3;

    var_t2 = 3;
    var_t3 = &data_007CAD98;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 += 0x100;
    } while (var_t2 >= 0);
}

void func_0015FD60()
{
    data_007CB198 = 0;
    data_007CB19C = 0;
    data_007CB1A0 = 0;
    data_007CB1A4 = 0;
}

s32 func_0015FEE0()
{
    return data_00644E44;
}

s32 func_0015FF70()
{
    return data_00644E48;
}

s32 func_0015FFF0()
{
    return data_00644E4C;
}
