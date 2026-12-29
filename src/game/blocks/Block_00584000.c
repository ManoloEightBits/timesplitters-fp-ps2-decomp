#include "common/types.h"

/* Synthesized from m2c (0x00584190) */
typedef struct UnkObj584190
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj584190;

s32 func_00584190(UnkObj584190 *arg0)
{
    return arg0->mField40 + 0xC8;
}

/* Synthesized from m2c (0x005841A0) */
typedef struct UnkObj5841A0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj5841A0;

s32 func_005841A0(UnkObj5841A0 *arg0)
{
    return arg0->mField40 + 0xC8;
}

void sceIpuStopDMA(s32);
void sceIpuRestartDMA(s32);

/* Synthesized from m2c (0x00584368) */
typedef struct UnkObj584368
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj584368;

s32 func_00584368(UnkObj584368 *arg0)
{
    sceIpuStopDMA(arg0->mField40 + 0x68);
    return 1;
}

/* Synthesized from m2c (0x00584390) */
typedef struct UnkObj584390
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj584390;

s32 func_00584390(UnkObj584390 *arg0)
{
    sceIpuRestartDMA(arg0->mField40 + 0x68);
    return 1;
}

/* Synthesized from m2c (0x005842C0) */
typedef struct UnkObj5842C0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5842C0;

void func_005842C0(UnkObj5842C0 *arg0)
{
    arg0->mField0C = (s32) arg0->mField08;
}

/* Synthesized from m2c (0x005842D0) */
typedef struct UnkObj5842D0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5842D0;

void func_005842D0(UnkObj5842D0 *arg0)
{
    arg0->mField08 = (s32) arg0->mField0C;
}

/* Synthesized from m2c (0x00584350) */
typedef struct UnkObj584350
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj584350;

s32 func_00584350(UnkObj584350 *arg0)
{
    return (arg0->mField00 + arg0->mField04) - arg0->mField08;
}

/* Synthesized from m2c (0x00584088) */
typedef struct UnkObj584088
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj584088;
typedef struct UnkObj584088_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj584088_temp_v0;
typedef struct UnkObj584088_temp_v0_2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj584088_temp_v0_2;
typedef struct UnkObj584088_temp_v0_3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj584088_temp_v0_3;
typedef struct UnkObj584088_temp_v0_4
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj584088_temp_v0_4;
typedef struct UnkObj584088_temp_v0_5
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj584088_temp_v0_5;
typedef struct UnkObj584088_temp_v0_6
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj584088_temp_v0_6;
typedef struct UnkObj584088_temp_v1
{
    char pad00[0x1C8];
    void *mField1C8; /* 0x1C8 */
    void *mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    void *mField1D8; /* 0x1D8 */
    void *mField1DC; /* 0x1DC */
    char pad1E0[0x8];
    void *mField1E8; /* 0x1E8 */
    void *mField1EC; /* 0x1EC */
} UnkObj584088_temp_v1;

s32 func_00584088(UnkObj584088 *arg0)
{
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;

    temp_v1 = arg0->mField40;
    temp_v0 = ((UnkObj584088_temp_v1 *)temp_v1)->mField1C8;
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj584088_temp_v0 *)temp_v0)->mField28 = 0;
    }
    temp_v0_2 = ((UnkObj584088_temp_v1 *)temp_v1)->mField1D8;
    if (temp_v0_2 != ((void *)0))
    {
        ((UnkObj584088_temp_v0_2 *)temp_v0_2)->mField28 = 0;
    }
    temp_v0_3 = ((UnkObj584088_temp_v1 *)temp_v1)->mField1E8;
    if (temp_v0_3 != ((void *)0))
    {
        ((UnkObj584088_temp_v0_3 *)temp_v0_3)->mField28 = 0;
    }
    temp_v0_4 = ((UnkObj584088_temp_v1 *)temp_v1)->mField1CC;
    if (temp_v0_4 != ((void *)0))
    {
        ((UnkObj584088_temp_v0_4 *)temp_v0_4)->mField28 = 0;
    }
    temp_v0_5 = ((UnkObj584088_temp_v1 *)temp_v1)->mField1DC;
    if (temp_v0_5 != ((void *)0))
    {
        ((UnkObj584088_temp_v0_5 *)temp_v0_5)->mField28 = 0;
    }
    temp_v0_6 = ((UnkObj584088_temp_v1 *)temp_v1)->mField1EC;
    if (temp_v0_6 != ((void *)0))
    {
        ((UnkObj584088_temp_v0_6 *)temp_v0_6)->mField28 = 0;
    }
    return 1;
}

/* Synthesized from m2c (0x005841B0) */
typedef struct UnkObj5841B0
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj5841B0;
typedef struct UnkObj5841B0_temp_v1
{
    char pad00[0xFC];
    s32 mFieldFC; /* 0xFC */
} UnkObj5841B0_temp_v1;

s32 func_005841B0(UnkObj5841B0 *arg0, s32 arg1)
{
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = arg0->mField40;
    temp_v0 = ((UnkObj5841B0_temp_v1 *)temp_v1)->mFieldFC;
    ((UnkObj5841B0_temp_v1 *)temp_v1)->mFieldFC = arg1;
    return temp_v0;
}

/* Synthesized from m2c (0x00584160) */
typedef struct UnkObj584160
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj584160;
typedef struct UnkObj584160_elem
{
    char pad00[0xEC];
    s32 mFieldEC; /* 0xEC */
} UnkObj584160_elem;

