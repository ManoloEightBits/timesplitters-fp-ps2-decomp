#include "common/types.h"

void func_00129918(s32);

/* Synthesized from m2c (0x00129D40) */
typedef struct UnkObj129D40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
} UnkObj129D40;

void func_00129D40(UnkObj129D40 *arg0)
{
    func_00129918(arg0->mField04);
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

extern s32 data_0079FBA8;
void func_0027C210(void *, void *);

/* Synthesized from m2c (0x001295D0) */
typedef struct UnkObj1295D0
{
    void *mField00; /* 0x00 */
    char pad04[0x90];
    void *mField94; /* 0x94 */
} UnkObj1295D0;
typedef struct UnkObj1295D0_temp_a1
{
    char pad00[0xF4];
    s32 mFieldF4; /* 0xF4 */
} UnkObj1295D0_temp_a1;
typedef struct UnkObj1295D0_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0xC0];
    s32 mFieldF0; /* 0xF0 */
} UnkObj1295D0_elem;

void func_001295D0(UnkObj1295D0 *arg0)
{
    void *temp_a1;

    temp_a1 = arg0->mField94;
    if (temp_a1 != ((void *)0))
    {
        if (((UnkObj1295D0_elem *)(u8 *)(arg0->mField00))->mField2C == ((UnkObj1295D0_temp_a1 *)temp_a1)->mFieldF4)
        {
            func_0027C210(&data_0079FBA8, temp_a1);
            ((UnkObj1295D0_elem *)(u8 *)(arg0->mField94))->mFieldF0 = 0;
        }
        arg0->mField94 = ((void *)0);
    }
}

/* Synthesized from m2c (0x001298C0) */
typedef struct UnkObj1298C0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x1A0];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj1298C0;
typedef struct UnkObj1298C0_temp_t3
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj1298C0_temp_t3;

void func_001298C0(UnkObj1298C0 *arg0)
{
    void *temp_t3;

    arg0->mField1C0 = (f32) 2.0f;
    arg0->mField1C4 = (f32) 2.0f;
    arg0->mField1C8 = (f32) 2.0f;
    temp_t3 = (*(void **)((u8 *)(arg0->mField04) + 0x10));
    arg0->mField1A8 = (f32) ((UnkObj1298C0_temp_t3 *)temp_t3)->mField30;
    arg0->mField1AC = (f32) ((UnkObj1298C0_temp_t3 *)temp_t3)->mField34;
    arg0->mField1B0 = (f32) ((UnkObj1298C0_temp_t3 *)temp_t3)->mField38;
}

void func_0012D6B8(f32, f32, f32);
void func_0018C060(void *, s32, void *);

/* Synthesized from m2c (0x00129840) */
typedef struct UnkObj129840
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x50];
    s32 mField64; /* 0x64 */
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x44];
    s32 mFieldC4; /* 0xC4 */
} UnkObj129840;
typedef struct UnkObj129840_temp_s1
{
    char pad00[0xB44];
    s32 mFieldB44; /* 0xB44 */
} UnkObj129840_temp_s1;

void func_00129840(UnkObj129840 *arg0, f32 fparg0, f32 fparg1)
{
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    func_0012D6B8(fparg0, fparg1, 1.0f);
    func_0018C060(arg0, 0xB, func_001298C0);
    *(f32 *)&arg0->mFieldC4 = 0.0f;
    *(f32 *)&arg0->mField64 = 0.0f;
    *(f32 *)&arg0->mField68 = 0.0f;
    *(f32 *)&arg0->mField6C = 0.0f;
    arg0->mField10 = (s32) (arg0->mField10 | 0xFFFF);
    *(f32 *)&((UnkObj129840_temp_s1 *)temp_s1)->mFieldB44 = 0.0f;
    return;
}

extern f32 data_0070E388;
extern s32 data_006875D0;
extern s32 data_006875D4;
extern s32 lvlevelnum;
extern s32 data_006B4D8C;
void matrixScaleSet(void *, f32, f32, f32);
void func_00302910(void *);
s32 func_00306130();
s32 func_003061C0();
void sceVu0MulMatrix(s32, s32, void *);

