#include "common/types.h"

/* Synthesized from m2c (0x0050D3D0) */
typedef struct UnkObj50D3D0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj50D3D0;
typedef struct UnkObj50D3D0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj50D3D0_arg1;

s32 func_0050D3D0(UnkObj50D3D0 *arg0, UnkObj50D3D0_arg1 *arg1)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 var_v0;

    temp_f1 = arg0->mField00;
    var_v0 = 1;
    if (!(temp_f1 < (arg1->mField00 + 0.0f)) && !(arg1->mField0C < temp_f1))
    {
        temp_f1_2 = arg0->mField04;
        if (!(temp_f1_2 < (arg1->mField04 + 0.0f)) && !(arg1->mField10 < temp_f1_2))
        {
            temp_f1_3 = arg0->mField08;
            if (!(temp_f1_3 < (arg1->mField08 + 0.0f)) && !(arg1->mField14 < temp_f1_3))
            {
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

