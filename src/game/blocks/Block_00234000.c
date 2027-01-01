#include "common/types.h"
#include "game/player.h"

/* Synthesized from m2c (0x00236C88) */
typedef struct UnkObj236C88
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
    s32 mField90; /* 0x90 */
    f32 mField94; /* 0x94 */
} UnkObj236C88;

void func_00236C88(UnkObj236C88 *arg0, f32 fparg0)
{
    arg0->mField88 = 2;
    arg0->mField04 = (s32) (arg0->mField04 | 2);
    arg0->mField8C = 0x3F;
    arg0->mField94 = fparg0;
    arg0->mField90 = 0;
}

/* Synthesized from m2c (0x00236CC8) */
typedef struct UnkObj236CC8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
    s32 mField90; /* 0x90 */
    f32 mField94; /* 0x94 */
} UnkObj236CC8;

void func_00236CC8(UnkObj236CC8 *arg0, f32 fparg0)
{
    arg0->mField88 = 1;
    arg0->mField04 = (s32) (arg0->mField04 | 2);
    arg0->mField8C = 0x3F;
    arg0->mField94 = fparg0;
    arg0->mField90 = 0;
}

/* Synthesized from m2c (0x00237130) */
typedef struct UnkObj237130
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x6C];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
} UnkObj237130;

void func_00237130(UnkObj237130 *arg0, s32 arg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (!(temp_t3 & 8) || (arg0->mField74 != arg1))
    {
        arg0->mField04 = (s32) (temp_t3 | 8);
        arg0->mField74 = arg1;
        arg0->mField78 = 0;
    }
}

/* Synthesized from m2c (0x002371F8) */
typedef struct UnkObj2371F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x94];
    s32 mField9C; /* 0x9C */
    f32 mFieldA0; /* 0xA0 */
    f32 mFieldA4; /* 0xA4 */
} UnkObj2371F8;

void func_002371F8(UnkObj2371F8 *arg0, f32 fparg0, f32 fparg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (!(temp_t3 & 0x200) || !(fparg0 < arg0->mFieldA0))
    {
        arg0->mField04 = (s32) (temp_t3 | 0x200);
        arg0->mFieldA0 = fparg0;
        arg0->mFieldA4 = fparg1;
        arg0->mField9C = 0;
    }
}


/* Synthesized from m2c (0x00236C38) */
typedef struct UnkObj236C38
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj236C38;

struct UnkObj236BC0;
void func_00236BC0(struct UnkObj236BC0 *arg0, s32 arg1, f32 fparg0);

void func_00236C38(UnkObj236C38 *arg0, s32 arg1, f32 fparg0)
{
    s32 temp_t3;

    func_00236BC0(arg0, arg1, fparg0);
    temp_t3 = arg0->mField04;
    if (temp_t3 & 2)
    {
        arg0->mField04 = (s32) (temp_t3 | 0x20000);
    }
}

struct UnkObj235F60;
void func_00235F60(struct UnkObj235F60 *arg0, f32 fparg0, f32 fparg1);
extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00235E58) */
typedef struct UnkObj235E58
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
} UnkObj235E58;

void func_00235E58(UnkObj235E58 *arg0)
{
    func_00235F60(arg0, 1.0f, 0.1f);
    arg0->mField28 = (f32) 3e+01f;
}

/* Synthesized from m2c (0x00235EB8) */
typedef struct UnkObj235EB8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xA0];
    f32 mFieldA8; /* 0xA8 */
} UnkObj235EB8;

void func_00235EB8(UnkObj235EB8 *arg0)
{
    arg0->mFieldA8 = (f32) 3e+01f;
    arg0->mField04 = (s32) (arg0->mField04 | 0x400);
}

/* Synthesized from m2c (0x00235EF0) */
typedef struct UnkObj235EF0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xA4];
    f32 mFieldAC; /* 0xAC */
} UnkObj235EF0;

void func_00235EF0(UnkObj235EF0 *arg0)
{
    arg0->mFieldAC = (f32) 2e+01f;
    arg0->mField04 = (s32) (arg0->mField04 | 0x1000);
}

/* Synthesized from m2c (0x00235F28) */
typedef struct UnkObj235F28
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xA8];
    f32 mFieldB0; /* 0xB0 */
} UnkObj235F28;

void func_00235F28(UnkObj235F28 *arg0)
{
    arg0->mFieldB0 = (f32) 3e+01f;
    arg0->mField04 = (s32) (arg0->mField04 | 0x800);
}

/* Synthesized from m2c (0x00236A18) */
typedef struct UnkObj236A18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xA8];
    f32 mFieldB0; /* 0xB0 */
} UnkObj236A18;

void func_00236A18(UnkObj236A18 *arg0)
{
    f32 temp_f0;

    temp_f0 = arg0->mFieldB0 - (data_00669388 * (1.0f / (f32) data_0066EBA8));
    arg0->mFieldB0 = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        arg0->mFieldB0 = 0.0f;
        arg0->mField04 = (s32) (arg0->mField04 & ~0x800);
    }
}

