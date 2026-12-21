#include "common/types.h"

// Functions of 0x004E0000..0x004E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_003DBE50(s32);   // 0x003DBE50
s32 func_004E0A68();      // 0x004E0A68
void func_004E1898();     // 0x004E1898
void func_004E1DD0();     // 0x004E1DD0
void func_004E3D90(s32);  // 0x004E3D90
extern s32 data_006D6C10;
extern s32 data_006D6C1C;
extern s32 data_006D6C20;
extern s32 data_006D6C24;
extern s32 data_006D6C28;

s32 func_004E0B18(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_004E0A68() != 0)
    {
        var_s1 = func_003DBE50(arg0) == 0;
    }
    return var_s1;
}

void func_004E1D70()
{
    if (data_006D6C10 > 0)
    {
        data_006D6C1C = 0;
        data_006D6C20 = 0;
        data_006D6C24 = 0;
        data_006D6C28 = 0;
        func_004E1898();
        data_006D6C10 = 0;
    }
}

void func_004E1DD0()
{
    data_006D6C10 = 0;
}

void func_004E1DF8()
{
    func_004E1DD0();
}

s32 func_004E1E80()
{
    return data_006D6C1C;
}

void func_004E3EB8()
{
    func_004E3D90(0);
}
