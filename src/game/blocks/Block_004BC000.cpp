#include "common/types.h"

// Functions of 0x004BC000..0x004BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_00159190();        // 0x00159190
u8 *func_004BCCE8(s32, s32); // 0x004BCCE8
void func_004BCCE8(s32);     // 0x004BCCE8
s32 func_004BD098();         // 0x004BD098
void func_004BE040();        // 0x004BE040
extern s32 data_006C3EAC;

s32 func_004BCDA8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006C3EAC != 0)
    {
        var_v0 = *func_004BCCE8(data_006C3EAC, 0xC77668) != 0;
    }
    return var_v0;
}

s32 func_004BD098()
{
    return 0x6F0;
}

s32 func_004BD1A8(s32 arg0)
{
    return func_004BD098() + (arg0 << 0xF);
}

void func_004BDBE0()
{
}

void func_004BE0B8()
{
    func_00159190();
}

void func_004BE0E0()
{
    func_004BE040();
}

void func_004BFA18()
{
}
