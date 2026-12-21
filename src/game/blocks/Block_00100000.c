#include "common/types.h"

// Functions of 0x00100000..0x00103FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0060CDA8;
extern s32 data_0060CDAC;
extern s32 data_0060CDCC;
extern s32 data_0060CDD0;
extern s32 data_0060CDD4;
extern s32 data_0060CDD8;
extern s32 data_0060CDDC;
extern s32 data_0060CDE0;

s32 func_00100A00()
{
    return data_0060CDA8;
}

s32 func_00100A28()
{
    return data_0060CDAC;
}

s32 func_00100A50()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_0060CDAC == 9)
    {
        var_v0 = data_0060CDA8 == 0x10;
    }
    return var_v0;
}

void func_00100A90()
{
}

void func_00100AB0()
{
}

s32 func_00101F58()
{
    data_0060CDCC = 1;
    return 1;
}

s32 func_00101F88()
{
    data_0060CDD0 = 1;
    return 1;
}

s32 func_00101FB8()
{
    data_0060CDD4 = 0;
    return 1;
}

s32 func_00101FE0()
{
    data_0060CDD8 = 1;
    return 1;
}

s32 func_00102010()
{
    data_0060CDDC = 1;
    return 1;
}

s32 func_00102040()
{
    data_0060CDE0 = 1;
    return 1;
}
