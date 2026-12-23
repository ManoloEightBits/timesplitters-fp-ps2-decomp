#include "common/types.h"

/* Synthesized from m2c (0x00119BC8) */
typedef struct UnkObj119BC8
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj119BC8;
typedef struct UnkObj119BC8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj119BC8_arg1;

s32 func_00119BC8(UnkObj119BC8 *arg0, UnkObj119BC8_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0->mField2C < arg1->mField00) && !(arg0->mField20 > arg1->mField0C) && !(arg0->mField30 < arg1->mField04) && !(arg0->mField24 > arg1->mField10) && !(arg0->mField34 < arg1->mField08))
    {
        var_v0 = 1;
        if (arg0->mField28 > arg1->mField14)
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}
