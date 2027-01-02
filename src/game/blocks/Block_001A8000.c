#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x001A8000..0x001ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);               // 0x001079D8
void func_001A88E0();                      // 0x001A88E0
void func_0027C138(void *, s32, s32, s32); // 0x0027C138
s32 func_0027C190(void *);                // 0x0027C190
s32 func_0027C1D0(void *);                 // 0x0027C1D0
void func_0027C210(void *, s32);           // 0x0027C210
void func_005D7F08(s32, s32, s32);         // 0x005D7F08
extern char data_0064DCD0;
extern s32 data_0064DCC0;
extern s32 data_0064DCC4;
extern s32 data_0064DCC8;
extern s32 data_007FA800;
extern s32 data_007FA810;

void func_001A8890()
{
    data_0064DCC0 = memAlloc(0x3B80, 1);
    data_0064DCC4 = memAlloc(0x2600, 1);
    func_001A88E0();
}

void func_001A88E0()
{
    data_0064DCC8 = 0;
    func_005D7F08(data_0064DCC0, 0, 0x3B80);
    func_005D7F08(data_0064DCC4, 0, 0x2600);
    func_0027C190(&data_007FA800);
    func_0027C190(&data_007FA810);
    func_0027C138(&data_007FA800, 0x1DC, data_0064DCC0, 0x20);
    func_0027C138(&data_007FA810, 0x130, data_0064DCC4, 0x20);
}

void func_001A8998()
{
    func_0027C1D0(&data_007FA800);
}

void func_001A89C8(s32 arg0)
{
    func_0027C210(&data_007FA800, arg0);
}

void func_001A89F8()
{
    func_0027C1D0(&data_007FA810);
}

void func_001A8A28(s32 arg0)
{
    func_0027C210(&data_007FA810, arg0);
}

void *func_001A8DC8(u32 arg0)
{
    void *var_v0;

    if (arg0 < 0x19U)
    {
        var_v0 = (arg0 * 0xB4) + &data_0064DCD0;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

void func_001A98A0()
{
}

void func_00111F70(s32);
void propAddPreLoad(s32);
s32 func_001A98C0(s32 arg0, s32 arg1);
void func_002E6258(s32);

/* Synthesized from m2c (0x001A8A58) */
typedef struct UnkObj1A8A58
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj1A8A58;

void func_001A8A58(UnkObj1A8A58 *arg0)
{
    s32 temp_t2;

    propAddPreLoad(arg0->mField0C);
    temp_t2 = arg0->mField14;
    if (temp_t2 != -1)
    {
        func_002E6258(temp_t2);
    }
    if (arg0->mField10 & 0x40)
    {
        func_00111F70(func_001A98C0(arg0->mField0C, 0));
        func_00111F70(func_001A98C0(arg0->mField0C, 1));
    }
}

/* Synthesized from m2c (0x001A8D10) */
typedef struct UnkObj1A8D10
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A8D10;
typedef struct UnkObj1A8D10_temp_t1
{
    char pad00[0x6C];
    void *mField6C; /* 0x6C */
    char pad70[0x154];
    f32 mField1C4; /* 0x1C4 */
} UnkObj1A8D10_temp_t1;
typedef struct UnkObj1A8D10_temp_t2
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
    s32 mFieldF4; /* 0xF4 */
} UnkObj1A8D10_temp_t2;

s32 func_001A8D10(UnkObj1A8D10 *arg0)
{
    s32 var_v0;
    void *temp_t1;
    void *temp_t2;

    temp_t1 = arg0->mField7C;
    temp_t2 = ((UnkObj1A8D10_temp_t1 *)temp_t1)->mField6C;
    var_v0 = 0;
    if (((((UnkObj1A8D10_temp_t2 *)temp_t2)->mFieldF0 < 0xA) || (((UnkObj1A8D10_temp_t2 *)temp_t2)->mFieldF4 < 0xA)) && (((UnkObj1A8D10_temp_t1 *)temp_t1)->mField1C4 <= 0.0f))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
s32 func_0029B438(s32);
void func_004EEAE0(void *, s32, f32);
void func_004EF218(void *, s32);
void func_004EF4E0(void *);
s32 func_004EFA18(s32);

/* Synthesized from m2c (0x001A8728) */
typedef struct UnkObj1A8728
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A8728;
typedef struct UnkObj1A8728_temp_s2
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0x8];
    f32 mField48; /* 0x48 */
} UnkObj1A8728_temp_s2;

