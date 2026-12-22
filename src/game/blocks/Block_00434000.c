#include "common/types.h"

// Functions of 0x00434000..0x00437FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00114660();     // 0x00114660
void func_00434C98(s32);  // 0x00434C98
extern s32 data_006B1690;

void func_00434DA0()
{
    s32 var_s0;

    var_s0 = 0;
    data_006B1690 = 0;
    func_00114660();
    do
    {
        func_00434C98(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
}

extern s32 data_006B4D80;

/* Synthesized from m2c (0x00435610) */
typedef struct UnkObj435610_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
} UnkObj435610_elem;

s32 func_00435610(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (((UnkObj435610_elem *)(u8 *)(&data_006B4D80))->mField0C == 7)
    {
        var_v0 = (u32) (((UnkObj435610_elem *)(u8 *)(&data_006B4D80))->mField20 - 6) < 3U;
    }
    return var_v0;
}