/* Synthesized from m2c (0x00235FE8) */
typedef struct UnkObj235FE8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x4];
    f32 mField2C; /* 0x2C */
} UnkObj235FE8;

void func_00235FE8(UnkObj235FE8 *arg0, f32 fparg0)
{
    s32 temp_t2;

    if (!(arg0->mField04 & 0x10))
    {
        arg0->mField24 = 0.0f;
    }
    else
    {
        temp_t2 = arg0->mField20;
        if (temp_t2 == 0)
        {
            arg0->mField24 = (f32) ((1.0f - (arg0->mField24 / arg0->mField2C)) * fparg0);
        }
        else if (temp_t2 == 1)
        {
            arg0->mField24 = 0.0f;
        }
    }
    arg0->mField2C = fparg0;
    arg0->mField20 = 2;
}

/* Synthesized from m2c (0x00236118) */
typedef struct UnkObj236118
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x4];
    f32 mField2C; /* 0x2C */
} UnkObj236118;

f32 func_00236118(UnkObj236118 *arg0)
{
    f32 var_f2;
    s32 temp_t2;

    var_f2 = 1.0f;
    if (arg0->mField04 & 0x10)
    {
        temp_t2 = arg0->mField20;
        switch (temp_t2)                            /* irregular */
        {
        case 0:
            var_f2 -= arg0->mField24 / arg0->mField2C;
            break;
        case 2:
            var_f2 = arg0->mField24 / arg0->mField2C;
            break;
        case 1:
            var_f2 = 0.0f;
            break;
        }
    }
    return var_f2;
}

extern s32 updateframesi;

/* Synthesized from m2c (0x00237F48) */
typedef struct UnkObj237F48
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x54];
    f32 mField5C; /* 0x5C */
} UnkObj237F48;

void func_00237F48(UnkObj237F48 *arg0)
{
    f32 temp_f2;

    temp_f2 = arg0->mField5C + ((f32) updateframesi * (1.0f / (f32) data_0066EBA8) * 0.5f);
    arg0->mField5C = temp_f2;
    if (1.0f <= temp_f2)
    {
        arg0->mField04 = (s32) (arg0->mField04 & ~1);
    }
}

/* Synthesized from m2c (0x00236B60) */
// name: TS2 OPM53 SCUS-97176 symtab chrfxFadeOut (fx/chrfx.c)
void chrfxFadeOut(s32 arg0, f32 fparg0)
{
    func_00236BC0((void *)arg0, 0x3F, fparg0);
    return;
}

void func_00236F70(void **arg0);

/* Synthesized from m2c (0x00237178) */
typedef struct UnkObj237178
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x6C];
    s32 mField74; /* 0x74 */
    f32 mField78; /* 0x78 */
} UnkObj237178;

void func_00237178(UnkObj237178 *arg0)
{
    if (arg0->mField04 & 8)
    {
        arg0->mField78 = (f32) (arg0->mField78 + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
        if (arg0->mField74 == 0)
        {
            func_00236F70(arg0);
        }
    }
    return;
}

s32 func_0012F7E0(s32, s32);
s32 func_0012F8C0(s32, s32);

/* Synthesized from m2c (0x00237FD0) */
typedef struct UnkObj237FD0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj237FD0;

void func_00237FD0(UnkObj237FD0 *arg0)
{
    if ((func_0012F8C0(*(s32 *)arg0->mField00, 0x201) != 0) || (func_0012F7E0(*(s32 *)arg0->mField00, 0x201) == 0))
    {
        arg0->mField04 = (s32) (arg0->mField04 & ~1);
    }
}

extern s32 data_00806180;
void func_0021D570(s32, void *, s32, s32, void *);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00235628) */
void func_00235628(s32 arg0)
{
    char sp[0x10];
    func_005D7F08(sp, 0, 0xC);
    func_0021D570(0, &data_00806180, 0, arg0, sp);
}

/* Synthesized from m2c (0x00236B90) */
void func_00236B90(s32 arg0, f32 fparg0)
{
    func_00236C38(arg0, 0x3F, fparg0);
    return;
}

/* Synthesized from m2c (0x00235F60) */
typedef struct UnkObj235F60
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
} UnkObj235F60;

void func_00235F60(UnkObj235F60 *arg0, f32 fparg0, f32 fparg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    arg0->mField28 = 0;
    if (temp_t3 & 0x10)
    {
        if (arg0->mField20 == 2)
        {
            arg0->mField20 = 0;
            arg0->mField24 = (f32) ((1.0f - (arg0->mField24 / arg0->mField2C)) * fparg0);
        }
    }
    else
    {
        arg0->mField04 = (s32) (temp_t3 | 0x10);
        arg0->mField20 = 0;
        arg0->mField24 = 0.0f;
    }
    arg0->mField30 = fparg1;
    arg0->mField2C = fparg0;
    return;
}

void matrixScaleSet(void *, f32, f32, f32);
void sceVu0MulMatrix(s32, s32, void *);

