#include "common/types.h"

/* Synthesized from m2c (0x004C0678) */
typedef struct UnkObj4C0678
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj4C0678;

s32 func_004C0678(UnkObj4C0678 *arg0)
{
    s32 var_v0;
    u8 temp_t2;

    temp_t2 = arg0->mField04;
    var_v0 = -1;
    switch (temp_t2)                                /* irregular */
    {
    case 1:
        var_v0 = 0x88C;
        break;
    case 3:
        var_v0 = 0x88E;
        break;
    case 2:
        var_v0 = 0x88D;
        break;
    }
    return var_v0;
}

typedef struct UnkObj4C0F30_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4C0F30_arg1;
void func_004C0F30(u32 arg0, UnkObj4C0F30_arg1 *arg1)
{
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    u32 temp_a0;
    u32 temp_t3_2;
    u32 temp_t3_4;
    u32 temp_t3;
    u32 temp_t3_3;
    u32 temp_t3_5;

    temp_t3 = arg0 >> 0x18;
    temp_t3_2 = temp_t3 & 0xFF;
    if (temp_t3_2 >= 0)
    {
        var_f0 = (f32) temp_t3_2;
    }
    else
    {
        var_f0 = 2.0f * (f32) ((temp_t3 & 1) | ((u32) temp_t3_2 >> 1));
    }
    temp_t3_3 = arg0 >> 0x10;
    arg1->mField00 = var_f0;
    temp_t3_4 = temp_t3_3 & 0xFF;
    if (temp_t3_4 >= 0)
    {
        var_f0_2 = (f32) temp_t3_4;
    }
    else
    {
        var_f0_2 = 2.0f * (f32) ((temp_t3_3 & 1) | ((u32) temp_t3_4 >> 1));
    }
    temp_t3_5 = arg0 >> 8;
    arg1->mField04 = var_f0_2;
    temp_a0 = temp_t3_5 & 0xFF;
    if (temp_a0 >= 0)
    {
        var_f0_3 = (f32) temp_a0;
    }
    else
    {
        var_f0_3 = 2.0f * (f32) ((temp_t3_5 & 1) | ((u32) temp_a0 >> 1));
    }
    arg1->mField08 = var_f0_3;
}

extern void * data_006C3E60;
void func_00218A98();

/* Synthesized from m2c (0x004C2CD0) */
typedef struct UnkObj4C2CD0_data_006C3E60
{
    char pad00[0x4150];
    void *mField4150; /* 0x4150 */
} UnkObj4C2CD0_data_006C3E60;
typedef struct UnkObj4C2CD0_temp_t3
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj4C2CD0_temp_t3;

void func_004C2CD0(void)
{
    void *temp_t3;

    temp_t3 = ((UnkObj4C2CD0_data_006C3E60 *)data_006C3E60)->mField4150;
    if ((temp_t3 != ((void *)0)) && (((UnkObj4C2CD0_temp_t3 *)temp_t3)->mField94 == 0x798))
    {
        func_00218A98();
    }
}

