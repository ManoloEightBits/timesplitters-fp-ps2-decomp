#include "common/types.h"

void func_001AD410(s32, s32);
s32 func_001ACB50(s32);

/* Synthesized from m2c (0x003403B8) */
typedef struct UnkObj3403B8
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj3403B8;

void func_003403B8(UnkObj3403B8 *arg0)
{
    func_001AD410(func_001ACB50(arg0->mField40), arg0->mField44);
}

extern s32 data_00691988;

/* Synthesized from m2c (0x003403F8) */
typedef struct UnkObj3403F8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj3403F8_elem;

void func_003403F8(void)
{
    ((UnkObj3403F8_elem *)(u8 *)(&data_00691988))->mField00 = 0;
    ((UnkObj3403F8_elem *)(u8 *)(&data_00691988))->mField08 = 0;
}

void func_0033FEB8();
extern s32 data_00690E58;
void func_001278D8();
void func_0012CF98(s32, f32);
void func_0018C060(void *, s32, void *);
void *func_003960C0(s32);

/* Synthesized from m2c (0x00340280) */
typedef struct UnkObj340280_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x58];
    f32 mFieldCC; /* 0xCC */
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xCC];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
} UnkObj340280_temp_v0;
typedef struct UnkObj340280_var_s2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj340280_var_s2;
typedef struct UnkObj340280_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj340280_elem;

void func_00340280(void **arg0)
{
    s32 *var_s2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 var_s1;
    void *temp_v0;

    var_s1 = 0;
    temp_f21 = 1e+02f;
    temp_f22 = 1.8e+02f;
    var_s2 = &data_00690E58;
    do
    {
        temp_v0 = func_003960C0(((UnkObj340280_elem *)(u8 *)(*arg0))->mField14 + var_s1);
        if (temp_v0 != ((void *)0))
        {
            temp_f20 = 1.0f;
            func_0012CF98(((UnkObj340280_temp_v0 *)temp_v0)->mField04, temp_f20);
            func_0018C060(temp_v0, 3, func_0033FEB8);
            func_0018C060(temp_v0, 2, func_001278D8);
            ((UnkObj340280_temp_v0 *)temp_v0)->mField1A0 = var_s1;
            __builtin_memcpy(&temp_f0, &((UnkObj340280_var_s2 *)var_s2)->mField00, 4);
            ((UnkObj340280_temp_v0 *)temp_v0)->mField64 = temp_f0;
            ((UnkObj340280_temp_v0 *)temp_v0)->mField68 = (f32) ((UnkObj340280_var_s2 *)var_s2)->mField04;
            ((UnkObj340280_temp_v0 *)temp_v0)->mField6C = (f32) ((UnkObj340280_var_s2 *)var_s2)->mField08;
            if (temp_f21 < temp_f0)
            {
                ((UnkObj340280_temp_v0 *)temp_v0)->mField70 = temp_f22;
            }
            temp_f0_2 = ((UnkObj340280_temp_v0 *)temp_v0)->mField6C;
            ((UnkObj340280_temp_v0 *)temp_v0)->mFieldCC = temp_f20;
            ((UnkObj340280_temp_v0 *)temp_v0)->mField1A4 = temp_f0_2;
            ((UnkObj340280_temp_v0 *)temp_v0)->mFieldD0 = temp_f0_2;
        }
        var_s1 += 1;
        var_s2 += 4;
    } while (var_s1 < 6);
    return;
}