/* Synthesized from m2c (0x002379A0) */
typedef struct UnkObj2379A0_arg1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj2379A0_arg1;
typedef struct UnkObj2379A0_temp_s2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj2379A0_temp_s2;
typedef struct UnkObj2379A0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj2379A0_elem;
typedef struct UnkObj2379A0_sp0
{
    char pad00[0x40];
} UnkObj2379A0_sp0;

void func_002379A0(void ***arg0, UnkObj2379A0_arg1 *arg1, f32 fparg0)
{
    UnkObj2379A0_sp0 sp0;
    s32 temp_t2;
    s32 var_s1;
    void *temp_s2;

    temp_s2 = **arg0;
    matrixScaleSet(&sp0, 1.0f, fparg0, fparg0);
    if (!(arg1->mField28 & 0x100))
    {
        for (var_s1 = 0; var_s1 < ((UnkObj2379A0_elem *)(u8 *)((*(void **)((u8 *)(arg1->mField04) + 4))))->mField04; var_s1++)
        {
            temp_t2 = var_s1 << 6;
            sceVu0MulMatrix(((UnkObj2379A0_elem *)(u8 *)(arg1->mField04))->mField10 + temp_t2, ((UnkObj2379A0_elem *)(u8 *)(((UnkObj2379A0_temp_s2 *)temp_s2)->mField04))->mField10 + temp_t2, &sp0);
        }
    }
    return;
}

void func_00180278(s32, s32, s32, s32, s32);
void *func_001FA708(s32, void *, void *, f32 *, f32, f32, f32);
f32 func_00277F18();

/* Synthesized from m2c (0x00236F70) */
typedef struct UnkObj236F70_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj236F70_temp_s0;
typedef struct UnkObj236F70_temp_t3
{
    void *mField00; /* 0x00 */
    char pad04[0xBB8];
    f32 mFieldBBC; /* 0xBBC */
    f32 mFieldBC0; /* 0xBC0 */
    f32 mFieldBC4; /* 0xBC4 */
} UnkObj236F70_temp_t3;
typedef struct UnkObj236F70_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj236F70_sp0;
typedef struct UnkObj236F70_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj236F70_sp10;

void func_00236F70(void **arg0)
{
    UnkObj236F70_sp0 sp0;
    UnkObj236F70_sp10 sp10;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    void *temp_s0;
    void *temp_t3;

    if (updateframesi > 0)
    {
        temp_t3 = *arg0;
        temp_s0 = ((UnkObj236F70_temp_t3 *)temp_t3)->mField00;
        temp_f0 = ((UnkObj236F70_temp_t3 *)temp_t3)->mFieldBBC - ((UnkObj236F70_temp_s0 *)temp_s0)->mField64;
        temp_f20 = ((UnkObj236F70_temp_t3 *)temp_t3)->mFieldBC4 - ((UnkObj236F70_temp_s0 *)temp_s0)->mField6C;
        temp_f22 = 1.0f;
        temp_f23 = 0.5f;
        temp_f21 = ((UnkObj236F70_temp_t3 *)temp_t3)->mFieldBC0 - ((UnkObj236F70_temp_s0 *)temp_s0)->mField68;
        temp_f20_2 = sqrtf((temp_f0 * temp_f0) + (temp_f20 * temp_f20));
        temp_f24 = 1.2f;
        sp0.mField00 = ((UnkObj236F70_temp_s0 *)temp_s0)->mField64 + (((2.0f * func_00277F18()) - temp_f22) * ((temp_f20_2 * 1.5f) + 0.1f));
        sp0.mField04 = ((UnkObj236F70_temp_s0 *)temp_s0)->mField68 + (func_00277F18() * temp_f21);
        sp0.mField08 = ((UnkObj236F70_temp_s0 *)temp_s0)->mField6C + (((2.0f * func_00277F18()) - temp_f22) * ((temp_f20_2 * 1.5f) + 0.1f));
        sp10.mField00 = (func_00277F18() - temp_f23) * temp_f24;
        sp10.mField04 = (func_00277F18() - 0.25f) * 3.6f;
        sp10.mField08 = (func_00277F18() - temp_f23) * temp_f24;
        func_001FA708(0xD, *arg0, &sp0, &sp10, temp_f22, 0.0f, temp_f23);
        func_00180278(((UnkObj236F70_temp_s0 *)temp_s0)->mField04, 0x13, -1, 4, 0x4D);
    }
    return;
}

void func_0012E278(void *, f32);
void func_0012E320(void *);

/* Synthesized from m2c (0x00236720) */
typedef struct UnkObj236720
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xA0];
    f32 mFieldA8; /* 0xA8 */
} UnkObj236720;
typedef struct UnkObj236720_temp_t3
{
    char pad00[0xB14];
    f32 mFieldB14; /* 0xB14 */
} UnkObj236720_temp_t3;

