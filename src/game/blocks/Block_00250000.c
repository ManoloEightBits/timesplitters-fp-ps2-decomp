#include "common/types.h"

extern char data_00673758;

/* Synthesized from m2c (0x002519C0) */
typedef struct UnkObj2519C0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2519C0_elem;

s32 func_002519C0(s32 arg0)
{
    return ((UnkObj2519C0_elem *)(u8 *)(((arg0 * 0xE0) + &data_00673758)))->mField04;
}

extern f32 data_00661CFC;
f32 func_002471B8();

/* Synthesized from m2c (0x00252AF8) */
f32 func_00252AF8(void)
{
    return data_00661CFC * func_002471B8() * 45.0f;
}
