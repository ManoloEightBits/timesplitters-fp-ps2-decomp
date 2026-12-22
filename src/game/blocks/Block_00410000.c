#include "common/types.h"

/* Synthesized from m2c (0x00410928) */
typedef struct UnkObj410928
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
} UnkObj410928;

void func_00410928(UnkObj410928 *arg0, f32 fparg0, f32 fparg1)
{
    f32 temp_f2;
    f32 temp_f3;

    arg0->mField24 = 0;
    arg0->mField00 = fparg0;
    arg0->mField04 = fparg1;
    temp_f3 = fparg0 + 3.22f;
    temp_f2 = fparg1 + 3.2f;
    arg0->mField08 = temp_f3;
    arg0->mField18 = (f32) 1.61f;
    arg0->mField0C = temp_f2;
    arg0->mField1C = (f32) 1.6f;
    arg0->mField14 = (f32) ((fparg1 + temp_f2) * 0.5f);
    arg0->mField10 = (f32) ((fparg0 + temp_f3) * 0.5f);
}

