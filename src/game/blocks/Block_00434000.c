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

extern s32 data_00685E90;
extern char data_006A7DE8;
extern char data_006B5438;
s32 func_00109BC0(s32, s32);
s32 func_00109CB8(s32, s32, s32, s32);
s32 func_00109D58(s32, s32);

/* Synthesized from m2c (0x00435550) */
typedef struct UnkObj435550_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj435550_temp_s0;
typedef struct UnkObj435550_temp_t1
{
    char pad00[0x160];
    s32 mField160; /* 0x160 */
    s32 mField164; /* 0x164 */
} UnkObj435550_temp_t1;

void func_00435550(s32 arg0, s32 arg1)
{
    s32 temp_v0;
    void *temp_s0;
    void *temp_t1;

    temp_t1 = (arg0 * 0x16C) + &data_006B5438;
    if (arg1 != -1)
    {
        temp_v0 = func_00109CB8(0, ((UnkObj435550_temp_t1 *)temp_t1)->mField160, ((UnkObj435550_temp_t1 *)temp_t1)->mField164, arg1);
        if ((temp_v0 >= 0) && (func_00109BC0(0, temp_v0) != 0))
        {
            temp_s0 = data_00685E90 + (*(s16 *)((arg1 * 2) + (u8 *)&data_006A7DE8) * 0x30);
            ((UnkObj435550_temp_s0 *)temp_s0)->mField04 = func_00109D58(0, temp_v0);
        }
    }
}
