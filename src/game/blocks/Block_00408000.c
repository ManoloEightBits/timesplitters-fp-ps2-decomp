#include "common/types.h"

/* Synthesized from m2c (0x004087A0) */
typedef struct UnkObj4087A0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4087A0;
typedef struct UnkObj4087A0_temp_t3
{
    char pad00[0xAA8];
    f32 mFieldAA8; /* 0xAA8 */
    char padAAC[0x8C];
    f32 mFieldB38; /* 0xB38 */
} UnkObj4087A0_temp_t3;

s32 func_004087A0(UnkObj4087A0 *arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f12;
    s32 var_v0;
    void *temp_t3;

    temp_f12 = fabsf(fparg0);
    var_v0 = 0;
    temp_t3 = arg0->mField7C;
    if (arg1 && (temp_f12 < 9e+01f) && ((((UnkObj4087A0_temp_t3 *)temp_t3))->mFieldB38 >= (((UnkObj4087A0_temp_t3 *)temp_t3))->mFieldAA8))
    {
        var_v0 = 1;
    }
    return var_v0;
}
