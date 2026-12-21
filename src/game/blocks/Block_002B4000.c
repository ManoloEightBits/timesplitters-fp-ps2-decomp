#include "common/types.h"

// Functions of 0x002B4000..0x002B7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00107B28(s32, s32, s32);  // 0x00107B28
void func_002B4420();              // 0x002B4420
void func_002B4AE0();              // 0x002B4AE0
extern s32 data_0066EB48;

s32 func_002B4010()
{
    return 0;
}

void func_002B4030()
{
}

void func_002B4050()
{
}

void func_002B4070()
{
}

void func_002B4090()
{
}

void func_002B44C8()
{
    func_002B4420();
}

void func_002B4B50()
{
    data_0066EB48 = func_00107B28(0x20, 0x194, 1);
    func_002B4AE0();
}

void func_002B5CD0()
{
}

void func_002B4698(s32, s32, s32);
s32 func_005D7260(s32);
void func_002B4648(s32 arg0, s32 arg1)
{
    func_002B4698(arg0, func_005D7260(arg1 * 4), arg1);
}
