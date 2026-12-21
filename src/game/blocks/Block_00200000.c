#include "common/types.h"

// Functions of 0x00200000..0x00203FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001FFD08();     // 0x001FFD08
void func_001FFD58();     // 0x001FFD58
s32 func_00309A48(s32);   // 0x00309A48
f32 func_003B0518();      // 0x003B0518
extern s32 data_00687670;

void func_00200248()
{
    func_001FFD08();
}

void func_00200270()
{
    func_001FFD58();
}

f32 func_00202720()
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (func_00309A48(data_00687670) != 0)
    {
        var_f0 = func_003B0518();
    }
    return var_f0;
}

void func_00202778()
{
}

void func_00202798()
{
}

void func_00202980()
{
}

void func_00203B88()
{
}