void func_001A8728(UnkObj1A8728 *arg0)
{
    f32 temp_f20;
    s32 temp_s1;
    void *temp_s2;

    temp_s2 = arg0->mField7C;
    temp_s1 = func_0029B438(0x746B5F6A);
    temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    func_004EF218(arg0, ((UnkObj1A8728_temp_s2 *)temp_s2)->mField3C);
    func_004EEAE0(arg0, ((UnkObj1A8728_temp_s2 *)temp_s2)->mField3C, temp_f20);
    if (temp_s1 != -1)
    {
        ((UnkObj1A8728_temp_s2 *)temp_s2)->mField48 = 0.0f;
    }
    else
    {
        if (3.0f < ((UnkObj1A8728_temp_s2 *)temp_s2)->mField48)
        {
            if (func_004EFA18(((UnkObj1A8728_temp_s2 *)temp_s2)->mField3C) != 0)
            {
                func_004EF4E0(temp_s2 + 0x3C);
            }
        }
        ((UnkObj1A8728_temp_s2 *)temp_s2)->mField48 = (f32) (((UnkObj1A8728_temp_s2 *)temp_s2)->mField48 + temp_f20);
    }
}

void func_00397270();
void func_00397360();
void func_0039A960();
void func_0039A9B8();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001A8820) */
void func_001A8820(void)
{
    func_0018B668(0x200, 0, func_0039A9B8);
    func_0018B668(0x200, 1, func_0039A960);
    func_0018B668(0x200, 2, func_00397360);
    func_0018B668(0x200, 4, func_00397270);
}

/* Synthesized from m2c (0x001A84A0) */
typedef struct UnkObj1A84A0
{
    char pad00[0x208];
    void *mField208; /* 0x208 */
} UnkObj1A84A0;
typedef struct UnkObj1A84A0_elem
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj1A84A0_elem;

void func_001A84A0(UnkObj1A84A0 *arg0)
{
    if (arg0 != ((void *)0))
    {
        ((UnkObj1A84A0_elem *)(u8 *)(arg0->mField208))->mField208 = 0;
    }
}

/* Synthesized from m2c (0x001A8B68) */
typedef struct UnkObj1A8B68
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj1A8B68;
typedef struct UnkObj1A8B68_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A8B68_arg3;
typedef struct UnkObj1A8B68_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A8B68_temp_t3;
typedef struct UnkObj1A8B68_elem
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
    char pad70[0x124];
    f32 mField194; /* 0x194 */
} UnkObj1A8B68_elem;

void func_001A8B68(UnkObj1A8B68 *arg0, s32 arg1, s32 arg2, UnkObj1A8B68_arg3 *arg3)
{
    f32 temp_f2;
    s32 *temp_t1;
    void *temp_t3;

    temp_t1 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_t3 = ((UnkObj1A8B68_elem *)(u8 *)((((arg2 >> 0x10) * 0xB0) + ((u8 *)temp_t1 - (*temp_t1 * 0xB0)))))->mField6C + ((arg2 & 0xFFFF) * 0x18);
    arg3->mField00 = (f32) ((UnkObj1A8B68_temp_t3 *)temp_t3)->mField00;
    temp_f2 = ((UnkObj1A8B68_temp_t3 *)temp_t3)->mField04;
    arg3->mField04 = temp_f2;
    arg3->mField08 = (f32) ((UnkObj1A8B68_temp_t3 *)temp_t3)->mField08;
    arg3->mField04 = (f32) (temp_f2 + ((UnkObj1A8B68_elem *)(u8 *)(arg0->mField7C))->mField194);
}

/* Synthesized from m2c (0x001A90E8) */
typedef struct UnkObj1A90E8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A90E8;
typedef struct UnkObj1A90E8_temp_v0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj1A90E8_temp_v0;
typedef struct UnkObj1A90E8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x44];
    s32 mField54; /* 0x54 */
} UnkObj1A90E8_elem;

void func_001A90E8(UnkObj1A90E8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_t3;
    void *temp_v0;

    temp_v0 = func_001A8DC8(((UnkObj1A90E8_elem *)(u8 *)(arg0->mField7C))->mField0C);
    if ((arg2 == 1) && (temp_t3 = ((UnkObj1A90E8_temp_v0 *)temp_v0)->mField20, (temp_t3 >= 0)))
    {
        (*(void (**)(void *, s32, s32, s32))((u8 *)temp_v0 + 0xB0))(arg0, arg1, temp_t3, arg3);
    }
    else
    {
        (*(void (**)(void *, s32, s32, s32))((u8 *)temp_v0 + 0xB0))(arg0, arg1, ((UnkObj1A90E8_elem *)(u8 *)(((arg1 * 0xC) + temp_v0)))->mField54, arg3);
    }
}

