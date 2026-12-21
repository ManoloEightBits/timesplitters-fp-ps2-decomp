#include "common/types.h"

// Functions of 0x002E4000..0x002E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002E51B8();                 // 0x002E51B8
void func_002E6830();                 // 0x002E6830
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_00826440;
extern s32 data_00826444;
extern s32 data_00826600;
extern s32 data_00826610;
extern s32 data_00826750;

void func_002E4048()
{
loop_1:
    goto loop_1;
}

void func_002E4500()
{
}

void func_002E4520()
{
}

s32 func_002E4540()
{
    return 0;
}

s32 func_002E4560()
{
    return 0;
}

s32 func_002E4580()
{
    return 0;
}

s32 func_002E45A0()
{
    return data_00826440;
}

s32 func_002E45C8()
{
    return data_00826444;
}

void func_002E51B8()
{
    func_005D7F08(&data_00826610, 0, 0x140);
    data_00826750 = 0;
}

void func_002E6890()
{
    func_002E6830();
}

void func_002E7898()
{
    data_00826600 = 1;
}

void func_002E78C0()
{
    data_00826600 = 0;
}
