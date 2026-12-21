#include "common/types.h"

// Functions of 0x00244000..0x00247FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_0080D250;
extern s32 data_0080D248;

void func_00245110()
{
}

void func_002461F8()
{
}

void func_00246250()
{
}

void func_00246270()
{
}

void func_00246290()
{
}

void *func_002470B0()
{
    s32 temp_t2;
    void *var_v0;

    temp_t2 = data_0080D248;
    if (temp_t2 < 0x11)
    {
        data_0080D248 = temp_t2 + 1;
        var_v0 = (temp_t2 * 0x144) + &data_0080D250;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}
