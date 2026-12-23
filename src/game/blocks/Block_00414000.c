#include "common/types.h"

extern char data_006B0E50;

/* Synthesized from m2c (0x00416998) */
s32 func_00416998(s32 arg0, s32 arg1)
{
    return *(s32 *)((((arg1 * 4) + arg0) * 4) + (u8 *)&data_006B0E50);
}

/* Synthesized from m2c (0x00414B78) */
typedef struct UnkObj414B78_var_a0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj414B78_var_a0;

void func_00414B78(void *arg0)
{
    f32 temp_f2;
    s32 temp_t2;
    void *var_a0;

    var_a0 = arg0;
    temp_t2 = var_a0 + 0x4B0;
    do
    {
        if (18.0f < ((UnkObj414B78_var_a0 *)var_a0)->mField00)
        {
            ((UnkObj414B78_var_a0 *)var_a0)->mField00 = 0.0f;
        }
        temp_f2 = ((UnkObj414B78_var_a0 *)var_a0)->mField04;
        ((UnkObj414B78_var_a0 *)var_a0)->mField00 = (f32) (((UnkObj414B78_var_a0 *)var_a0)->mField00 + temp_f2);
        ((UnkObj414B78_var_a0 *)var_a0)->mField08 = (f32) (((UnkObj414B78_var_a0 *)var_a0)->mField08 + (temp_f2 * 5.0f));
        var_a0 += 0xC;
    } while ((s32) var_a0 < temp_t2);
}
