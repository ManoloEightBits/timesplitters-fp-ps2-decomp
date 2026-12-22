#include "common/types.h"

// Functions of 0x00228000..0x0022BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00660EFC;
extern s32 data_0076E880;

void func_00229F80()
{
    if (data_0076E880 == 0)
    {
        data_00660EFC = 0;
    }
}

extern s32 data_00660F38;

/* Synthesized from m2c (0x00228020) */
typedef struct UnkObj228020
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj228020;
typedef struct UnkObj228020_elem
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj228020_elem;

f32 func_00228020(UnkObj228020 *arg0)
{
    return (arg0->mField00 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField14) + (arg0->mField04 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField18) + (arg0->mField08 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField1C);
}

extern s32 data_00660DE8;

/* Synthesized from m2c (0x0022BBF0) */
s32 *func_0022BBF0(s32 arg0)
{
    s32 *var_t0;
    s32 *var_t2;
    s32 *var_v0;
    s32 temp_t3;
    s32 var_t1;
    u32 var_a7;

    var_t0 = &data_00660DE8;
    var_a7 = 0;
loop_1:
    var_t1 = 0;
    var_t2 = var_t0;
loop_2:
    temp_t3 = *var_t2;
    var_t2 = (s32 *)((u8 *)var_t2 + 4);
    if ((temp_t3 == 0) || (var_v0 = var_t0, (arg0 != temp_t3)))
    {
        var_t1 += 1;
        if (var_t1 >= 4)
        {
            var_a7 += 1;
            var_t0 = (s32 *)((u8 *)var_t0 + 0x44);
            if (var_a7 >= 4U)
            {
                var_v0 = NULL;
            }
            else
            {
                goto loop_1;
            }
        }
        else
        {
            goto loop_2;
        }
    }
    return var_v0;
}
