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

void func_0018F328(s32);

/* Synthesized from m2c (0x004118A0) */
typedef struct UnkObj4118A0_var_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj4118A0_var_s0;

void func_004118A0(s32 arg0)
{
    s32 *var_s2;
    s32 temp_t3;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    void *var_s0;

    var_s2 = (s32 *)((u8 *)arg0 + 0xF8);
    var_s4 = 0;
    var_s3 = 0;
    var_s4 = 0;
    do
    {
        var_s0 = var_s3 + arg0;
        var_s1 = 3;
        do
        {
            temp_t3 = ((UnkObj4118A0_var_s0 *)var_s0)->mField150;
            if (temp_t3 != 0)
            {
                func_0018F328(temp_t3);
                ((UnkObj4118A0_var_s0 *)var_s0)->mField150 = 0;
            }
            var_s1 -= 1;
            var_s0 += 4;
        } while (var_s1 >= 0);
        *var_s2 = 0;
        var_s4 += 1;
        var_s3 += 0x168;
        var_s2 = (s32 *)((u8 *)var_s2 + 0x168);
    } while (var_s4 < 8);
}

/* Synthesized from m2c (0x004112F8) */
typedef struct UnkObj4112F8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4112F8;
typedef struct UnkObj4112F8_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4112F8_arg1;

s32 func_004112F8(UnkObj4112F8 *arg0, UnkObj4112F8_arg1 *arg1)
{
    s32 temp_t0;
    s32 temp_t1;
    s32 var_v0;

    temp_t0 = arg1->mField00;
    temp_t1 = arg0->mField00;
    if (!(temp_t0 != temp_t1))
    {
        var_v0 = (!(arg1->mField04 >= arg0->mField04)) ? 3 : 1;
    }
    else
    {
        if (!(arg1->mField04 != arg0->mField04))
        {
            char *tmp1 = (temp_t1 <= temp_t0);
            var_v0 = tmp1 ? 2 : 0;
        }
        else
        {
            var_v0 = -1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00410F48) */
typedef struct UnkObj410F48_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj410F48_arg1;
typedef struct UnkObj410F48_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj410F48_arg2;
typedef struct UnkObj410F48_arg3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj410F48_arg3;
typedef struct UnkObj410F48_temp_t2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj410F48_temp_t2;

s32 func_00410F48(s32 arg0, UnkObj410F48_arg1 *arg1, UnkObj410F48_arg2 *arg2, UnkObj410F48_arg3 *arg3)
{
    s32 temp_t1;
    s32 temp_t3;
    s32 var_v0;

    temp_t1 = (arg1->mField00 < 2) ? 0 : 4;
    void *temp_t2 = arg0 + (arg1->mField04 * 0x28) + (temp_t1 * 0x118);
    int tmp1 = arg3->mField00 = temp_t1;
    arg3->mField04 = (s32) arg1->mField04;
    arg2->mField00 = (f32) ((UnkObj410F48_temp_t2 *)temp_t2)->mField10;
    var_v0 = 0;
    temp_t3 = arg1->mField00;
    arg2->mField04 = (f32) ((UnkObj410F48_temp_t2 *)temp_t2)->mField14;
    if (temp_t3 >= temp_t1)
    {
        var_v0 = (temp_t1 < temp_t3) ? 2 : -1;
    }
    return var_v0;
}
