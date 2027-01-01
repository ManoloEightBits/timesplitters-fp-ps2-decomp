#include "common/types.h"
#include "game/unk_006C3E60.h"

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

void func_00218A98();

/* Synthesized from m2c (0x004C2CD0) */
typedef struct UnkObj4C2CD0_temp_t3
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj4C2CD0_temp_t3;

void func_004C2CD0(void)
{
    void *temp_t3;

    temp_t3 = data_006C3E60->mField4150;
    if ((temp_t3 != ((void *)0)) && (((UnkObj4C2CD0_temp_t3 *)temp_t3)->mField94 == 0x798))
    {
        func_00218A98();
    }
}

extern s32 data_00653A58;
extern void * data_006D12B4;
void matrixRotZXY(void *, f32, f32, f32);
void matrixVecRot(void *, void *);
void sceVu0UnitMatrix(void *);

/* Synthesized from m2c (0x004C3C40) */
typedef struct UnkObj4C3C40_data_006D12B4
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
} UnkObj4C3C40_data_006D12B4;
typedef struct UnkObj4C3C40_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj4C3C40_elem;

void func_004C3C40(void)
{
    char sp[0x40];
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField00 = (f32) ((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField38;
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField08 = 0.0f;
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField04 = 0.0f;
    sceVu0UnitMatrix(sp);
    matrixRotZXY(sp, 0.0f, (((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField3C * 3.1415927f) / 1.8e+02f, (((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField40 * 3.1415927f) / 1.8e+02f);
    matrixVecRot(sp, &data_00653A58);
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField00 = (f32) (((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField00 + ((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField44);
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField04 = (f32) (((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField04 + ((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField48);
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField08 = (f32) (((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField08 + ((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField4C);
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField0C = (f32) ((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField44;
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField10 = (f32) ((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField48;
    ((UnkObj4C3C40_elem *)(u8 *)(&data_00653A58))->mField14 = (f32) ((UnkObj4C3C40_data_006D12B4 *)data_006D12B4)->mField4C;
}

/* Synthesized from m2c (0x004C0A90) */
typedef struct UnkObj4C0A90_data_006D12B4
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x10];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj4C0A90_data_006D12B4;

void func_004C0A90(void)
{
    s32 temp_a5;
    s32 temp_t0;
    s32 temp_t1_2;

    if (((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField00 != 0)
    {
        temp_a5 = ((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField34;
        if (temp_a5 > 0)
        {
            temp_t0 = ((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField04;
            ((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField04 = (s32) (temp_t0 + ((s32) (((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField24 - temp_t0) / temp_a5));
            ((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField08 = (s32) ((((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField08) + ((s32) (((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField28 - (((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField08)) / temp_a5));
            temp_t1_2 = ((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField10;
            ((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField0C = (s32) ((((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField0C) + ((s32) (((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField2C - (((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField0C)) / temp_a5));
            ((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField10 = (s32) (temp_t1_2 + ((s32) (((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField30 - temp_t1_2) / temp_a5));
            ((UnkObj4C0A90_data_006D12B4 *)data_006D12B4)->mField34 = (s32) (temp_a5 - 1);
        }
    }
}

extern f32 data_00750E70;
extern char data_006B6F48;
extern s32 data_006C3E68;
void *func_0048E060(u32);

/* Synthesized from m2c (0x004C0888) */
typedef struct UnkObj4C0888_temp_t0
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    char pad28[0x90];
    s32 mFieldB8; /* 0xB8 */
} UnkObj4C0888_temp_t0;
typedef struct UnkObj4C0888_elem
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x10];
    f32 mField24; /* 0x24 */
} UnkObj4C0888_elem;

f32 func_004C0888(s32 arg0)
{
    f32 var_f1;
    u32 temp_t3;
    void *temp_t0;

    temp_t0 = (arg0 * 0xC4) + &data_006B6F48;
    if (((UnkObj4C0888_temp_t0 *)temp_t0)->mFieldB8 & 4)
    {
        var_f1 = ((UnkObj4C0888_elem *)(u8 *)(((data_006C3E68 * 0x1C) + temp_t0)))->mField24;
    }
    else
    {
        var_f1 = ((UnkObj4C0888_temp_t0 *)temp_t0)->mField24;
    }
    temp_t3 = arg0 - 0x11;
    if (temp_t3 < 6U)
    {
        var_f1 = 1.7f / ((UnkObj4C0888_elem *)(u8 *)(func_0048E060(temp_t3)))->mField10;
    }
    return var_f1 / 1.5f;
}

void func_0014D000();
void func_00154CB8();
void propDelete(s32);
void func_004C4CE0();
void func_004C9E28(s32);
void func_004CA018(s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004C02E0) */
typedef struct UnkObj4C02E0_data_006D12B4
{
    char pad00[0x5A0];
    s32 mField5A0; /* 0x5A0 */
} UnkObj4C02E0_data_006D12B4;
typedef struct UnkObj4C02E0_elem
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4C02E0_elem;

void func_004C02E0(void)
{
    s32 temp_t2_2;
    s32 var_s1;

    for (var_s1 = 0; var_s1 < ((UnkObj4C02E0_data_006D12B4 *)data_006D12B4)->mField5A0; var_s1++)
    {
        if (data_006D12B4 != (void *)-0xA0)
        {
            temp_t2_2 = ((UnkObj4C02E0_elem *)(u8 *)((((var_s1 * 0x14)) + data_006D12B4)))->mFieldA4;
            if (temp_t2_2 != 0)
            {
                propDelete(temp_t2_2);
            }
        }
    }
    *(f32 *)&((UnkObj4C02E0_data_006D12B4 *)data_006D12B4)->mField5A0 = 0.0f;
    func_005D7F08(data_006D12B4 + 0xA0, 0, 0x500);
    if (data_006C3E60->mField200 == 0)
    {
        func_004C9E28(4);
    }
    func_004C9E28(2);
    func_004C9E28(3);
    func_004CA018(6);
    func_004C4CE0();
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C & 0xFDFFFFFF);
    func_00154CB8();
    func_0014D000();
    return;
}

void func_00179E08(s32);

/* Synthesized from m2c (0x004C03F0) */
typedef struct UnkObj4C03F0
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj4C03F0;
typedef struct UnkObj4C03F0_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj4C03F0_temp_t2;
typedef struct UnkObj4C03F0_var_s0
{
    char pad00[0x48];
    u8 mField48; /* 0x48 */
    char pad49[0x4];
    u8 mField4D; /* 0x4D */
} UnkObj4C03F0_var_s0;

void func_004C03F0(UnkObj4C03F0 *arg0)
{
    s32 var_s1;
    s32 var_s2;
    s32 var_t1;
    void *temp_t2;
    void *var_s0;

    var_s1 = 0;
    var_s2 = 0;
    var_t1 = arg0->mField44;
    if (var_t1 > 0)
    {
        do
        {
            if (((u8) ((UnkObj4C03F0_var_s0 *)((u8 *)arg0 + var_s1 * 6))->mField48 < 5U) && (((UnkObj4C03F0_var_s0 *)((u8 *)arg0 + var_s1 * 6))->mField4D != 2))
            {
                temp_t2 = (*(void **)((u8 *)(((var_s2 * 4) + (s32)data_006C3E60)) + 0x4158));
                var_s2 += 1;
                if (((UnkObj4C03F0_temp_t2 *)temp_t2)->mField28 & 1)
                {
                    func_00179E08(((UnkObj4C03F0_temp_t2 *)temp_t2)->mField04);
                    var_t1 = arg0->mField44;
                }
            }
            var_s1 += 1;
        } while (var_s1 < var_t1);
    }
    return;
}

/* Synthesized from m2c (0x004C2A78) */
s32 func_004C2A78(u32 arg0)
{
    return (((arg0 >> 0x17) & 0xFE) << 0x18) | ((((arg0 * 2) & 0xFE00)) | ((s16) (((arg0 >> 0xF) & 0xFE)) << 0x10)) | (arg0 & 0xFF);
}

/* Synthesized from m2c (0x004C11B0) */
typedef struct UnkObj4C11B0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj4C11B0;
void func_004C11B0(UnkObj4C11B0 *arg0, s32 arg1)
{
    typedef struct
    {
        f32 x, y;
    }
    V2;
    V2 at = { 0.0f, 0.0f };
    u8 *e = (arg1 * 0xC4) + (u8 *)&data_006B6F48;
    if ((*(s32 *)((u8 *)e + 0xB8)) & 4)
    {
        at = *(V2 *)((data_006C3E68 * 0x1C) + e + 0x1C);
    }
    else
    {
        at = *(V2 *)(e + 0x1C);
    }
    (*(f32 *)((u8 *)arg0 + 0x18)) = at.x;
    (*(f32 *)((u8 *)arg0 + 0x1C)) = at.y;
}