void matrixTransRotY(void *, f32, f32, f32, f32);
void matrixTrans(void *, f32, f32, f32);
void matrixVecMul(void *, void *);
void sceVu0MulMatrix(void *, void *, void *);

/* Synthesized from m2c (0x001A9198) */
typedef struct UnkObj1A9198
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj1A9198;
typedef struct UnkObj1A9198_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A9198_arg1;
typedef struct UnkObj1A9198_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A9198_temp_s0;
typedef struct UnkObj1A9198_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x14];
    f32 mField24; /* 0x24 */
    char pad28[0x16C];
    f32 mField194; /* 0x194 */
} UnkObj1A9198_temp_s1;
typedef struct UnkObj1A9198_temp_s1_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A9198_temp_s1_2;
typedef struct UnkObj1A9198_temp_t1_2
{
    char pad00[0x6C];
    void *mField6C; /* 0x6C */
} UnkObj1A9198_temp_t1_2;
typedef struct UnkObj1A9198_temp_t2_3
{
    char pad00[0x6C];
    void *mField6C; /* 0x6C */
    char pad70[0xAC];
    void *mField11C; /* 0x11C */
} UnkObj1A9198_temp_t2_3;
typedef struct UnkObj1A9198_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A9198_temp_t3;
typedef struct UnkObj1A9198_temp_t3_2
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj1A9198_temp_t3_2;
typedef struct UnkObj1A9198_temp_v0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj1A9198_temp_v0;
typedef struct UnkObj1A9198_elem
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
    char pad70[0xC];
    f32 mField7C; /* 0x7C */
} UnkObj1A9198_elem;
typedef struct UnkObj1A9198_sp0
{
    char pad00[0x40];
} UnkObj1A9198_sp0;
typedef struct UnkObj1A9198_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj1A9198_sp40;

void func_001A9198(UnkObj1A9198 *arg0, UnkObj1A9198_arg1 *arg1)
{
    UnkObj1A9198_sp0 sp0;
    UnkObj1A9198_sp40 sp40;
    f32 temp_f2;
    s32 *temp_a7;
    s32 *temp_t1;
    s32 *temp_t2_2;
    s32 temp_a7_2;
    s32 temp_t0;
    s32 temp_t2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_t1_2;
    void *temp_t2_3;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_v0;

    temp_s1 = arg0->mField7C;
    temp_v0 = func_001A8DC8(((UnkObj1A9198_temp_s1 *)temp_s1)->mField0C);
    temp_t2 = ((UnkObj1A9198_temp_s1 *)temp_s1)->mField0C;
    switch (temp_t2)
    {
    case 5:
        temp_a7_2 = ((UnkObj1A9198_temp_v0 *)temp_v0)->mField18;
        temp_t1 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
        temp_t1_2 = (u8 *)temp_t1 - (*temp_t1 * 0xB0);
        temp_t3_2 = ((UnkObj1A9198_elem *)(u8 *)((((temp_a7_2 >> 0x10) * 0xB0) + temp_t1_2)))->mField6C + ((temp_a7_2 & 0xFFFF) * 0x18);
        arg1->mField00 = (f32) ((UnkObj1A9198_temp_t3_2 *)temp_t3_2)->mField00;
        arg1->mField04 = (f32) ((UnkObj1A9198_elem *)(u8 *)(((UnkObj1A9198_temp_t1_2 *)temp_t1_2)->mField6C))->mField7C;
        arg1->mField08 = (f32) ((UnkObj1A9198_temp_t3_2 *)temp_t3_2)->mField08;
        break;
    case 24:
        temp_t2_2 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
        temp_t2_3 = (u8 *)temp_t2_2 - (*temp_t2_2 * 0xB0);
        temp_s0 = ((UnkObj1A9198_temp_t2_3 *)temp_t2_3)->mField6C;
        temp_s1_2 = ((UnkObj1A9198_temp_t2_3 *)temp_t2_3)->mField11C;
        matrixTransRotY(&sp0, ((UnkObj1A9198_temp_s0 *)temp_s0)->mField00, ((UnkObj1A9198_temp_s0 *)temp_s0)->mField04 + ((UnkObj1A9198_temp_s1 *)temp_s1)->mField194, ((UnkObj1A9198_temp_s0 *)temp_s0)->mField08, (((UnkObj1A9198_temp_s1 *)temp_s1)->mField24 * 3.1415927f) / 1.8e+02f);
        matrixTrans(&sp40, -((UnkObj1A9198_temp_s0 *)temp_s0)->mField00, -((UnkObj1A9198_temp_s0 *)temp_s0)->mField04, -((UnkObj1A9198_temp_s0 *)temp_s0)->mField08);
        sceVu0MulMatrix(&sp0, &sp0, &sp40);
        arg1->mField00 = (f32) ((UnkObj1A9198_temp_s1_2 *)temp_s1_2)->mField00;
        arg1->mField04 = (f32) ((UnkObj1A9198_temp_s1_2 *)temp_s1_2)->mField04;
        arg1->mField08 = (f32) ((UnkObj1A9198_temp_s1_2 *)temp_s1_2)->mField08;
        matrixVecMul(&sp0, arg1);
        break;
    default:
        temp_t0 = ((UnkObj1A9198_temp_v0 *)temp_v0)->mField18;
        temp_a7 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
        temp_t3 = ((UnkObj1A9198_elem *)(u8 *)((((temp_t0 >> 0x10) * 0xB0) + ((u8 *)temp_a7 - (*temp_a7 * 0xB0)))))->mField6C + ((temp_t0 & 0xFFFF) * 0x18);
        arg1->mField00 = (f32) ((UnkObj1A9198_temp_t3 *)temp_t3)->mField00;
        temp_f2 = ((UnkObj1A9198_temp_t3 *)temp_t3)->mField04;
        arg1->mField04 = temp_f2;
        arg1->mField08 = (f32) ((UnkObj1A9198_temp_t3 *)temp_t3)->mField08;
        arg1->mField04 = (f32) (temp_f2 + ((UnkObj1A9198_temp_s1 *)temp_s1)->mField194);
        break;
    }
}

