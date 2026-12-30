#include "common/types.h"

/* Synthesized from m2c (0x003456A0) */
void func_003456A0(void)
{

}

struct UnkObj346B90;
void func_00346B90(struct UnkObj346B90 *arg0);
void func_0018C060();

/* Synthesized from m2c (0x00346C18) */
typedef struct UnkObj346C18
{
    char pad00[0x1A4];
    s32 mField1A4; /* 0x1A4 */
} UnkObj346C18;

void func_00346C18(UnkObj346C18 *arg0)
{
    func_0018C060(arg0, 3, func_00346B90);
    arg0->mField1A4 = 0x7F;
}

void matrixRotZXY(s32, f32, f32, f32);
struct UnkObj345F90;
struct UnkObj345F90_arg1;
void func_00345F90(struct UnkObj345F90 *arg0, struct UnkObj345F90_arg1 *arg1);

/* Synthesized from m2c (0x00346508) */
typedef struct UnkObj346508
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj346508;
typedef struct UnkObj346508_temp_s0
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
} UnkObj346508_temp_s0;
typedef struct UnkObj346508_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj346508_elem;

void func_00346508(UnkObj346508 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    matrixRotZXY(((UnkObj346508_elem *)(u8 *)(arg0->mField04))->mField10, (((UnkObj346508_temp_s0 *)temp_s0)->mField08 * 3.1415927f) / 1.8e+02f, (((UnkObj346508_temp_s0 *)temp_s0)->mField04 * 3.1415927f) / 1.8e+02f, 0.0f);
    if (((UnkObj346508_temp_s0 *)temp_s0)->mField24 != 0)
    {
        func_00345F90(arg0, temp_s0 + 0x28);
        func_00345F90(arg0, temp_s0 + 0x34);
    }
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

void func_00180648(s32, s32, s32);
s32 func_00275420();
void matrixTrans(s32, f32, f32, f32);

/* Synthesized from m2c (0x00345F90) */
typedef struct UnkObj345F90
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj345F90;
typedef struct UnkObj345F90_arg1
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj345F90_arg1;

void func_00345F90(UnkObj345F90 *arg0, UnkObj345F90_arg1 *arg1)
{
    s32 temp_v0;

    temp_v0 = func_00275420();
    matrixTrans(temp_v0, arg1->mField04, 0.0f, 0.0f);
    func_00180648(arg0->mField04, arg1->mField00, temp_v0);
    return;
}

extern f32 data_00669388;

/* Synthesized from m2c (0x00346000) */
typedef struct UnkObj346000
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj346000;

void func_00346000(UnkObj346000 *arg0)
{
    arg0->mField04 += (data_00669388 * arg0->mField08);
    if (arg0->mField04 > 1.0f)
    {
        arg0->mField04 -= 1.0f;
    }
    else if (arg0->mField04 < 0.0f)
    {
        arg0->mField04 += 1.0f;
    }
}

extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00344398) */
typedef struct UnkObj344398
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x19C];
    f32 mField1A4; /* 0x1A4 */
} UnkObj344398;
typedef struct UnkObj344398_arg1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj344398_arg1;
typedef struct UnkObj344398_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj344398_elem;

void func_00344398(UnkObj344398 *arg0, UnkObj344398_arg1 *arg1)
{
    f32 temp_f0;

    temp_f0 = arg0->mField1A4 + (data_00669388 * (1.0f / (f32) data_0066EBA8) * 8.0f);
    arg0->mField1A4 = temp_f0;
    if (3.6e+02f < temp_f0)
    {
        arg0->mField1A4 = (f32) (temp_f0 - 3.6e+02f);
    }
    if (arg1->mField18 != 0)
    {
        ((UnkObj344398_elem *)(u8 *)(arg0->mField04))->mField40 = 2;
    }
    else
    {
        ((UnkObj344398_elem *)(u8 *)(arg0->mField04))->mField40 = 5;
    }
}

void func_003465C8();
s32 func_00111A00(void *);
void func_00111B00(void *);
void *func_00199580(void *);
void *func_003960C0(s32);

/* Synthesized from m2c (0x00346A00) */
typedef struct UnkObj346A00_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj346A00_temp_s0;
typedef struct UnkObj346A00_temp_v0
{
    char pad00[0x22C];
    s32 mField22C; /* 0x22C */
} UnkObj346A00_temp_v0;
typedef struct UnkObj346A00_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj346A00_elem;
typedef struct UnkObj346A00_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj346A00_sp0;

