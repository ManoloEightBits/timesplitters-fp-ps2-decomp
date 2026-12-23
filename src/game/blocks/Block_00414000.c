#include "common/types.h"

extern char data_006B0E50;

/* Synthesized from m2c (0x00416998) */
s32 func_00416998(s32 arg0, s32 arg1)
{
    return *(s32 *)((((arg1 * 4) + arg0) * 4) + (u8 *)&data_006B0E50);
}

/* Synthesized from m2c (0x00414B78) */
typedef struct UnkObj414B78_var_a0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj414B78_var_a0;

void func_00414B78(void *arg0)
{
    f32 temp_f2;
    s32 temp_t2;
    void *var_a0;

    var_a0 = arg0;
    temp_t2 = var_a0 + 0x4B0;
    do
    {
        if (18.0f < ((UnkObj414B78_var_a0 *)var_a0)->mField00)
        {
            ((UnkObj414B78_var_a0 *)var_a0)->mField00 = 0.0f;
        }
        temp_f2 = ((UnkObj414B78_var_a0 *)var_a0)->mField04;
        ((UnkObj414B78_var_a0 *)var_a0)->mField00 = (f32) (((UnkObj414B78_var_a0 *)var_a0)->mField00 + temp_f2);
        ((UnkObj414B78_var_a0 *)var_a0)->mField08 = (f32) (((UnkObj414B78_var_a0 *)var_a0)->mField08 + (temp_f2 * 5.0f));
        var_a0 += 0xC;
    } while ((s32) var_a0 < temp_t2);
}

u32 func_00277E40();

/* Synthesized from m2c (0x00414AC8) */
typedef struct UnkObj414AC8_var_s0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj414AC8_var_s0;

void func_00414AC8(void *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0;
    u32 temp_v0;
    void *var_s0;

    var_s0 = arg0;
    temp_f21 = 2.3283064e-10f;
    temp_f20 = 0.1f;
    do
    {
        ((UnkObj414AC8_var_s0 *)var_s0)->mField00 = 0;
        temp_v0 = func_00277E40();
        var_f0 = (f32) (u32) temp_v0;
        ((UnkObj414AC8_var_s0 *)var_s0)->mField04 = (f32) (var_f0 * temp_f21 * temp_f20);
        var_s0 += 0xC;
    } while ((s32) var_s0 < (s32) (arg0 + 0x4B0));
    return;
}

void func_00412DA8(void *, f32);

/* Synthesized from m2c (0x00414A40) */
typedef struct UnkObj414A40_var_s0
{
    char pad00[0xF8];
    s32 mFieldF8; /* 0xF8 */
} UnkObj414A40_var_s0;

void func_00414A40(void *arg0)
{
    void *var_s0;

    var_s0 = arg0;
    do
    {
        if (((UnkObj414A40_var_s0 *)var_s0)->mFieldF8 == 5)
        {
            func_00412DA8(var_s0, 0.0f);
            func_00412DA8(var_s0, 0.78539807f);
        }
        var_s0 += 0x168;
    } while ((s32) var_s0 < (s32) (arg0 + 0xB40));
    return;
}