s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x001A9910) */
typedef struct UnkObj1A9910_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A9910_arg2;
typedef struct UnkObj1A9910_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj1A9910_sp0;

void func_001A9910(s32 arg0, s32 arg1, UnkObj1A9910_arg2 *arg2)
{
    UnkObj1A9910_sp0 sp0;
    s32 temp_v0;

    temp_v0 = func_001A98C0(arg0, arg1);
    if (temp_v0 != -1)
    {
        func_00111B00(&sp0);
        sp0.mField28 = 1;
        sp0.mField00 = temp_v0;
        sp0.mField1C = arg2->mField00;
        sp0.mField20 = arg2->mField04;
        sp0.mField24 = arg2->mField08;
        func_00111A00(&sp0);
    }
}

/* Synthesized from m2c (0x001A8D68) */
typedef struct UnkObj1A8D68
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A8D68;
typedef struct UnkObj1A8D68_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj1A8D68_temp_t2;

void *func_001A8D68(UnkObj1A8D68 *arg0)
{
    s32 temp_t2_2;
    void *temp_t2;
    void *var_v0;

    temp_t2 = arg0->mField7C;
    var_v0 = ((void *)0);
    if ((temp_t2 != ((void *)0)) && (((UnkObj1A8D68_temp_t2 *)temp_t2)->mField08 & 0x40))
    {
        temp_t2_2 = ((UnkObj1A8D68_temp_t2 *)temp_t2)->mField0C;
        s32 tmp2 = temp_t2_2;
        if ((tmp2 >= 0) && (temp_t2_2 < 0x19))
        {
            var_v0 = (temp_t2_2 * 0xB4) + &data_0064DCD0;
        }
    }
    return var_v0;
}

s32 func_00238A20(s32, void *);
void sceVu0CopyMatrix(s32, s32);

/* Synthesized from m2c (0x001A8550) */
typedef struct UnkObj1A8550
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x1DC];
    void *mField208; /* 0x208 */
} UnkObj1A8550;
typedef struct UnkObj1A8550_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    s32 mField7C; /* 0x7C */
} UnkObj1A8550_temp_s1;
typedef struct UnkObj1A8550_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj1A8550_elem;

