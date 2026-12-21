#include "common/types.h"

// Functions of 0x00390000..0x00393FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_00391D30();      // 0x00391D30
extern s32 data_006A2C0C;
extern s32 data_006A2C10;
extern s32 data_008293A8;

void func_00391D08()
{
    func_00391D30();
}

s32 func_003927A0()
{
    return data_006A2C0C;
}

s32 func_003927C8()
{
    return data_008293A8;
}

s32 func_00392828(s32 arg0)
{
    return data_006A2C10 & (1 << arg0);
}

void func_00392858(s32 arg0)
{
    data_006A2C10 |= 1 << arg0;
}

void func_00392890(s32 arg0)
{
    data_006A2C10 = arg0;
}

s32 func_003928B8()
{
    return data_006A2C10;
}
