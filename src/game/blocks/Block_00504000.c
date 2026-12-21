#include "common/types.h"

// Functions of 0x00504000..0x00507FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00473FC8(s32, s32);      // 0x00473FC8
s32 func_004F0A28(s32);            // 0x004F0A28
s32 func_00501DB0(s32);            // 0x00501DB0
s32 func_00501E40(s32);            // 0x00501E40
void func_00507140(s32, s32, s32); // 0x00507140
void func_00509818();              // 0x00509818
void func_0053FE68();              // 0x0053FE68
s16 func_00541778();               // 0x00541778
void func_0055BE48(s32, s32);      // 0x0055BE48
extern s32 data_00687670;
extern s32 data_006EA4E0;
extern s32 data_00836AD0;

void *func_00504A20()
{
    return &data_00836AD0;
}

s32 func_005071B0()
{
    return data_006EA4E0;
}

void func_005071D8(s32 arg0)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_v0;

    temp_v0 = func_00541778();
    if (temp_v0 >= 8)
    {
        temp_v0_2 = func_00501DB0(temp_v0 - 8);
        var_s1 = temp_v0_2;
        var_v0 = temp_v0_2 + 8;
    }
    else
    {
        var_s1 = func_00501E40(temp_v0);
        var_v0 = func_004F0A28(temp_v0);
    }
    func_00507140(var_v0, var_s1, 0x73);
    if (data_00687670 == 0x65)
    {
        func_0055BE48(arg0, 0x75);
        return;
    }
    func_00473FC8(arg0, 0x75);
}

void func_005072A8()
{
    func_0053FE68();
}

void func_00507EF8()
{
    func_00509818();
}

void func_004FF148(s32, s32);
void func_00506DE0(s32 arg0)
{
    func_004FF148(arg0, 2);
}
