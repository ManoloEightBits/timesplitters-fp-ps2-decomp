#include "common/types.h"

// Functions of 0x0052C000..0x0052FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_0052EFF8(s32);              // 0x0052EFF8
void func_0052F9B0();                 // 0x0052F9B0
extern s32 data_006EFF80;
extern s32 data_00839340;
extern s32 data_00839348;
extern s32 data_00839548;
extern s32 data_0083A8F4;
extern s32 data_0083B140;

void func_0052EF40(s32 arg0)
{
    data_00839548 = arg0;
}

void func_0052F038()
{
    func_0052EFF8(data_00839548);
}

s32 func_0052F1D0()
{
    return data_0083A8F4 == 1;
}

s32 func_0052F620()
{
    return 1;
}

s32 func_0052F640()
{
    return 4;
}

void *func_0052F660()
{
    return &data_00839340;
}

void func_0052F688()
{
}

void func_0052F6A8()
{
}

void func_0052F6C8()
{
}

s32 func_0052F6E8()
{
    return 1;
}

void func_0052F708()
{
}

void func_0052F728()
{
}

void *func_0052F7C8()
{
    return &data_00839348;
}

void func_0052F9E0()
{
}

s32 func_0052FA30()
{
    s32 var_v0;

    var_v0 = 2;
    if (data_0083B140 == 0)
    {
        func_0052F9B0();
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_0052FC50()
{
    return data_006EFF80 != 0;
}