void func_00236720(UnkObj236720 *arg0)
{
    f32 temp_f0;

    temp_f0 = arg0->mFieldA8 - (data_00669388 * (1.0f / (f32) data_0066EBA8));
    arg0->mFieldA8 = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        arg0->mFieldA8 = 0.0f;
        arg0->mField04 = (s32) (arg0->mField04 & ~0x400);
        func_0012E320(arg0->mField00);
        return;
    }
    if (temp_f0 > 28.0f)
    {
        func_0012E278(arg0->mField00, ((UnkObj236720_temp_t3 *)arg0->mField00)->mFieldB14 * (((temp_f0 - 28.0f) * 0.5f * 0.5f) + 0.5f));
    }
    else if (temp_f0 < 2.0f)
    {
        func_0012E278(arg0->mField00, ((UnkObj236720_temp_t3 *)arg0->mField00)->mFieldB14 * (((2.0f - temp_f0) * 0.5f * 0.5f) + 0.5f));
    }
}

/* Synthesized from m2c (0x00236BC0) */
typedef struct UnkObj236BC0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
    char pad90[0x8];
    f32 mField98; /* 0x98 */
} UnkObj236BC0;

void func_00236BC0(UnkObj236BC0 *arg0, s32 arg1, f32 fparg0)
{
    if ((fparg0 > 0.0f) && (fparg0 <= 1.0f))
    {
        arg0->mField8C = arg1;
        arg0->mField98 = fparg0;
        arg0->mField88 = 0;
        arg0->mField04 = (s32) (arg0->mField04 | 2);
    }
    else
    {
        arg0->mField8C = 0;
        arg0->mField98 = 0.0f;
        arg0->mField04 = (s32) (arg0->mField04 & 0xFFFDFFFD);
    }
}

void func_001C9388(s32, f32);
f32 func_004EDE08(s16);

/* Synthesized from m2c (0x00236830) */
typedef struct UnkObj236830
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xA4];
    f32 mFieldAC; /* 0xAC */
} UnkObj236830;
typedef struct UnkObj236830_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x3C];
    s16 mField48; /* 0x48 */
    char pad4A[0xA8E];
    f32 mFieldAD8; /* 0xAD8 */
    char padADC[0x40];
    f32 mFieldB1C; /* 0xB1C */
    char padB20[0x14];
    f32 mFieldB34; /* 0xB34 */
} UnkObj236830_temp_s1;
typedef struct UnkObj236830_elem
{
    s32 mField00; /* 0x00 */
} UnkObj236830_elem;

void func_00236830(UnkObj236830 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    s32 temp_t2;
    void *temp_s1;

    temp_s1 = arg0->mField00;
    temp_f0 = arg0->mFieldAC - (data_00669388 * (1.0f / (f32) ((UnkObj236830_elem *)(u8 *)(&data_0066EBA8))->mField00));
    arg0->mFieldAC = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        arg0->mField04 = (s32) (arg0->mField04 & ~0x1000);
        temp_f0_2 = func_004EDE08(((UnkObj236830_temp_s1 *)temp_s1)->mField48);
        temp_t2 = ((UnkObj236830_temp_s1 *)temp_s1)->mField08;
        ((UnkObj236830_temp_s1 *)temp_s1)->mFieldB1C = temp_f0_2;
        ((UnkObj236830_temp_s1 *)temp_s1)->mFieldAD8 = temp_f0_2;
        ((UnkObj236830_temp_s1 *)temp_s1)->mFieldB34 = (f32) ((temp_f0_2 * 3.6e+02f) / ((f32) ((UnkObj236830_elem *)(u8 *)(&data_0066EBA8))->mField00 * 4.712389f));
        arg0->mFieldAC = 0.0f;
        if (temp_t2 < lvnumplayers)
        {
            func_001C9388((s32)players + (temp_t2 * 0x1430), ((UnkObj236830_temp_s1 *)temp_s1)->mFieldB1C);
        }
    }
    else
    {
        temp_f0_3 = func_004EDE08(((UnkObj236830_temp_s1 *)temp_s1)->mField48) * 1.5f;
        ((UnkObj236830_temp_s1 *)temp_s1)->mFieldB1C = temp_f0_3;
        ((UnkObj236830_temp_s1 *)temp_s1)->mFieldAD8 = temp_f0_3;
        if (((UnkObj236830_temp_s1 *)temp_s1)->mField08 < lvnumplayers)
        {
            func_001C9388((s32)players + (((UnkObj236830_temp_s1 *)temp_s1)->mField08 * 0x1430), 2.0f * func_004EDE08(((UnkObj236830_temp_s1 *)temp_s1)->mField48));
        }
        ((UnkObj236830_temp_s1 *)temp_s1)->mFieldB34 = (f32) ((((UnkObj236830_temp_s1 *)temp_s1)->mFieldB1C * 3.6e+02f) / ((f32) (*(s32 *)((u8 *)&data_0066EBA8)) * 4.712389f));
    }
}

extern char data_00669400;
void propDelete(void *);
void particleFree(void *);
void matrixRotY(void *, f32);

