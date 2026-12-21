#include "common/types.h"

// Functions of 0x00520000..0x00523FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0027C138(void *, s32, s32, s32); // 0x0027C138
s32 func_0027C1D0(void *);                 // 0x0027C1D0
s32 func_0027C248(s32 *);                  // 0x0027C248
void func_00517C88(void *, s32);           // 0x00517C88
void func_00522E90();                      // 0x00522E90
void func_005D7F08(s32, s32, s32);         // 0x005D7F08
extern s32 data_006EE9E0;
extern s32 data_006EEB98;
extern s32 data_006EEB9C;
extern s32 data_006EEBA0;
extern s32 data_006EEBA8;

s32 func_00520080()
{
    return 1;
}

void func_00521400()
{
}

void func_00521D70(s32 arg0)
{
    func_00517C88(&data_006EE9E0, arg0);
}

void func_00522710()
{
    data_006EEBA0 = 1;
    data_006EEB98 = 0;
    data_006EEB9C = 0;
    func_00522E90();
}

void func_00522750()
{
    func_00522E90();
}

void func_00523FA0()
{
    func_0027C138(&data_006EEBA8, 0xA0, func_0027C248(&data_006EEBA8), 0xF);
}

s32 func_00523FF0()
{
    s32 temp_v0;

    temp_v0 = func_0027C1D0(&data_006EEBA8);
    func_005D7F08(temp_v0, 0, 0xA0);
    return temp_v0;
}
