#include "common/types.h"

// Functions of 0x005B0000..0x005B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005B0DE8()
{
}

void func_005B0DF0()
{
}

void func_005B0DF8()
{
}

void func_005B1480(s32, s32);
s32 func_005AF0B8();

/* Synthesized from m2c (0x005B0BF8) */
void func_005B0BF8(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_005AF0B8();
    if (temp_v0 != 0)
    {
        func_005B1480(temp_v0, arg1);
    }
}

void func_005B2D48();

/* Synthesized from m2c (0x005B2DD0) */
void func_005B2DD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_005B2D48(arg0, arg1, arg2, arg3, 0x21);
}

/* Synthesized from m2c (0x005B2DE8) */
void func_005B2DE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_005B2D48(arg0, arg1, arg2, arg3, 0x22);
}

void func_005B26D8();

/* Synthesized from m2c (0x005B2EE0) */
void func_005B2EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_005B26D8(arg0, arg1, arg2, 9, arg3, 0x10);
}
