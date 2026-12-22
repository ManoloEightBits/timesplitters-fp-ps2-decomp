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

