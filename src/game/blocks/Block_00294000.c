#include "common/types.h"

// Functions of 0x00294000..0x00297FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005806E8(s32, s32); // 0x005806E8
extern s32 data_00814580;

void func_00294A98()
{
}

s32 func_00294AB8(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x140;
}

s32 func_00294AF0(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x14C;
}

s32 func_00294B28(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x134;
}

s32 func_00294BB8(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x17C;
}

s32 func_00294BF0(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x188;
}

s32 func_00294C28(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9);
}

void func_00294C58(s32 arg0, s32 arg1)
{
    func_005806E8(arg1, data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x80);
}

void func_00295AD8(s32, s32);
void func_00295AB0(s32 arg0)
{
    func_00295AD8(arg0, 1);
}
