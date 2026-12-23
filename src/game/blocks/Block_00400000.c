#include "common/types.h"

/* Synthesized from m2c (0x00400380) */
typedef struct UnkObj400380
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj400380;
typedef struct UnkObj400380_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj400380_arg1;

typedef struct UnkObj400380_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj400380_vec;

s32 func_00400380(UnkObj400380 *arg0, UnkObj400380_arg1 *arg1)
{
    UnkObj400380_vec vec0;
    s32 var_v0;

    var_v0 = 1;
    vec0.x = arg1->mField00 - arg0->mField00;
    vec0.y = arg1->mField04 - arg0->mField04;
    vec0.z = arg1->mField08 - arg0->mField08;
    if (!(((vec0.x * vec0.x) + (vec0.y * vec0.y) + (vec0.z * vec0.z)) < 1.2f))
    {
        var_v0 = 0;
    }
    return var_v0;
}
