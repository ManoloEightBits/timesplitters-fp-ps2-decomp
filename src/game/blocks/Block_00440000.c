#include "common/types.h"

// Functions of 0x00440000..0x00443FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void *func_00141CD8(s32);            // 0x00141CD8
s32 func_005D7CC0(s32, void *, s32); // 0x005D7CC0
extern char data_0064377C;
extern s32 data_00643670;
extern s32 data_006B4D80;
extern s32 data_006B4D94;

s32 func_004402D0()
{
    return data_006B4D80;
}

s32 func_00440970()
{
    return 0;
}

s32 func_00440990()
{
    return 0;
}

s32 func_00440CA8()
{
    return data_006B4D80 != 4;
}

s32 func_00441900()
{
    return func_005D7CC0(func_00141CD8(data_006B4D94), (data_00643670 * 0x1E8) + &data_0064377C, 0x80) != 0;
}

/* Synthesized from m2c (0x00441CD0) */
typedef struct UnkObj441CD0_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj441CD0_arg1;

void func_00441CD0(s32 arg0, UnkObj441CD0_arg1 *arg1)
{
    data_006B4D94 = arg1->mFieldC8;
}

