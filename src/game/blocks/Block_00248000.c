#include "common/types.h"

/* Synthesized from m2c (0x0024B6D0) */
typedef struct UnkObj24B6D0
{
    s32 mField00; /* 0x00 */
    char pad04[0x140];
    f32 mField144; /* 0x144 */
    char pad148[0x10];
    s32 mField158; /* 0x158 */
} UnkObj24B6D0;

void func_0024B6D0(UnkObj24B6D0 *arg0, s32 arg1)
{
    s32 *temp_t3;

    if (arg0->mField144 >= 0.0f)
    {
        temp_t3 = (arg0->mField00 * 4) + arg1;
        *temp_t3 += arg0->mField158;
    }
}

extern s32 data_00687670;
f32 func_001AE7D0();

/* Synthesized from m2c (0x00248458) */
typedef struct UnkObj248458
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    f32 mField28; /* 0x28 */
} UnkObj248458;

f32 func_00248458(UnkObj248458 *arg0, s32 *arg1)
{
    f32 var_f1;
    s32 var_t3;

    if (data_00687670 == 0x64)
    {
        if (arg0->mField18 != 0)
        {
            if (!(arg0->mField10 & 0x20000))
            {
                goto block_3;
            }
            goto block_7;
        }
        if (arg0->mField10 & 0x10000)
        {
block_7:
            var_f1 = func_001AE7D0();
        }
        else
        {
            goto block_3;
        }
    }
    else
    {
block_3:
        var_f1 = arg0->mField28;
    }
    var_t3 = 1;
    if (!(var_f1 > 0.0f))
    {
        var_t3 = 0;
    }
    *arg1 = var_t3;
    return var_f1;
}