/* Synthesized from m2c (0x00129F90) */
typedef struct UnkObj129F90
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x70];
    void *mField84; /* 0x84 */
    void *mField88; /* 0x88 */
} UnkObj129F90;
typedef struct UnkObj129F90_arg1
{
    char pad00[0xBF0];
    s32 mFieldBF0; /* 0xBF0 */
} UnkObj129F90_arg1;
typedef struct UnkObj129F90_arg2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x28];
    s32 mField34; /* 0x34 */
} UnkObj129F90_arg2;
typedef struct UnkObj129F90_elem
{
    char pad00[0x4];
    u32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0x10];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x8];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    char pad4C[0x8];
    s32 mField54; /* 0x54 */
} UnkObj129F90_elem;
typedef struct UnkObj129F90_sp0
{
    char pad00[0x40];
} UnkObj129F90_sp0;

void func_00129F90(UnkObj129F90 *arg0, UnkObj129F90_arg1 *arg1, UnkObj129F90_arg2 *arg2)
{
    UnkObj129F90_sp0 sp0;
    f32 temp_f12;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 var_s0;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t1_3;
    u32 temp_t2;
    u32 temp_t2_2;
    u32 temp_t2_3;

    if ((func_003061C0() != 0) && ((arg1 != ((void *)0)) || ((arg2 != ((void *)0)) && (arg2->mField08 != 0))))
    {
        if ((data_006875D0 & (data_006875D4 & func_00306130()) & 0x400) && (((lvlevelnum != 0x65)) || ((data_006B4D8C == 5))))
        {
            temp_f12 = 1.0f;
            matrixScaleSet(&sp0, temp_f12, 0.05f, temp_f12);
            temp_a0 = arg0->mField10;
            sceVu0MulMatrix(temp_a0, temp_a0, &sp0);
        }
        if ((data_006875D0 & (data_006875D4 & func_00306130()) & 1) && ((lvlevelnum != 0x65) || (data_006B4D8C == 5)))
        {
            temp_t2 = ((UnkObj129F90_elem *)(u8 *)(arg0->mField84))->mField04;
            var_t1 = 0;
            if ((temp_t2 < 2U) || (temp_t2 == 0x15) || (temp_t2 == 0x7C))
            {
                var_t1 = 1;
            }
            if (var_t1 != 0)
            {
                matrixScaleSet(&sp0, 2.0f, 2.0f, 2.0f);
                temp_a0_2 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField18 << 6);
                sceVu0MulMatrix(temp_a0_2, temp_a0_2, &sp0);
            }
        }
        if ((data_006875D0 & (data_006875D4 & func_00306130()) & 2) && ((lvlevelnum != 0x65) || (data_006B4D8C == 5)))
        {
            temp_t2_2 = ((UnkObj129F90_elem *)(u8 *)(arg0->mField84))->mField04;
            var_t1_2 = 0;
            if ((temp_t2_2 < 2U) || (temp_t2_2 == 0x15) || (temp_t2_2 == 0x7C))
            {
                var_t1_2 = 1;
            }
            if (var_t1_2 != 0)
            {
                matrixScaleSet(&sp0, 0.5f, 0.5f, 0.5f);
                temp_a0_3 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField18 << 6);
                sceVu0MulMatrix(temp_a0_3, temp_a0_3, &sp0);
            }
        }
        if ((data_006875D0 & (data_006875D4 & func_00306130()) & 8) && ((lvlevelnum != 0x65) || (data_006B4D8C == 5)))
        {
            temp_t2_3 = ((UnkObj129F90_elem *)(u8 *)(arg0->mField84))->mField04;
            var_t1_3 = 0;
            if ((temp_t2_3 < 2U) || (temp_t2_3 == 0x15) || (temp_t2_3 == 0x7C))
            {
                var_t1_3 = 1;
            }
            if (var_t1_3 != 0)
            {
                matrixScaleSet(&sp0, 2.0f, 2.0f, 2.0f);
                temp_a0_4 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField2C << 6);
                sceVu0MulMatrix(temp_a0_4, temp_a0_4, &sp0);
                temp_a0_5 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField30 << 6);
                sceVu0MulMatrix(temp_a0_5, temp_a0_5, &sp0);
            }
        }
    }
    if (((arg1 != ((void *)0)) && (arg1->mFieldBF0 & 0xFC0)) || ((arg2 != ((void *)0)) && (arg2->mField34 & 0xFC0)))
    {
        if (arg2 != ((void *)0))
        {
            var_s0 = arg2->mField34;
        }
        else
        {
            var_s0 = arg1->mFieldBF0;
        }
        if (var_s0 & 0x40)
        {
            matrixScaleSet(&sp0, 0.01f, 0.01f, 0.01f);
            temp_a0_6 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField54 << 6);
            sceVu0MulMatrix(temp_a0_6, temp_a0_6, &sp0);
        }
        if (var_s0 & 0x80)
        {
            matrixScaleSet(&sp0, 0.01f, 0.01f, 0.01f);
            temp_a0_7 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField34 << 6);
            sceVu0MulMatrix(temp_a0_7, temp_a0_7, &sp0);
        }
        if (var_s0 & 0x100)
        {
            matrixScaleSet(&sp0, 0.01f, 0.01f, 0.01f);
            temp_a0_8 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField38 << 6);
            sceVu0MulMatrix(temp_a0_8, temp_a0_8, &sp0);
        }
        if (var_s0 & 0x200)
        {
            matrixScaleSet(&sp0, 0.01f, 0.01f, 0.01f);
            temp_a0_9 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField44 << 6);
            sceVu0MulMatrix(temp_a0_9, temp_a0_9, &sp0);
        }
        if (var_s0 & 0x400)
        {
            matrixScaleSet(&sp0, 0.01f, 0.01f, 0.01f);
            temp_a0_10 = arg0->mField10 + (((UnkObj129F90_elem *)(u8 *)(arg0->mField88))->mField48 << 6);
            sceVu0MulMatrix(temp_a0_10, temp_a0_10, &sp0);
        }
    }
    if (arg1 != ((void *)0))
    {
        func_00302910(arg1);
    }
    return;
}