s32 func_00584160(UnkObj584160 *arg0, s32 arg1)
{
    ((UnkObj584160_elem *)(u8 *)(arg0->mField40))->mFieldEC = arg1;
    return 1;
}

/* Synthesized from m2c (0x00584170) */
typedef struct UnkObj584170
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj584170;
typedef struct UnkObj584170_elem
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj584170_elem;

s32 func_00584170(UnkObj584170 *arg0)
{
    return ((UnkObj584170_elem *)(u8 *)(arg0->mField40))->mFieldE0;
}

/* Synthesized from m2c (0x00584180) */
typedef struct UnkObj584180
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj584180;
typedef struct UnkObj584180_elem
{
    char pad00[0xE4];
    s32 mFieldE4; /* 0xE4 */
} UnkObj584180_elem;

s32 func_00584180(UnkObj584180 *arg0)
{
    return ((UnkObj584180_elem *)(u8 *)(arg0->mField40))->mFieldE4;
}

/* Synthesized from m2c (0x005842A8) */
typedef struct UnkObj5842A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5842A8;

void func_005842A8(UnkObj5842A8 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField04 = arg2;
    arg0->mField00 = arg1;
    arg0->mField08 = arg1;
    arg0->mField0C = arg1;
}

/* Synthesized from m2c (0x00584130) */
typedef struct UnkObj584130
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj584130;
typedef struct UnkObj584130_temp_v1
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
    s64 mField90; /* 0x90 */
} UnkObj584130_temp_v1;

s32 func_00584130(UnkObj584130 *arg0, s64 arg1)
{
    void *temp_v1;

    temp_v1 = arg0->mField40;
    ((UnkObj584130_temp_v1 *)temp_v1)->mField8C = 1;
    ((UnkObj584130_temp_v1 *)temp_v1)->mField90 = arg1;
    return 1;
}

/* Synthesized from m2c (0x00584148) */
typedef struct UnkObj584148
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj584148;
typedef struct UnkObj584148_temp_v1
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
    s64 mField90; /* 0x90 */
} UnkObj584148_temp_v1;

s32 func_00584148(UnkObj584148 *arg0)
{
    void *temp_v1;

    temp_v1 = arg0->mField40;
    ((UnkObj584148_temp_v1 *)temp_v1)->mField8C = 0;
    ((UnkObj584148_temp_v1 *)temp_v1)->mField90 = 0;
    return 1;
}

/* Synthesized from m2c (0x005841C0) */
typedef struct UnkObj5841C0
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj5841C0;
typedef struct UnkObj5841C0_temp_a2
{
    char pad00[0x100];
    s64 mField100; /* 0x100 */
    s32 mField108; /* 0x108 */
} UnkObj5841C0_temp_a2;

s32 func_005841C0(UnkObj5841C0 *arg0, s64 arg1)
{
    void *temp_a2;

    temp_a2 = arg0->mField40;
    ((UnkObj5841C0_temp_a2 *)temp_a2)->mField100 = arg1;
    ((UnkObj5841C0_temp_a2 *)temp_a2)->mField108 = 1;
    return 1;
}

typedef struct UnkObj5842E0
{
    /* 0x00 */ u32 mField00;
    /* 0x04 */ u32 mField04;
    /* 0x08 */ u32 mField08;
} UnkObj5842E0;

extern void func_005886A0();

u32 func_005842E0(s32 arg0, UnkObj5842E0 *arg1, u32 arg2, u32 arg3)
{
    u32 start = (arg1->mField08 + arg3 - 1) / arg3 * arg3;
    u32 end = start + arg2;

    if (end <= arg1->mField00 + arg1->mField04)
    {
        arg1->mField08 = end;
        return start;
    }
    func_005886A0(arg0, "work area size is too small");
    return 0;
}

typedef struct UnkObj584D28
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C[45];
    /* 0xC0 */ s32 mFieldC0;
    /* 0xC4 */ s32 mFieldC4[25];
    /* 0x128 */ s32 mField128;
    /* 0x12C */ s32 mField12C;
    /* 0x130 */ s32 mField130;
    /* 0x134 */ s32 mField134[20];
    /* 0x184 */ s32 mField184;
    /* 0x188 */ s32 mField188[17];
    /* 0x1CC */ s32 mField1CC;
    /* 0x1D0 */ s32 mField1D0[3];
    /* 0x1DC */ s32 mField1DC;
    /* 0x1E0 */ s32 mField1E0[3];
    /* 0x1EC */ s32 mField1EC;
} UnkObj584D28;

typedef struct UnkObj584D28_2
{
    /* 0x00 */ s32 mField00[2];
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C[13];
    /* 0x40 */ UnkObj584D28 *mField40;
} UnkObj584D28_2;

extern void func_00584648();
extern void func_00584908();

s32 func_00584D28(UnkObj584D28_2 *arg0)
{
    UnkObj584D28 *t = arg0->mField40;
    s32 done = 0;

    if (t->mField04 != 0 && t->mField08 != 0)
    {
        s32 size = t->mField128;

        if (t->mField130 != 0)
        {
            func_005886A0(t, "the second field is missing");
        }
        else if (t->mField184 == 3)
        {
            func_00584648(t, t->mField1CC, size - 1);
        }
        else
        {
            func_00584908(t, t->mField1DC, t->mField1EC, size - 1);
        }
        t->mField130 = 0;
        done = 1;
        arg0->mField08 = t->mField128 - t->mFieldC0;
        t->mField04 = 0;
    }
    return done;
}
