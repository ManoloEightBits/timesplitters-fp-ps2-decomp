#include "common/types.h"

// Functions of 0x00124000..0x00127FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0010E7E8(s32);   // 0x0010E7E8
void func_001240E0(s32);  // 0x001240E0
void func_00124198();     // 0x00124198
void func_001C8868(s32);  // 0x001C8868
void func_00277A60(s32);  // 0x00277A60
s32 func_004F5550();      // 0x004F5550
s32 func_004F6AA0(s32);   // 0x004F6AA0
extern s32 data_0061ED50;
extern s32 data_00621FF4;
extern s32 data_00622078;
extern s32 data_0062213C;
extern s32 data_00653AAC;

void func_00124228()
{
}

void func_00124248()
{
}

void func_00127140()
{
    if (data_0061ED50 != data_0062213C)
    {
        func_001240E0(data_0062213C);
        if (func_004F5550() == 0)
        {
            func_00277A60(1);
        }
    }
}

s32 func_00127218()
{
    s32 var_v0;

    var_v0 = 0;
    if (((u32) (data_00621FF4 - 8) < 2U) || (data_00621FF4 == 3))
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_00127260()
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_00621FF4 == 1) || (data_00621FF4 == 3) || (data_00621FF4 == 7) || (data_00621FF4 == 0xB) || (data_00621FF4 == 0xC) || (data_00621FF4 == 0xD))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_00127368()
{
    func_001C8868(data_00653AAC);
}

void func_00127398()
{
    if ((data_0061ED50 == data_0062213C) && (func_0010E7E8(func_004F6AA0(0)) & 0x800))
    {
        func_00124198();
        if (data_00622078 == 0)
        {
            func_00277A60(0);
        }
    }
}

void func_00127420()
{
}

void func_00127440()
{
}