void func_001A8550(UnkObj1A8550 *arg0)
{
    s32 temp_t3;
    s32 var_s2;
    s32 var_v0;
    void *temp_s1;

    var_v0 = 0;
    temp_s1 = arg0->mField208;
    if (((UnkObj1A8550_temp_s1 *)temp_s1)->mField20 == 8)
    {
        var_v0 = func_00238A20(((UnkObj1A8550_temp_s1 *)temp_s1)->mField7C + 0xC74, arg0);
    }
    if ((var_v0 == 0) && !(arg0->mField28 & 0x100) && !(((UnkObj1A8550_temp_s1 *)temp_s1)->mField28 & 0x100))
    {
        for (var_s2 = 0; var_s2 < ((UnkObj1A8550_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField04) + 4))))->mField04; var_s2++)
        {
            temp_t3 = var_s2 << 6;
            sceVu0CopyMatrix(((UnkObj1A8550_elem *)(u8 *)(arg0->mField04))->mField10 + temp_t3, ((UnkObj1A8550_elem *)(u8 *)(((UnkObj1A8550_temp_s1 *)temp_s1)->mField04))->mField10 + temp_t3);
        }
    }
    return;
}

void *func_0018E8D0(s32, s32, void *, void *, s32);
void func_0021E2E8(void *);

/* Synthesized from m2c (0x001A8AF8) */
typedef struct UnkObj1A8AF8
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj1A8AF8;
typedef struct UnkObj1A8AF8_temp_v0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj1A8AF8_temp_v0;
typedef struct UnkObj1A8AF8_sp0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1A8AF8_sp0;

void *func_001A8AF8(UnkObj1A8AF8 *arg0, f32 fparg0, s32 arg1)
{
    UnkObj1A8AF8_sp0 sp0;
    void *temp_v0;

    sp0.mField04 = fparg0;
    *(f32 *)&sp0.mField00 = 0.0f;
    *(f32 *)&sp0.mField08 = 0.0f;
    temp_v0 = func_0018E8D0(arg0->mField0C, arg1, &sp0, arg0, 0);
    ((UnkObj1A8AF8_temp_v0 *)temp_v0)->mField60 = (s32) arg0->mField00;
    func_0021E2E8(temp_v0);
    return temp_v0;
    return;
}

/* Synthesized from m2c (0x001A98C0) */
s32 func_001A98C0(s32 arg0, s32 arg1)
{
    switch (arg0)
    {
    case 0x36:
    case 0x37:
        return arg1 != 0 ? 0xD62 : 0xD63;
    case 0xE6:
        return arg1 != 0 ? 0x668 : -1;
    }
    return -1;
}

void func_00191DF8(void *, void *, s32, s32);
void matrixRotZXY(void *, f32, f32, f32);
void matrixVecRotAligned(void *, f32 *);
void func_0039A710(void *, f32 *);

/* Synthesized from m2c (0x001A8E08) */
typedef struct UnkObj1A8E08
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A8E08;
typedef struct UnkObj1A8E08_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A8E08_arg3;
typedef struct UnkObj1A8E08_arg4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A8E08_arg4;
typedef struct UnkObj1A8E08_temp_s3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xC];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
    char pad28[0x4];
    f32 mField2C; /* 0x2C */
    char pad30[0x38];
    void *mField68; /* 0x68 */
    char pad6C[0x160];
    f32 mField1CC; /* 0x1CC */
} UnkObj1A8E08_temp_s3;
typedef struct UnkObj1A8E08_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj1A8E08_temp_t3;

