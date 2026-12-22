#include "common/types.h"

void func_005D7F08(void *, s32, s32);
extern s32 data_00700950;
extern s32 data_00853F28;
s32 func_0057ACB8()
{
    data_00700950 = -1;
    func_005D7F08(&data_00853F28, 0, 4);
    return 0;
}

s32 func_0057BDA0(s32);
s32 func_0057BDB0(s32 arg0)
{
    if ((u32) (arg0 - 0xD) >= 0x23U)
    {
        return -1;
    }
    return func_0057BDA0(arg0);
}

/* Synthesized from m2c (0x0057BC60) */
s32 func_0057BC60(s32 *arg0, s32 *arg1, u32 arg2)
{
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_v1;
    u32 temp_a2;
    u32 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = arg2 >> 2;
    var_a3 = 0;
    if (temp_a2 != 0)
    {
        do
        {
            temp_v1 = *var_a1;
            var_a3 += 1;
            var_a1 = (s32 *)((u8 *)var_a1 + 4);
            *var_a0 = temp_v1;
            var_a0 = (s32 *)((u8 *)var_a0 + 4);
        } while (var_a3 < temp_a2);
    }
    return 0;
}