extern f32 data_00622160;
extern u8 data_00628E9D;
void matrixRotX(void *, f32);
s32 func_004EDF18(s32, s32);

/* Synthesized from m2c (0x0012A478) */
typedef struct UnkObj12A478
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
    char pad14[0x70];
    void *mField84; /* 0x84 */
    void *mField88; /* 0x88 */
} UnkObj12A478;
typedef struct UnkObj12A478_arg1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x1C];
    s16 mField48; /* 0x48 */
    char pad4A[0xACA];
    f32 mFieldB14; /* 0xB14 */
} UnkObj12A478_arg1;
typedef struct UnkObj12A478_arg2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj12A478_arg2;
typedef struct UnkObj12A478_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4C];
    s32 mField54; /* 0x54 */
} UnkObj12A478_elem;
typedef struct UnkObj12A478_sp0
{
    char pad00[0x40];
} UnkObj12A478_sp0;

void func_0012A478(UnkObj12A478 *arg0, UnkObj12A478_arg1 *arg1, UnkObj12A478_arg2 *arg2, f32 fparg0)
{
    UnkObj12A478_sp0 sp0;
    f32 temp_f0;
    f32 temp_f12;
    f32 var_f0;
    s32 var_a0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_s0;
    s32 var_s0_2;

    if (func_003061C0() != 0)
    {
        if ((data_006875D0 & (data_006875D4 & func_00306130()) & 0x800) && ((lvlevelnum != 0x65) || (data_006B4D8C == 5)))
        {
            var_a0 = 0;
            if (arg1 != ((void *)0))
            {
                var_a0 = arg1->mField48;
            }
            else if (arg2 != ((void *)0))
            {
                var_a0 = arg2->mField08;
            }
            if (((arg1 != ((void *)0)) || (arg2 != ((void *)0))) && (func_004EDF18(var_a0, 0x10000) == 0) && (((UnkObj12A478_elem *)(u8 *)(arg0->mField84))->mField04 == 0))
            {
                temp_f0 = data_00622160 + 2.0f;
                data_00622160 = temp_f0;
                if (3.6e+02f < temp_f0)
                {
                    data_00622160 = temp_f0 - 3.6e+02f;
                }
                matrixRotX(&sp0, (data_00622160 * 3.1415927f) / 1.8e+02f);
                temp_a0 = arg0->mField10 + (((UnkObj12A478_elem *)(u8 *)(arg0->mField88))->mField54 << 6);
                sceVu0MulMatrix(temp_a0, temp_a0, &sp0);
            }
        }
        if ((data_006875D0 & (data_006875D4 & func_00306130()) & 0x40) && ((lvlevelnum != 0x65) || (data_006B4D8C == 5)) && ((arg1 != ((void *)0)) || (arg2 != ((void *)0))))
        {
            var_s0 = 0;
            matrixScaleSet(&sp0, 1.0f, 1.5f, 1.5f);
            if (((UnkObj12A478_elem *)(u8 *)(arg0->mField04))->mField04 > 0)
            {
                do
                {
                    temp_t3 = var_s0 << 6;
                    var_s0 += 1;
                    temp_a0_2 = arg0->mField10 + temp_t3;
                    sceVu0MulMatrix(temp_a0_2, temp_a0_2, &sp0);
                } while (var_s0 < ((UnkObj12A478_elem *)(u8 *)(arg0->mField04))->mField04);
            }
        }
    }
    if (((arg1 != ((void *)0)) && (arg1->mField28 & 0x20)) || ((arg2 != ((void *)0)) && (data_00628E9D != 0xA)))
    {
        temp_f12 = fparg0 / ((arg2 != ((void *)0)) ? arg2->mField0C : arg1->mFieldB14);
        var_s0_2 = 0;
        matrixScaleSet(&sp0, temp_f12, temp_f12, temp_f12);
        if (((UnkObj12A478_elem *)(u8 *)(arg0->mField04))->mField04 > 0)
        {
            do
            {
                temp_t3_2 = var_s0_2 << 6;
                var_s0_2 += 1;
                temp_a0_3 = arg0->mField10 + temp_t3_2;
                sceVu0MulMatrix(temp_a0_3, temp_a0_3, &sp0);
            } while (var_s0_2 < ((UnkObj12A478_elem *)(u8 *)(arg0->mField04))->mField04);
        }
    }
    return;
}

