#include "common/types.h"

// Functions of 0x0012C000..0x0012FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_0079EF20;
extern s32 data_00622148;
extern s32 data_0062214C;
extern s32 data_0079FBA0;

void *func_0012D0F0()
{
    return "";
}

void *func_0012D118()
{
    return "";
}

void func_0012D140()
{
}

f32 func_0012DEA8()
{
    return 0.0f;
}

void func_0012F608(s32 arg0)
{
    data_0079FBA0 = arg0;
}

void func_0012F730()
{
    data_0062214C = 0;
    data_00622148 -= 1;
}

void *func_0012F768()
{
    return ((data_00622148 + data_0062214C) << 6) + &data_0079EF20;
}
