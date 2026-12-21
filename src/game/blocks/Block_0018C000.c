#include "common/types.h"

// Functions of 0x0018C000..0x0018FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0018C3C8();                              // 0x0018C3C8
void func_0018D880();                             // 0x0018D880
void func_0018E768(s32, s32, s32, s32, s32, s32); // 0x0018E768
extern s32 data_007DDF08;

void func_0018D8D0()
{
    data_007DDF08 = 0;
    func_0018D880();
}

void func_0018E8D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_0018E768(func_0018C3C8(), arg0, arg1, arg2, arg3, arg4);
}

/* Synthesized from m2c (0x0018C3A8) */
typedef struct UnkObj18C3A8
{
    char pad00[0x19C];
    s32 mField19C; /* 0x19C */
} UnkObj18C3A8;

void func_0018C3A8(UnkObj18C3A8 *arg0, s32 arg1)
{
    arg0->mField19C = arg1;
}