void func_00346A00(void **arg0)
{
    UnkObj346A00_sp0 sp0;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_003960C0(((UnkObj346A00_elem *)(u8 *)(*arg0))->mField14);
    if (temp_v0 != ((void *)0))
    {
        temp_s0 = func_00199580(temp_v0);
        func_00111B00(&sp0);
        sp0.mField2C = 9e+01f;
        sp0.mField28 = 1;
        sp0.mField18 = 1.4f;
        sp0.mField00 = 0x4F6;
        sp0.mField1C = ((UnkObj346A00_temp_s0 *)temp_s0)->mField00;
        sp0.mField20 = ((UnkObj346A00_temp_s0 *)temp_s0)->mField04;
        sp0.mField24 = ((UnkObj346A00_temp_s0 *)temp_s0)->mField08;
        ((UnkObj346A00_temp_v0 *)temp_v0)->mField22C = func_00111A00(&sp0);
        func_0018C060(temp_v0, 3, func_003465C8);
        func_0018C060(temp_v0, 2, func_00346508);
    }
}

/* Synthesized from m2c (0x00346070) */
typedef struct UnkObj346070
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj346070;
typedef struct UnkObj346070_temp_s0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x28];
    f32 mField30; /* 0x30 */
    char pad34[0x8];
    f32 mField3C; /* 0x3C */
} UnkObj346070_temp_s0;

s32 func_00346070(UnkObj346070 *arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f6;
    s32 var_v0;
    void *temp_s0;

    var_v0 = 0;
    temp_s0 = arg0->mField7C;
    if (arg2 == ((UnkObj346070_temp_s0 *)temp_s0)->mField00)
    {
        temp_f6 = (f32) arg1;
        temp_f2 = 1.0f / (f32) data_0066EBA8;
        temp_f2_2 = temp_f2 * 0.7f;
        ((UnkObj346070_temp_s0 *)temp_s0)->mField3C = (f32) (temp_f2_2 * (f32) -arg1);
        ((UnkObj346070_temp_s0 *)temp_s0)->mField30 = (f32) (temp_f2_2 * temp_f6);
        ((UnkObj346070_temp_s0 *)temp_s0)->mField04 = (f32) (((UnkObj346070_temp_s0 *)temp_s0)->mField04 + (data_00669388 * temp_f2 * 3.5f * temp_f6));
        func_00346000(temp_s0 + 0x28);
        func_00346000(temp_s0 + 0x34);
        if (arg1 == 1)
        {
            if (!(fparg0 < ((UnkObj346070_temp_s0 *)temp_s0)->mField04))
            {
                goto block_4;
            }
            goto block_6;
        }
block_4:
        var_v0 = 1;
        if ((arg1 == -1) && (((UnkObj346070_temp_s0 *)temp_s0)->mField04 < fparg0))
        {
block_6:
            ((UnkObj346070_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj346070_temp_s0 *)temp_s0)->mField00 + 1);
            var_v0 = 1;
        }
        var_v0 = 1;
    }
    return var_v0;
}

void matrixTransRotZXY(s32, f32, f32, f32, f32, f32, f32);
void sceVu0MulMatrix(s32, s32, void *);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x003445A8) */
typedef struct UnkObj3445A8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x178];
    f32 mField1A4; /* 0x1A4 */
} UnkObj3445A8;
typedef struct UnkObj3445A8_temp_t0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj3445A8_temp_t0;
typedef struct UnkObj3445A8_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3445A8_temp_t3;
typedef struct UnkObj3445A8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj3445A8_elem;
typedef struct UnkObj3445A8_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj3445A8_sp10;

typedef struct UnkObj3445A8_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj3445A8_vec;