void func_001A8E08(UnkObj1A8E08 *arg0, s32 arg1, s32 arg2, UnkObj1A8E08_arg3 *arg3, UnkObj1A8E08_arg4 *arg4)
{
    f32 body[4][4];
    f32 turn[4][4];
    f32 mtx[4][4];
    f32 at[4];
    f32 base[4];
    f32 a[4];
    f32 b[4];
    UnkObj1A8E08_temp_s3 *data = (UnkObj1A8E08_temp_s3 *)arg0->mField7C;

    at[0] = 0.0f;
    at[1] = 0.0f;
    at[2] = 0.0f;
    func_001A9198(arg0, a);
    func_001A90E8(arg0, arg1, arg2, b);
    at[0] = b[0] - a[0];
    at[1] = b[1] - a[1];
    at[2] = b[2] - a[2];
    func_00191DF8(body, arg0, 0, 0);
    matrixRotZXY(turn, data->mField1C * 3.1415927f / 180.0f, data->mField24 * 3.1415927f / 180.0f, data->mField2C * 3.1415927f / 180.0f);
    sceVu0MulMatrix(mtx, body, turn);
    func_0039A710(arg0, base);
    matrixVecRotAligned(mtx, at);
    at[0] += base[0];
    at[1] += base[1];
    at[2] += base[2];
    if (arg3 != ((void *)0))
    {
        arg3->mField00 = at[0];
        arg3->mField04 = at[1];
        arg3->mField08 = at[2];
    }
    if (arg4 != ((void *)0))
    {
        if (data->mField0C == 0x17)
        {
            matrixRotZXY(turn, (data->mField1C + data->mField1CC) * 3.1415927f / 180.0f, data->mField24 * 3.1415927f / 180.0f, data->mField2C * 3.1415927f / 180.0f);
            sceVu0MulMatrix(mtx, body, turn);
        }
        if (data->mField68 != ((void *)0))
        {
            arg4->mField00 = ((UnkObj1A8E08_temp_t3 *)data->mField68)->mField64 + ((UnkObj1A8E08_temp_t3 *)data->mField68)->mField1A8;
            arg4->mField04 = ((UnkObj1A8E08_temp_t3 *)data->mField68)->mField68 + ((UnkObj1A8E08_temp_t3 *)data->mField68)->mField1AC;
            arg4->mField08 = ((UnkObj1A8E08_temp_t3 *)data->mField68)->mField6C + ((UnkObj1A8E08_temp_t3 *)data->mField68)->mField1B0;
            arg4->mField00 -= base[0];
            arg4->mField04 -= base[1];
            arg4->mField08 -= base[2];
            {
                f32 length = arg4->mField00 * arg4->mField00 + arg4->mField04 * arg4->mField04 + arg4->mField08 * arg4->mField08;
                if (length > 1e-07f)
                {
                    f32 scale = rsqrtf(1.0f, length);

                    arg4->mField00 *= scale;
                    arg4->mField04 *= scale;
                    arg4->mField08 *= scale;
                }
            }
        }
        else
        {
            arg4->mField00 = mtx[2][0];
            arg4->mField04 = mtx[2][1];
            arg4->mField08 = mtx[2][2];
        }
    }
    return;
}

extern char data_007FA4F0;
void func_0012D3F0(void *, s32, f32, f32);
s32 *func_004EE550(void *, s32, s32);
void func_004EF288(void *, s32 *);
void func_004EF6A0(s32 *, s32);
void func_004EF710(s32);

/* Synthesized from m2c (0x001A8628) */
typedef struct UnkObj1A8628
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj1A8628;
typedef struct UnkObj1A8628_arg1
{
    s32 mField00; /* 0x00 */
    char pad04[0x40];
    s32 mField44; /* 0x44 */
} UnkObj1A8628_arg1;
typedef struct UnkObj1A8628_temp_s3
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    char pad40[0x8];
    s32 mField48; /* 0x48 */
} UnkObj1A8628_temp_s3;

void func_001A8628(UnkObj1A8628 *arg0, s32 *arg1, s32 arg2)
{
    s32 *temp_v0;
    s32 temp_s2;
    void *temp_s3;

    temp_s3 = arg0->mField7C;
    temp_s2 = (((s32) ((s32)temp_s3 - (s32)&data_007FA4F0) >> 5) * 0xAAAAAAAB) + 0xE8;
    if (arg1 != ((void *)0))
    {
        if (arg2 != 0)
        {
            ((UnkObj1A8628_temp_s3 *)temp_s3)->mField3C = arg1;
            ((UnkObj1A8628_arg1 *)arg1)->mField44 = (s32) arg0->mField2C;
        }
        func_004EF710(((UnkObj1A8628_arg1 *)arg1)->mField00);
        func_004EF6A0(arg1, temp_s2);
        func_004EF288(arg0, arg1);
        func_0012D3F0(arg0, (((UnkObj1A8628_arg1 *)arg1)->mField00), 0.1f, 1.0f);
        ((UnkObj1A8628_temp_s3 *)temp_s3)->mField48 = 0;
        return;
    }
    if (arg2 != 0)
    {
        temp_v0 = func_004EE550(arg0, temp_s2, 1);
        ((UnkObj1A8628_temp_s3 *)temp_s3)->mField3C = temp_v0;
        func_0012D3F0(arg0, (*temp_v0), 0.1f, 1.0f);
    }
    ((UnkObj1A8628_temp_s3 *)temp_s3)->mField48 = 0;
    return;
}
