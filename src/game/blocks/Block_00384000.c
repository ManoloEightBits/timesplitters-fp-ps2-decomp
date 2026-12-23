#include "common/types.h"

/* Synthesized from m2c (0x00384CE0) */
typedef struct UnkObj384CE0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj384CE0;
typedef struct UnkObj384CE0_arg1
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0x13];
    s32 mField20; /* 0x20 */
} UnkObj384CE0_arg1;

void func_00384CE0(UnkObj384CE0 *arg0, UnkObj384CE0_arg1 *arg1)
{
    arg1->mField20 = 1;
    arg1->mField0C = (u8) (arg1->mField0C | 0x10);
    arg0->mField28 = (s32) (arg0->mField28 & ~3);
}

s32 func_00185F38(s32);
s32 func_00189298(s32);
s32 func_00384068(s32 *, s32, s32, s32);
f32 func_003D6820(s32, s32);

/* Synthesized from m2c (0x00384410) */
typedef struct UnkObj384410_sp0
{
    char pad00[0x30];
} UnkObj384410_sp0;

s32 func_00384410(s32 arg0)
{
    UnkObj384410_sp0 sp0;
    f32 temp_f0;
    f32 var_f20;
    s32 *var_s1;
    s32 temp_s1;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s2;

    var_s2 = -1;
    temp_s1 = func_00384068(&sp0, 0, 0, 0xA);
    var_f20 = 3.4028235e+38f;
    temp_s3 = func_00189298(func_00185F38(arg0));
    if (temp_s1 > 0)
    {
        var_s0 = temp_s1;
        var_s1 = &sp0;
        do
        {
            temp_f0 = func_003D6820(temp_s3, func_00189298(func_00185F38(*var_s1)));
            if ((var_s2 == -1) || (temp_f0 < var_f20))
            {
                var_f20 = temp_f0;
                var_s2 = *var_s1;
            }
            var_s0 -= 1;
            var_s1 = (s32 *)((u8 *)var_s1 + 4);
        } while (var_s0 != 0);
    }
    return var_s2;
}
