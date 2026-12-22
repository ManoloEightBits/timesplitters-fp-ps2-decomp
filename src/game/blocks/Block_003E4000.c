#include "common/types.h"

void func_00275530(f32);

/* Synthesized from m2c (0x003E75A0) */
typedef struct UnkObj3E75A0_arg1
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
} UnkObj3E75A0_arg1;
typedef struct UnkObj3E75A0_elem
{
    char pad00[0x9EC];
    f32 mField9EC; /* 0x9EC */
} UnkObj3E75A0_elem;

void func_003E75A0(s32 arg0, UnkObj3E75A0_arg1 *arg1)
{
    func_00275530(((((UnkObj3E75A0_elem *)(u8 *)(arg1->mField7C))->mField9EC - arg1->mField70) * 3.1415927f) / 1.8e+02f);
}

extern char data_006B0980;
void func_0012D3F0();

/* Synthesized from m2c (0x003E6860) */
void func_003E6860(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *temp_a2;

    temp_a2 = (((arg2 * 8) + arg1) * 4) + &data_006B0980;
    func_0012D3F0(arg0, *temp_a2, temp_a2);
}

s32 func_00277E40();

/* Synthesized from m2c (0x003E74C0) */
typedef struct UnkObj3E74C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3E74C0;
typedef struct UnkObj3E74C0_arg2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj3E74C0_arg2;
typedef struct UnkObj3E74C0_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0xC];
    f32 mField9EC; /* 0x9EC */
    char pad9F0[0x148];
    f32 mFieldB38; /* 0xB38 */
} UnkObj3E74C0_temp_s0;

s32 func_003E74C0(UnkObj3E74C0 *arg0, s32 arg1, UnkObj3E74C0_arg2 *arg2)
{
    f32 temp_f20;
    f32 var_f1;
    s32 temp_v0;
    s32 var_v0;
    void *temp_s0;

    var_v0 = 0;
    if (arg1 == 1)
    {
        temp_s0 = arg0->mField7C;
        if (arg2->mField18 == 0x1A)
        {
            if (((UnkObj3E74C0_temp_s0 *)temp_s0)->mField20 != 5)
            {
                temp_f20 = ((UnkObj3E74C0_temp_s0 *)temp_s0)->mFieldB38 + 1.0f;
                temp_v0 = func_00277E40();
                var_f1 = (f32) (u32) temp_v0;
                ((UnkObj3E74C0_temp_s0 *)temp_s0)->mField9EC = (f32) (temp_f20 + (var_f1 * 2.3283064e-10f));
                if (((UnkObj3E74C0_temp_s0 *)temp_s0)->mField20 != 5)
                {
                    ((UnkObj3E74C0_temp_s0 *)temp_s0)->mField9DC = 5;
                }
                var_v0 = -1;
            }
        }
        var_v0 = ((((UnkObj3E74C0_temp_s0 *)temp_s0)->mField20 ^ 5) == 0) ? -1 : var_v0;
    }
    return var_v0;
}