/* Synthesized from m2c (0x00237CE8) */
typedef struct UnkObj237CE8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x54];
    f32 mField5C; /* 0x5C */
    void *mField60; /* 0x60 */
} UnkObj237CE8;
typedef struct UnkObj237CE8_temp_t2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj237CE8_temp_t2;
typedef struct UnkObj237CE8_temp_t3
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj237CE8_temp_t3;
typedef struct UnkObj237CE8_temp_t3_2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj237CE8_temp_t3_2;
typedef struct UnkObj237CE8_var_s0
{
    char pad00[0x64];
    void *mField64; /* 0x64 */
} UnkObj237CE8_var_s0;
typedef struct UnkObj237CE8_sp0
{
    char pad00[0x40];
} UnkObj237CE8_sp0;
typedef struct UnkObj237CE8_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj237CE8_sp40;

void func_00237CE8(UnkObj237CE8 *arg0)
{
    UnkObj237CE8_sp0 sp0;
    UnkObj237CE8_sp40 sp40;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    s32 temp_s0;
    s32 var_s1;
    void *temp_a0;
    void *temp_t2;
    void *temp_t3;
    void *temp_t3_2;
    void *var_s0;

    var_s0 = arg0;
    var_s1 = 3;
    temp_f25 = 3.1415927f;
    temp_f23 = 0.5f;
    temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    temp_f22 = 1.7f;
    temp_f24 = 325.9493f;
    temp_f21 = temp_f22;
    for (var_s1 = 0; var_s1 < 4; var_s1++)
    {
        temp_t3 = ((UnkObj237CE8_var_s0 *)((void *)((u8 *)arg0 + (var_s1 * 4))))->mField64;
        if (temp_t3 != ((void *)0))
        {
            temp_f0 = arg0->mField5C;
            temp_t2 = ((UnkObj237CE8_temp_t3 *)temp_t3)->mField7C;
            if (temp_f0 < 0.0f)
            {
                ((UnkObj237CE8_temp_t2 *)temp_t2)->mField10 = 0.0f;
            }
            else
            {
                ((UnkObj237CE8_temp_t2 *)temp_t2)->mField10 = (f32) *(f32 *)((((s32) ((((temp_f0 * temp_f25) / temp_f22) * temp_f24) + 0.5f) & 0x7FF) * 4) + (u8 *)&data_00669400);
            }
            if (temp_f21 < arg0->mField5C)
            {
                propDelete(((UnkObj237CE8_var_s0 *)((void *)((u8 *)arg0 + (var_s1 * 4))))->mField64);
                ((UnkObj237CE8_var_s0 *)((void *)((u8 *)arg0 + (var_s1 * 4))))->mField64 = ((void *)0);
            }
        }
    }
    temp_t3_2 = arg0->mField60;
    if (temp_t3_2 != ((void *)0))
    {
        temp_s0 = ((UnkObj237CE8_temp_t3_2 *)temp_t3_2)->mField18;
        matrixRotY(&sp0, (temp_f20 * 3e+02f * 3.1415927f) / 1.8e+02f);
        temp_f12 = (temp_f20 * 1.6f) + 1.0f;
        matrixScaleSet(&sp40, temp_f12, (temp_f20 * 1.4f) + 1.0f, temp_f12);
        sceVu0MulMatrix(temp_s0, temp_s0, &sp40);
        sceVu0MulMatrix(temp_s0, temp_s0, &sp0);
    }
    if (arg0->mField5C > 4.0f)
    {
        temp_a0 = arg0->mField60;
        if (temp_a0 != ((void *)0))
        {
            particleFree(temp_a0);
            arg0->mField60 = ((void *)0);
        }
        arg0->mField04 = (s32) (arg0->mField04 & ~1);
    }
    return;
}

