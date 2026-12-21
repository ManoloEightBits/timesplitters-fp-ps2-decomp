#include "common/types.h"

// Functions of 0x002CC000..0x002CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CDE08(s32, s32); // 0x002CDE08
extern char data_00671AD8;
extern void * data_00671420;

void func_002CC068()
{
}

void func_002CC550(s32 arg0)
{
    data_00671420 = (arg0 * 0x2C8) + &data_00671AD8;
}

void func_002CD660(s32 arg0)
{
    *(s32 *)0x1000B430 = arg0;
    *(s32 *)0x1000B420 = 0;
    *(s32 *)0x1000B400 = 0x105;
}

void func_002CD6A8(s32 arg0, s32 arg1)
{
    *(s32 *)0x1000B010 = arg0;
    *(u32 *)0x1000B020 = (u32) (arg1 << 0xA) >> 4;
    *(s32 *)0x1000B000 = 0x100;
}

void func_002CE0A0(s32 arg0, s32 arg1)
{
    func_002CDE08(arg1, arg0);
}

void func_002CF5F8()
{
}

/* Synthesized from m2c (0x002CF2D8) */
typedef struct UnkObj2CF2D8
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj2CF2D8;

u16 func_002CF2D8(UnkObj2CF2D8 *arg0)
{
    return arg0->mField02;
}

