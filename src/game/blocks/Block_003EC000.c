#include "common/types.h"

// Functions of 0x003EC000..0x003EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_003EBE18();        // 0x003EBE18
void func_0040CBD8();        // 0x0040CBD8
extern s32 data_006B0A30;

void func_003EC010()
{
    data_006B0A30 = func_001079D8(0x4C80, 1);
    func_0040CBD8();
    func_003EBE18();
}

extern s32 data_0064A188;

/* Synthesized from m2c (0x003EC4A0) */
typedef struct UnkObj3EC4A0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3EC4A0;
typedef struct UnkObj3EC4A0_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj3EC4A0_temp_t3;

s32 func_003EC4A0(UnkObj3EC4A0 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f6;
    s32 *var_t1;
    s32 var_t2;
    s32 var_v0;
    void *temp_t3;

    var_f6 = 3.4028235e+38f;
    var_v0 = 0;
    var_t1 = data_006B0A30 + 0x4BF0;
    var_t2 = 0;
    do
    {
        temp_t3 = (*var_t1 << 5) + data_0064A188;
        temp_f1 = ((UnkObj3EC4A0_temp_t3 *)temp_t3)->mField0C - arg0->mField00;
        temp_f2 = ((UnkObj3EC4A0_temp_t3 *)temp_t3)->mField10 - arg0->mField04;
        temp_f0 = ((UnkObj3EC4A0_temp_t3 *)temp_t3)->mField14 - arg0->mField08;
        temp_f0_2 = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
        var_t1 = (s32 *)((u8 *)var_t1 + 4);
        if (temp_f0_2 < var_f6)
        {
            var_f6 = temp_f0_2;
            var_v0 = var_t2;
        }
        var_t2 += 1;
    } while (var_t2 < 0xD);
    return var_v0;
}

/* Synthesized from m2c (0x003ECBC0) */
typedef struct UnkObj3ECBC0_data_006B0A30
{
    char pad00[0x3E80];
    s32 mField3E80; /* 0x3E80 */
    s32 mField3E84; /* 0x3E84 */
} UnkObj3ECBC0_data_006B0A30;

void func_003ECBC0(void)
{
    f32 *var_t2;
    s32 var_t1;

    var_t1 = 0x1F3;
    var_t2 = data_006B0A30 + 0x18;
    do
    {
        *var_t2 = 3.4028235e+38f;
        var_t1 -= 1;
        var_t2 = (f32 *)((u8 *)var_t2 + 0x20);
    } while (var_t1 >= 0);
    ((UnkObj3ECBC0_data_006B0A30 *)data_006B0A30)->mField3E80 = 0x1F3;
    ((UnkObj3ECBC0_data_006B0A30 *)data_006B0A30)->mField3E84 = 0;
}