extern s32 data_00806208;
extern s32 data_00806290;
extern s32 data_00806318;
extern s32 data_008063E8;
extern s32 data_008064B8;
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221950(void *);
void func_002219F0(f32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F10(f32);

/* Synthesized from m2c (0x00235688) */

typedef struct UnkObj235688_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj235688_copy;

void func_00235688(void)
{
    UnkObj235688_copy sp0 = { 0.5f, 0.0f, 0.5f };
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;

    temp_f23 = 1.0f;
    temp_f26 = 3.0f;
    temp_f25 = 0.3f;
    func_00221B20(&data_00806318, 0, 0, 1, 0x324, 0, temp_f26, temp_f23);
    temp_f22 = 0.1f;
    temp_f24 = 0.2f;
    temp_f27 = 1.8e+02f;
    temp_f28 = 3.6e+02f;
    func_00221C60(0x1E1D0B00, 0x1F1D0B00, 0x0A090300, temp_f23, 0.0f, 0.0f, temp_f25);
    temp_f31 = 1.4f;
    temp_f30 = 2.273f;
    temp_f21 = 0.5f;
    temp_f29 = 5.0f;
    func_00221E18(temp_f27, temp_f28, temp_f24, temp_f22);
    func_00221ED8(temp_f31, temp_f30, temp_f22, temp_f24);
    func_00221DA8(temp_f25, 0.049580001f, temp_f21, temp_f22, temp_f23, temp_f21);
    func_00221F10(temp_f29);
    func_002217F0(&data_00806180, &data_00806318, 1, 0x201, 0.0f, temp_f21, temp_f23);
    func_002219F0(temp_f26, 0.0f, 20.0f, 0.0f);
    func_00221950(&sp0);
    func_00221B20(&data_008063E8, 0, 0, 1, 0x324, 0, temp_f26, temp_f23);
    func_00221C60(0x3C434500, 0x3C434500, 0x14161700, temp_f23, 0.0f, 0.0f, temp_f25);
    func_00221E18(temp_f27, temp_f28, temp_f24, temp_f22);
    func_00221ED8(temp_f31, temp_f30, temp_f22, temp_f24);
    func_00221DA8(temp_f25, 0.049580001f, temp_f21, temp_f22, temp_f23, temp_f21);
    func_00221F10(temp_f29);
    func_002217F0(&data_00806208, &data_008063E8, 1, 0x201, 0.0f, temp_f21, temp_f23);
    func_002219F0(temp_f26, 0.0f, 20.0f, 0.0f);
    func_00221950(&sp0);
    func_00221B20(&data_008064B8, 0, 1, 1, 0x324, 0, temp_f25, temp_f23);
    func_00221C60(0x70707F00, 0x7F7F7F00, 0x0F0F0000, temp_f23, 0.0f, 0.0f, temp_f21);
    func_00221E18(temp_f27, temp_f28, temp_f22, temp_f22);
    func_00221ED8(0.001f, 0.75f, -4.0f, 0.0f);
    func_00221DA8(0.0f, 0.0f, 0.8f, temp_f22, temp_f23, 1.1f);
    func_00221F10(4e+01f);
    func_002217F0(&data_00806290, &data_008064B8, 0, 0, temp_f29, 0.0f, temp_f22);
    func_002219F0(temp_f23, 0.0f, 3e+01f, 0.0f);
    return;
}

void *func_001A83D8(void *);
void *ipCurrent();

/* Synthesized from m2c (0x002376E0) */
typedef struct UnkObj2376E0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x74];
    s32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
} UnkObj2376E0;
typedef struct UnkObj2376E0_temp_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x124];
    void *mField150; /* 0x150 */
    char pad154[0xB4];
    void *mField208; /* 0x208 */
} UnkObj2376E0_temp_s1;
typedef struct UnkObj2376E0_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2376E0_temp_t3;
typedef struct UnkObj2376E0_temp_v0_3
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj2376E0_temp_v0_3;
typedef struct UnkObj2376E0_temp_v0_4
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj2376E0_temp_v0_4;
typedef struct UnkObj2376E0_temp_v0_5
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj2376E0_temp_v0_5;
typedef struct UnkObj2376E0_temp_v0_6
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj2376E0_temp_v0_6;
typedef struct UnkObj2376E0_var_s3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2376E0_var_s3;

void func_002376E0(UnkObj2376E0 *arg0)
{
    UnkObj2376E0_temp_s1 *prop = *(UnkObj2376E0_temp_s1 **)arg0->mField00;
    u32 level;

    arg0->mField80 += data_00669388 * (1.0f / (f32)data_0066EBA8);
    if (arg0->mField80 >= arg0->mField84)
    {
        arg0->mField80 = 0.0f;
        arg0->mField04 &= 0xFFFF7FFE;
        if (prop->mField208 != ((void *)0))
        {
            propDelete(prop->mField208);
        }
        return;
    }
    if (prop->mField150 != ((void *)0) && ((UnkObj2376E0_temp_t3 *)prop->mField150)->mField04 >= 0)
    {
        level = (u32)(arg0->mField80 / arg0->mField84 * 127.0f);

        if (level < 0x20)
        {
            level = level * 2;
        }
        else
        {
            level = 0x40 - (u32)((f32)(level - 0x20) * 0.66f);
        }
        ((UnkObj2376E0_temp_v0_3 *)ipCurrent())->mField34 += level;
        ((UnkObj2376E0_temp_v0_4 *)ipCurrent())->mField14 += level >> 1;
        ((UnkObj2376E0_temp_v0_5 *)ipCurrent())->mField28 += level;
        ((UnkObj2376E0_temp_v0_6 *)ipCurrent())->mField10 += level;
        return;
    }
    {
        UnkObj2376E0_var_s3 *glow = (UnkObj2376E0_var_s3 *)prop->mField208;

        prop->mField28 |= 1;
        if (glow == ((void *)0))
        {
            glow = (UnkObj2376E0_var_s3 *)func_001A83D8(prop);
            prop->mField208 = glow;
        }
        if (arg0->mField7C == 1)
        {
            level = (u32)(arg0->mField80 / arg0->mField84 * 127.0f);
        }
        else
        {
            level = (u32)((1.0f - arg0->mField80 / arg0->mField84) * 127.0f);
        }
        if (glow != ((void *)0))
        {
            func_00180278(glow->mField04, 0x13, -1, 2, (u8)(level < 0x40 ? level * 2 : (0x7F - level) * 2));
        }
        func_00180278(prop->mField04, 0xF, -1, 2, (u8)(level >= 0x40 ? level * 2 - 0x7F : 0));
    }
}