/* Synthesized from m2c (0x00129638) */
typedef struct UnkObj129638
{
    void *mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0x74];
    void *mField88; /* 0x88 */
    char pad8C[0x8];
    void *mField94; /* 0x94 */
} UnkObj129638;
typedef struct UnkObj129638_temp_a6
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
} UnkObj129638_temp_a6;
typedef struct UnkObj129638_temp_t3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj129638_temp_t3;
typedef struct UnkObj129638_temp_t3_3
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj129638_temp_t3_3;
typedef struct UnkObj129638_var_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj129638_var_t2;

void func_00129638(UnkObj129638 *arg0)
{
    void *temp_t3;
    UnkObj129638_var_t2 *out;
    UnkObj129638_temp_t3_3 *mtx;
    s32 *index;
    s32 i;

    temp_t3 = arg0->mField00;
    if (arg0->mField94 != NULL && arg0->mField10 != 0 && (temp_t3 == NULL || (((UnkObj129638_temp_t3 *)temp_t3)->mField28 & 0x200000)))
    {
        for (i = ((UnkObj129638_temp_a6 *)arg0->mField94)->mFieldF0; --i != -1;)
        {
            out = (UnkObj129638_var_t2 *)((i * 0xC) + (s32)arg0->mField94);
            index = (s32 *)((i * 4) + *(s32 *)arg0->mField88);
            mtx = (UnkObj129638_temp_t3_3 *)((*index << 6) + arg0->mField10);
            out->mField00 = mtx->mField30;
            out->mField04 = mtx->mField34;
            out->mField08 = mtx->mField38;
        }
    }
}

void func_00580458(s32, s32, s32);

/* Synthesized from m2c (0x00129D98) */
typedef struct UnkObj129D98
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj129D98;
typedef struct UnkObj129D98_temp_s0
{
    char pad00[0x3C];
    s8 mField3C; /* 0x3C */
    s8 mField3D; /* 0x3D */
    s8 mField3E; /* 0x3E */
} UnkObj129D98_temp_s0;

typedef struct UnkObj129D98_record
{
    char pad00[0x3C];
    s8 fixed;   /* 0x3C */
    s8 matrix;  /* 0x3D */
    s8 parent;  /* 0x3E */
    char pad3F[0x71];
} UnkObj129D98_record;

void func_00129D98(UnkObj129D98 *arg0, s32 arg1, s32 arg2)
{
    s32 *model = (s32 *)arg0->mField04;
    UnkObj129D98_record *part = (UnkObj129D98_record *)((arg1 * 0xB0) + (s32)((u8 *)model - (*model * 0xB0)));

    if (part->parent >= 0)
    {
        func_00129D98(arg0, part->parent, arg2);
    }
    if (part->fixed == 0)
    {
        func_00580458(arg2, arg2, arg0->mField10 + (part->matrix << 6));
    }
}
