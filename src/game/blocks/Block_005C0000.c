#include "common/types.h"

/* Synthesized from m2c (0x005C3F28) */
typedef struct UnkObj5C3F28_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5C3F28_arg3;
typedef struct UnkObj5C3F28_temp_a1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5C3F28_temp_a1;

void func_005C3F28(s32 arg0, s32 arg1, s32 arg2, UnkObj5C3F28_arg3 *arg3)
{
    void *temp_a1;

    temp_a1 = arg1 + (arg0 * 8);
    arg3->mField00 = (f32) ((UnkObj5C3F28_temp_a1 *)temp_a1)->mField00;
    arg3->mField04 = (f32) ((UnkObj5C3F28_temp_a1 *)temp_a1)->mField04;
}

/* Multiplies each value by the next power of arg3. */
void func_005C06C0(f32 *arg0, f32 *arg1, s32 arg2, f32 arg3)
{
    s32 i;
    f32 factor = 1.0f;

    for (i = 0; i <= arg2; i++)
    {
        arg1[i] = arg0[i] * factor;
        factor *= arg3;
    }
}

typedef struct UnkObj5C38B8
{
    u8 *mField00;
    u16 mField04;
    u16 *mField08;
    u8 *mField0C;
} UnkObj5C38B8;

/* Takes arg2 bits (at most 8) from a circular buffer. */
void func_005C38B8(UnkObj5C38B8 *arg0, u8 *arg1, s32 arg2)
{
    u16 *pos = arg0->mField08;
    u8 *bit = arg0->mField0C;
    u16 size = arg0->mField04;
    u8 *data = arg0->mField00 + *pos;
    s32 mask = (1 << arg2) - 1;
    u8 start = *bit;
    s32 end = start + arg2;
    s32 taken;

    if (end >> 3)
    {
        taken = 8 - start;
        *arg1 = *data++ >> start;
        if (++*pos >= size)
        {
            *pos = 0;
            data = arg0->mField00;
        }
        end -= 8;
        *arg1 |= (*data & (mask >> taken)) << taken;
    }
    else
    {
        *arg1 = (*data >> start) & mask;
        if (end == 8)
        {
            end = 0;
            if (++*pos >= size)
            {
                *pos = 0;
            }
        }
    }
    *bit = end;
}

/* Synthesized from m2c (0x005C0878) */
typedef struct UnkObj5C0878_var_a0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5C0878_var_a0;

void func_005C0878(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5)
{
    f32 temp_f1;
    s32 *var_a4;
    s32 temp_a2;
    s32 var_a1;
    s32 var_v1;
    void *var_a0;

    arg1 = arg1 + 1;
    var_a1 = arg1 + 1;
    arg2 = arg2 - 1;
    var_v1 = 0;
    if (arg1 < arg2)
    {
        var_a0 = (arg1 * 4) + arg0;
        do
        {
            temp_f1 = ((UnkObj5C0878_var_a0 *)var_a0)->mField00;
            if (!(!((*(f32 *)((u8 *)var_a0 - 0x4)) <= temp_f1) || !(((UnkObj5C0878_var_a0 *)var_a0)->mField04 < temp_f1) || (*arg4 = arg1, var_a0 += 4, (s32) arg4 += 4, var_v1 += 1, arg1 += 1, (var_v1 != arg3))))
            {
                break;
            }
            var_a1 += 1;
            var_a0 += 4;
            arg1 += 1;
        } while (arg1 < arg2);
    }
    *arg5 = var_v1;
}