void func_003445A8(UnkObj3445A8 *arg0)
{
    UnkObj3445A8_vec vec0;
    UnkObj3445A8_sp10 sp10;
    f32 temp_f21;
    f32 temp_f22;
    s32 *temp_t1;
    s32 temp_a0;
    s32 temp_a0_2;
    void *temp_t0;
    void *temp_t3;

    temp_f21 = 3.1415927f;
    temp_t0 = arg0->mField04;
    temp_t1 = ((UnkObj3445A8_temp_t0 *)temp_t0)->mField04;
    temp_f22 = 1.8e+02f;
    temp_t3 = (*(void **)((u8 *)(((u8 *)temp_t1 - (*temp_t1 * 0xB0))) + 0x6C));
    vec0.x = ((UnkObj3445A8_temp_t3 *)temp_t3)->mField00;
    vec0.y = ((UnkObj3445A8_temp_t3 *)temp_t3)->mField04;
    vec0.z = ((UnkObj3445A8_temp_t3 *)temp_t3)->mField08;
    matrixTransRotZXY(((UnkObj3445A8_temp_t0 *)temp_t0)->mField10 + 0x100, vec0.x, vec0.y, vec0.z, 0.0f, (arg0->mField1A4 * temp_f21) / temp_f22, 0.0f);
    matrixTransRotZXY(((UnkObj3445A8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x140, vec0.x, vec0.y, vec0.z, (arg0->mField1A4 * temp_f21) / temp_f22, 0.0f, 0.0f);
    matrixTrans(&sp10, -vec0.x, -vec0.y, -vec0.z);
    temp_a0 = ((UnkObj3445A8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x100;
    sceVu0MulMatrix(temp_a0, temp_a0, &sp10);
    temp_a0_2 = ((UnkObj3445A8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x140;
    sceVu0MulMatrix(temp_a0_2, temp_a0_2, &sp10);
    sceVu0UnitMatrix(((UnkObj3445A8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40);
    sceVu0UnitMatrix(((UnkObj3445A8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80);
    sceVu0UnitMatrix(((UnkObj3445A8_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0);
    sceVu0UnitMatrix(((UnkObj3445A8_elem *)(u8 *)(arg0->mField04))->mField10);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    return;
}

/* Synthesized from m2c (0x003461A0) */
typedef struct UnkObj3461A0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3461A0;
typedef struct UnkObj3461A0_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj3461A0_temp_t2;

s32 func_003461A0(UnkObj3461A0 *arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    UnkObj3461A0_temp_t2 *p = (void *)arg0->mField7C;
    if (arg2 == p->mField00)
    {
        p->mField08 += data_00669388 * (1.0f / (f32) data_0066EBA8) * 3.5f * (f32) arg1;
        if ((arg1 == 1 && p->mField08 > fparg0) || (arg1 == -1 && p->mField08 < fparg0))
        {
            p->mField00++;
        }
        return 1;
    }
    return 0;
}

void func_00113C40(s32, f32, f32, f32);
void func_0018C3A8(void *, s32);
void propDelete();
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);
void func_00295688(s32, s32);
void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x00345858) */
typedef struct UnkObj345858
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj345858;

typedef struct UnkObj345858_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj345858_copy;

void func_00345858(UnkObj345858 *arg0)
{
    UnkObj345858_copy sp0 = { 0.0f, -1.0f, 0.0f };
    s32 temp_t3;

    func_001E2720(0x21, 0x17, ((u8 *)arg0) + 0x64, &sp0, 0, arg0, 1, 0.0f);
    temp_t3 = arg0->mField80;
    if (temp_t3)
    {
        func_00295688(temp_t3, 0x04000000);
    }
    func_0018C060(arg0, 3, func_003456A0);
    func_0018C060(arg0, 2, ((void *)0));
    func_0018C3A8(arg0, 0);
    func_00375BF8(1, 1.0f);
    func_00113C40(0x4F0, 0.1f, 1.0f, 0.95f);
    propDelete(arg0);
    return;
}

extern s32 updateframesi;
void func_0038B7A8(s32);

/* Synthesized from m2c (0x00347DE8) */
typedef struct UnkObj347DE8
{
    char pad00[0x1A4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj347DE8;
typedef struct UnkObj347DE8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj347DE8_elem;
typedef struct UnkObj347DE8_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj347DE8_sp0;

void func_00347DE8(UnkObj347DE8 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;
    void *temp_s0;

    temp_f2 = arg0->mField1A4;
    if (temp_f2 > 0.0f)
    {
        f32 sp0[3] = {0.0f, 1.0f, 0.0f};
        temp_f0 = arg0->mField1A4 - ((1.0f / (f32) data_0066EBA8) * (f32) updateframesi);
        arg0->mField1A4 = temp_f0;
        if (temp_f0 <= 0.0f)
        {
            propDelete();
            temp_s0 = ((u8 *)arg0) + 0xE0;
            func_0038B7A8(0x50574352);
            func_001E2720(0x25, 0x17, temp_s0, sp0, 0, 0, 1, 0);
            func_001E2720(0x26, 0x17, temp_s0, sp0, 0, 0, 1, 0);
        }
    }
}

s32 func_00396398(s32, void **, s32);

/* Synthesized from m2c (0x00346B90) */
typedef struct UnkObj346B90
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x58];
    s32 mField60; /* 0x60 */
} UnkObj346B90;
typedef struct UnkObj346B90_temp_t2
{
    char pad00[0x18];
    void *mField18; /* 0x18 */
} UnkObj346B90_temp_t2;
typedef struct UnkObj346B90_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj346B90_elem;
typedef struct UnkObj346B90_sp0
{
    char pad00[0x10];
} UnkObj346B90_sp0;

void func_00346B90(UnkObj346B90 *arg0)
{
    UnkObj346B90_sp0 sp0;
    s32 n;
    s32 i;

    ((UnkObj346B90_elem *)arg0->mField04)->mField40 = 0;
    n = func_00396398(arg0->mField60, (void **)&sp0, 3);
    for (i = 0; i < n; i++)
    {
        **(s32 **)(*(s32 *)(((s32 *)&sp0)[i] + 0x7C) + 0x18) &= ~0x90;
    }
    func_0018C060(arg0, 3, 0);
}