void func_00237398();

/* Synthesized from m2c (0x00237640) */
typedef struct UnkObj237640
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x74];
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
} UnkObj237640;
typedef struct UnkObj237640_elem
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj237640_elem;

void func_00237640(UnkObj237640 *arg0, s32 arg1, f32 fparg0)
{
    func_00237398();
    arg0->mField84 = fparg0;
    *(void **)&arg0->mField7C = (void *)arg1;
    *(f32 *)&arg0->mField80 = 0.0f;
    if (((s32 **)*(s32 **)arg0)[0][0x54])
    {
        *(s32 *)&arg0->mField04 |= 0x8000;
    }
    if (((s32 **)*(s32 **)arg0)[0][0x54])
    {
        if (*(s32 *)&arg0->mField04 & 1)
        {
            *(s32 *)&arg0->mField04 &= ~1;
        }
    }
}

/* Synthesized from m2c (0x00236A90) */
typedef struct UnkObj236A90
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
    char pad8C[0x4];
    f32 mField90; /* 0x90 */
    f32 mField94; /* 0x94 */
    f32 mField98; /* 0x98 */
} UnkObj236A90;

void func_00236A90(UnkObj236A90 *arg0)
{
    f32 end;
    f32 part;

    if ((arg0->mField04 & 2) && arg0->mField88 != 0)
    {
        end = arg0->mField94;
        arg0->mField90 += data_00669388 * (1.0f / (f32)data_0066EBA8);
        if (arg0->mField90 >= end)
        {
            arg0->mField90 = end;
            arg0->mField04 &= 0xFFFDFFFD;
        }
        part = 0.0f;
        if (end > 0.0f)
        {
            part = arg0->mField90 / end;
            arg0->mField98 = part;
        }
        else
        {
            arg0->mField98 = part;
        }
        if (arg0->mField88 == 2)
        {
            arg0->mField98 = 1.0f - arg0->mField98;
        }
    }
}

void func_00191DF8(void *, void *, s32, s32);
void func_00245588(f32 *, f32 *, f32);
void func_00245688(f32);
void matrixVecMul(void *, f32 *);
s32 newrnd();

/* Synthesized from m2c (0x00234C60) */
typedef struct UnkObj234C60
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC8];
    s32 mFieldD0; /* 0xD0 */
} UnkObj234C60;
typedef struct UnkObj234C60_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    u16 mField10; /* 0x10 */
    char pad12[0x6A];
    s32 mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
} UnkObj234C60_temp_s1;
typedef struct UnkObj234C60_temp_t2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj234C60_temp_t2;
typedef struct UnkObj234C60_temp_t2_3
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj234C60_temp_t2_3;
typedef struct UnkObj234C60_temp_t3
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj234C60_temp_t3;
typedef struct UnkObj234C60_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
    char pad14[0x40];
    s32 mField54; /* 0x54 */
} UnkObj234C60_elem;
typedef struct UnkObj234C60_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj234C60_sp0;
typedef struct UnkObj234C60_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
} UnkObj234C60_sp10;
typedef struct UnkObj234C60_sp30
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj234C60_sp30;

void func_00234C60(UnkObj234C60 *arg0)
{
    UnkObj234C60_sp0 sp0;
    UnkObj234C60_sp10 sp10;
    UnkObj234C60_sp30 sp30;
    f32 *var_t3;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    u32 temp_v0_7;
    s32 temp_v0_8;
    s32 var_s2;
    void *temp_s1;
    void *temp_t2;
    void *temp_t2_3;
    void *temp_t3;

    temp_t1 = arg0->mField04;
    if (!(temp_t1 & 0x400000))
    {
        return;
    }
    temp_s1 = *(s32 *)arg0->mField00;
    temp_t2 = ((UnkObj234C60_temp_s1 *)temp_s1)->mField7C + 0xD44;
    temp_f0 = ((UnkObj234C60_temp_t2 *)temp_t2)->mField04 - ((1.0f / (f32) data_0066EBA8) * data_00669388);
    ((UnkObj234C60_temp_t2 *)temp_t2)->mField04 = temp_f0;
    if (temp_f0 < 0.0f)
    {
        *(s32 *)&arg0->mField04 = ((s32) (temp_t1 & 0xFFBFFFFF));
    }
    if (!((temp_s1 != ((void *)0)) && (((UnkObj234C60_temp_s1 *)temp_s1)->mField04 != ((void *)0)) && (((UnkObj234C60_temp_s1 *)temp_s1)->mField10 != 0)))
    {
        return;
    }
    ((s32 (*)(void *, void *, s32, s32))func_00191DF8)(&sp30, temp_s1, 1, 0);
    if (arg0->mFieldD0 != -1)
    {
        temp_t2_3 = (arg0->mFieldD0 << 6) + ((UnkObj234C60_elem *)(u8 *)(((UnkObj234C60_temp_s1 *)temp_s1)->mField04))->mField10;
        sp10.mField00 = ((UnkObj234C60_temp_t2_3 *)temp_t2_3)->mField30;
        sp10.mField04 = ((UnkObj234C60_temp_t2_3 *)temp_t2_3)->mField34;
        sp10.mField08 = ((UnkObj234C60_temp_t2_3 *)temp_t2_3)->mField38;
    }
    else
    {
        sp10.mField00 = 0.0f;
        sp10.mField08 = *(f32 *)&sp10.mField04 = 0.0f;
    }
    matrixVecMul(&sp30, &sp10);
    if (((UnkObj234C60_temp_s1 *)temp_s1)->mField94 == 0x5F2)
    {
        temp_v0 = newrnd();
        var_f1 = (f32) (u32) temp_v0;
        sp10.mField10 = 2.0f * ((var_f1 * 2.3283064e-10f) - 0.5f);
        temp_v0_2 = newrnd();
        var_f1_2 = (f32) (u32) temp_v0_2;
        sp10.mField14 = 2.0f * ((var_f1_2 * 2.3283064e-10f) - 0.5f);
        temp_v0_3 = newrnd();
        var_f0 = (f32) (u32) temp_v0_3;
        temp_f1 = ((var_f0 * 2.3283064e-10f) - 0.5f) * 2.0f;
        sp10.mField00 += sp10.mField10 * 0.7f;
        sp10.mField18 = temp_f1;
        sp10.mField04 = sp10.mField04 + (sp10.mField14 * 0.7f);
        sp10.mField08 += temp_f1 * 0.7f;
        temp_v0_4 = newrnd();
        var_f0_2 = (f32) (u32) temp_v0_4;
        sp10.mField04 += var_f0_2 * 2.3283064e-10f;
    }
    var_s2 = 0;
    if (((UnkObj234C60_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj234C60_temp_s1 *)temp_s1)->mField04) + 4))))->mField04 > 0)
    {
        temp_f20 = 0.7f;
        do
        {
            if (arg0->mFieldD0 != var_s2)
            {
                if (((UnkObj234C60_temp_s1 *)temp_s1)->mField94 != 0x5F2)
                {
                    goto block_46;
                }
                if (!(var_s2 != ((UnkObj234C60_elem *)(u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(*(s32 *)arg0->mField00) + 4))) + 0x88))))->mField54))
                {
                    sp0.mField00 = (0.0f);
                    temp_v0_5 = newrnd();
                    var_f1_3 = (f32) (u32) temp_v0_5;
                    sp0.mField08 = 0.0f;
                    sp0.mField04 = 8.0f * ((var_f1_3 * 2.3283064e-10f) - 0.5f);
                    matrixVecMul(((UnkObj234C60_elem *)(u8 *)(((UnkObj234C60_temp_s1 *)temp_s1)->mField04))->mField10 + (var_s2 << 6), &sp0);
                }
                else
                {
                    block_46: temp_t3 = (var_s2 << 6) + ((UnkObj234C60_elem *)(u8 *)(((UnkObj234C60_temp_s1 *)temp_s1)->mField04))->mField10;
                    sp0.mField00 = ((UnkObj234C60_temp_t3 *)temp_t3)->mField30;
                    sp0.mField04 = ((UnkObj234C60_temp_t3 *)temp_t3)->mField34;
                    sp0.mField08 = ((UnkObj234C60_temp_t3 *)temp_t3)->mField38;
                }
                matrixVecMul(&sp30, &sp0);
                if (((UnkObj234C60_temp_s1 *)temp_s1)->mField94 == 0x5F2)
                {
                    temp_v0_6 = newrnd();
                    var_f1_4 = (f32) (u32) temp_v0_6;
                    sp10.mField10 = ((var_f1_4 * 2.3283064e-10f) - 0.5f) * 2.0f;
                    temp_v0_7 = newrnd();
                    var_f1_5 = (f32) (u32) temp_v0_7;
                    sp10.mField14 = ((var_f1_5 * 2.3283064e-10f) - 0.5f) * 2.0f;
                    temp_v0_8 = newrnd();
                    var_f0_3 = (f32) (u32) temp_v0_8;
                    temp_f1_2 = 2.0f * ((var_f0_3 * 2.3283064e-10f) - 0.5f);
                    sp0.mField00 += sp10.mField10 * temp_f20;
                    sp0.mField04 += sp10.mField14 * temp_f20;
                    sp10.mField18 = temp_f1_2;
                    sp0.mField08 += temp_f1_2 * temp_f20;
                    func_00245588(&sp10, &sp0, 0.05f);
                    func_00245688(3.0f);
                }
                else
                {
                    func_00245588(&sp10, &sp0, 0.05f);
                    func_00245688(0.6f);
                }
            }
            var_s2 += 1;
        }
        while (var_s2 < ((UnkObj234C60_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj234C60_temp_s1 *)temp_s1)->mField04) + 4))))->mField04);
    }
}
