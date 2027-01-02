#include "common/types.h"
#include "game/unk_006C3E60.h"

// Functions of 0x004AC000..0x004AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void memFree(s32);  // 0x00107C90
void func_004AD870();     // 0x004AD870
extern s32 data_006C5B84;
extern s32 data_006C5B88;

s32 func_004ACA08()
{
    memFree(data_006C5B88);
    return data_006C5B88;
}

void func_004ACAD0(s32 arg0, s32 arg1)
{
    data_006C5B84 = (data_006C5B84 == 0) ? arg1 : data_006C5B84;
}

void func_004AD9B0()
{
    func_004AD870();
}

/* Synthesized from m2c (0x004AC0F8) */
typedef struct UnkObj4AC0F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4AC0F8;

s32 func_004AC0F8(UnkObj4AC0F8 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0->mField04 == 8)
    {
        var_v0 = arg0->mField08 == 0x13;
    }
    return var_v0;
}


/* Synthesized from m2c (0x004AC130) */
typedef struct UnkObj4AC130_data_006C3E60
{
    char pad00[0x284];
    s32 mField284; /* 0x284 */
} UnkObj4AC130_data_006C3E60;

void func_004AC130(void)
{
    ((UnkObj4AC130_data_006C3E60 *)data_006C3E60)->mField284 = -1;
}

extern void * data_006C42C4;

/* Synthesized from m2c (0x004AF088) */
typedef struct UnkObj4AF088_var_t1
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4AF088_var_t1;
typedef struct UnkObj4AF088_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4AF088_var_t2;

void func_004AF088(s32 arg0, s32 arg1)
{
    s32 temp_t0;
    s32 temp_t3;
    void *var_t1;
    void *var_t2;

    var_t1 = data_006C42C4;
    temp_t0 = arg0 + arg1;
    if (var_t1 != ((void *)0))
    {
        do
        {
            var_t2 = ((UnkObj4AF088_var_t1 *)var_t1)->mField3C;
            if (var_t2 != ((void *)0))
            {
                do
                {
                    if ((u32) (((UnkObj4AF088_var_t2 *)var_t2)->mField00 - 5) < 2U)
                    {
                        temp_t3 = ((UnkObj4AF088_var_t2 *)var_t2)->mField18;
                        if (temp_t3 == temp_t0)
                        {
                            ((UnkObj4AF088_var_t2 *)var_t2)->mField18 = arg0;
                        }
                        else if (temp_t3 == arg0)
                        {
                            ((UnkObj4AF088_var_t2 *)var_t2)->mField18 = temp_t0;
                        }
                    }
                    var_t2 = ((UnkObj4AF088_var_t2 *)var_t2)->mField14;
                } while (var_t2 != ((void *)0));
            }
            var_t1 = ((UnkObj4AF088_var_t1 *)var_t1)->mField40;
        } while (var_t1 != ((void *)0));
    }
}

void func_004ABB70(s32);

/* Synthesized from m2c (0x004AF588) */
typedef struct UnkObj4AF588
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4AF588;
typedef struct UnkObj4AF588_elem
{
    char pad00[0x4270];
    s32 mField4270; /* 0x4270 */
} UnkObj4AF588_elem;

void func_004AF588(UnkObj4AF588 *arg0)
{
    {
        UnkObj4AF588_elem *elem0 = (UnkObj4AF588_elem *)((u8 *)data_006C3E60 + (arg0->mFieldA4 * 0x220));

        func_004ABB70((u8 *)data_006C3E60 + (elem0->mField4270 * 0xB4) + 0x81A8);
    }
}

extern s32 updateframesi;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x004AF730) */
typedef struct UnkObj4AF730
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    void *mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj4AF730;
typedef struct UnkObj4AF730_elem
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj4AF730_elem;

void func_004AF730(UnkObj4AF730 *arg0)
{
    f32 temp_f2;
    f32 temp_f4;
    s32 var_t3;

    arg0->mField14 = (s32) ((UnkObj4AF730_elem *)(u8 *)(arg0->mField18))->mFieldAC;
    if (arg0->mField1C != 0)
    {
        temp_f4 = arg0->mField04;
        temp_f2 = (f32) updateframesi * 128.0f * (1.0f / (f32) data_0066EBA8);
        var_t3 = 1;
        if (!(fabsf(temp_f4 - arg0->mField08) < temp_f2))
        {
            var_t3 = 0;
        }
        arg0->mField1C = (s32) (var_t3 == 0);
        arg0->mField04 = (f32) (temp_f4 + ((f32) arg0->mField10 * temp_f2));
    }
}

/* Synthesized from m2c (0x004AD7D8) */
s32 func_004AD7D8(void)
{
    return 0;
}

void func_004AFC68();

/* Synthesized from m2c (0x004AFE40) */
void func_004AFE40(s32 arg0, s32 arg1, s32 arg2)
{
    func_004AFC68(arg0, arg1, arg2, 1);
}

s32 *func_004AC7D8(s32 arg0);

/* Synthesized from m2c (0x004AC880) */
typedef struct UnkObj4AC880_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4AC880_temp_v0;

s32 func_004AC880(s32 arg0)
{
    s32 var_t3;
    void *temp_v0;

    temp_v0 = func_004AC7D8(arg0);
    var_t3 = 0;
    if (temp_v0 != ((void *)0))
    {
        var_t3 = ((UnkObj4AC880_temp_v0 *)temp_v0)->mField08;
    }
    return var_t3;
}

void func_0049E048();
s32 func_00104B28(s32);
void func_00159508(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004AE248) */

void func_004AE248(s32 arg0)
{
    if (data_006C3E60->mField11854 == 1)
    {
        func_0049E048(arg0, 1);
        return;
    }
    func_00159508(arg0, 0, func_00104B28(0x19C7), 0, 0);
    return;
}

s32 func_004AEF08();

/* Synthesized from m2c (0x004AEF90) */
s32 func_004AEF90(void)
{
    return func_004AEF08() + 1;
}

/* Synthesized from m2c (0x004AF4F8) */
typedef struct UnkObj4AF4F8
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj4AF4F8;
typedef struct UnkObj4AF4F8_var_a6
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4AF4F8_var_a6;
typedef struct UnkObj4AF4F8_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4AF4F8_var_t2;

void func_004AF4F8(UnkObj4AF4F8 *arg0)
{
    s32 temp_t0;
    s32 temp_t1;
    void *var_a6;
    void *var_t2;

    var_a6 = data_006C42C4;
    if (var_a6 != ((void *)0))
    {
        do
        {
            var_t2 = ((UnkObj4AF4F8_var_a6 *)var_a6)->mField3C;
            if (var_t2 != ((void *)0))
            {
                do
                {
                    if ((u32) (((UnkObj4AF4F8_var_t2 *)var_t2)->mField00 - 5) < 2U)
                    {
                        temp_t1 = ((UnkObj4AF4F8_var_t2 *)var_t2)->mField18;
                        temp_t0 = arg0->mFieldAC;
                        if (temp_t0 < temp_t1)
                        {
                            ((UnkObj4AF4F8_var_t2 *)var_t2)->mField18 = (s32) (temp_t1 - 1);
                        }
                        else if (temp_t1 == temp_t0)
                        {
                            ((UnkObj4AF4F8_var_t2 *)var_t2)->mField18 = -1;
                        }
                    }
                    var_t2 = ((UnkObj4AF4F8_var_t2 *)var_t2)->mField14;
                } while (var_t2 != ((void *)0));
            }
            var_a6 = ((UnkObj4AF4F8_var_a6 *)var_a6)->mField40;
        } while (var_a6 != ((void *)0));
    }
}

extern void * data_0082F434;

/* Synthesized from m2c (0x004AF6B8) */
typedef struct UnkObj4AF6B8_data_0082F434
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj4AF6B8_data_0082F434;

s32 func_004AF6B8(void)
{
    s32 *var_t1;
    s32 temp_a6;
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_a7;
    s32 var_t0;

    var_a7 = 0;
    temp_t3 = data_006C3E60->mField81A4;
    temp_a6 = ((UnkObj4AF6B8_data_0082F434 *)data_0082F434)->mFieldAC;
    if (temp_t3 > 0)
    {
        var_t0 = temp_t3;
        var_t1 = (u8 *)data_006C3E60 + 0x8254;
        do
        {
            var_t0 -= 1;
            temp_t3_2 = *var_t1 ^ temp_a6;
            var_t1 = (s32 *)((u8 *)var_t1 + 0xB4);
            if (temp_t3_2 == 0)
            {
                var_a7 = (var_a7 + 1);
            }
            else
            {
                var_a7 = var_a7;
            }
        } while (var_t0 != 0);
    }
    return (var_a7 >= 2) ? temp_a6 : 0;
}

s32 func_0049EA58();

/* Synthesized from m2c (0x004ADEF8) */

s32 func_004ADEF8(void)
{
    if (data_006C3E60->mField11854 == 1)
    {
        func_0049EA58();
        return 0;
    }
    return 1;
}

s32 memAlloc(s32, s32);
void func_005D7D54(s32, s32, s32);

/* Synthesized from m2c (0x004AC9B0) */
void func_004AC9B0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = memAlloc(0x40, 0);
    data_006C5B88 = temp_v0;
    func_005D7D54(temp_v0, arg0, 0x40);
    return;
}

/* Synthesized from m2c (0x004AF878) */
typedef struct UnkObj4AF878
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    void *mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj4AF878;
typedef struct UnkObj4AF878_temp_t2
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj4AF878_temp_t2;

void func_004AF878(UnkObj4AF878 *arg0, s32 arg1)
{
    s32 var_t1;
    void *temp_t2;

    temp_t2 = arg0->mField18;
    var_t1 = -1;
    if (!((*(f32 *)((u8 *)((arg1 + (((UnkObj4AF878_temp_t2 *)temp_t2)->mFieldAC * 4))) - 4)) < arg0->mField04))
    {
        var_t1 = 1;
    }
    arg0->mField10 = var_t1;
    arg0->mField08 = (f32) (*(f32 *)((u8 *)((arg1 + (((UnkObj4AF878_temp_t2 *)temp_t2)->mFieldAC * 4))) - 4));
    arg0->mField1C = 1;
}

/* Synthesized from m2c (0x004AC828) */
typedef struct UnkObj4AC828
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4AC828;
typedef struct UnkObj4AC828_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4AC828_temp_v0;

s32 func_004AC828(UnkObj4AC828 *arg0)
{
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_004AC7D8(arg0->mField04);
    if (temp_v0 != ((void *)0))
    {
        var_v0 = ((s32 (*)())((UnkObj4AC828_temp_v0 *)temp_v0)->mField04)(arg0);
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004AC4C0) */
typedef struct UnkObj4AC4C0_arg2
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj4AC4C0_arg2;

s32 func_004AC4C0(s32 arg0, s32 arg1, UnkObj4AC4C0_arg2 *arg2)
{
    s32 temp_t1;
    s32 var_t2;
    s32 var_v0;

    var_t2 = 0;
    temp_t1 = arg2->mField88;
    var_v0 = 0;
    if (temp_t1 > 0)
    {
        do
        {
            if (arg0 == (arg1 + (*((s32 *)((u8 *)(((u8 *)arg2) + 0x8C) + var_t2 * 4)) * 0xB4)))
            {
                var_v0 = 1;
                break;
            }
            var_t2 += 1;
        } while (var_t2 < temp_t1);
    }
    return var_v0;
}

/* Synthesized from m2c (0x004AC528) */
typedef struct UnkObj4AC528_arg2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4AC528_arg2;

s32 func_004AC528(s32 arg0, s32 arg1, UnkObj4AC528_arg2 *arg2)
{
    s32 temp_t1;
    s32 var_t2;
    s32 var_v0;

    var_t2 = 0;
    temp_t1 = arg2->mField04;
    var_v0 = 0;
    if (temp_t1 > 0)
    {
        do
        {
            if (arg0 == (arg1 + (*((s32 *)((u8 *)(((u8 *)arg2) + 8) + var_t2 * 4)) * 0xB4)))
            {
                var_v0 = 1;
                break;
            }
            var_t2 += 1;
        } while (var_t2 < temp_t1);
    }
    return var_v0;
}

/* Synthesized from m2c (0x004AD350) */
s32 func_004AD350(s32 arg0)
{
    s32 var_t0;
    s32 var_v0;

    var_v0 = -1;
    var_t0 = 0;
    if (data_006C3E60->mFieldDD10 > 0)
    {
        while (var_t0 < data_006C3E60->mFieldDD10)
        {
            if (((u8 *)data_006C3E60 + ((var_t0 * 0x8C)) + 0xDD14) == arg0)
            {
                var_v0 = var_t0;
                break;
            }
            var_t0 += 1;
        }
    }
    return var_v0;
}

extern s32 data_006C6080;

/* Synthesized from m2c (0x004AC7D8) */
s32 *func_004AC7D8(s32 arg0)
{
    s32 *var_t2;
    s32 *var_v0;

    var_t2 = &data_006C6080;
    do
    {
        if (!((var_t2 == NULL) || (var_v0 = var_t2, (*var_t2 != arg0))))
        {
            break;
        }
        var_t2 = (s32 *)((u8 *)var_t2 + 0xC);
        var_v0 = NULL;
    } while ((s32) var_t2 < (s32) ((u8 *)&data_006C6080 + 0x24));
    return var_v0;
}

extern char data_006C6330;

/* Synthesized from m2c (0x004ADE60) */
typedef struct UnkObj4ADE60_temp_s0
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4ADE60_temp_s0;
typedef struct UnkObj4ADE60_elem
{
    char pad00[0x41E8];
    u8 mField41E8; /* 0x41E8 */
} UnkObj4ADE60_elem;

void func_004ADE60(s32 arg0)
{
    s32 (*temp_t3)(void *);
    s32 temp_t2;
    void *temp_s0;

    temp_s0 = data_006C3E60->mField11858;
    temp_t2 = ((UnkObj4ADE60_temp_s0 *)temp_s0)->mFieldA4;
    if (temp_t2 >= 0)
    {
        UnkObj4ADE60_elem *tmp2 = ((UnkObj4ADE60_elem *)(u8 *)((((u8 *)data_006C3E60 + (temp_t2 * 0x220)))));
        int tmp4 = ((tmp2->mField41E8 * 0x44) + &data_006C6330);
        temp_t3 = (*(s32 (**)(void *))((u8 *)tmp4 + 0x14));
        if (((void *)0) != temp_t3)
        {
            temp_t3(temp_s0);
        }
    }
    func_004ACAD0(arg0, temp_s0);
}

void *func_004AEFC0(s32 arg0);

/* Synthesized from m2c (0x004AF040) */
typedef struct UnkObj4AF040_elem
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4AF040_elem;

s32 func_004AF040(s32 arg0)
{
    int tmp1 = (func_004AEFC0(arg0));
    return (s32)data_006C3E60 + (((UnkObj4AF040_elem *)(u8 *)tmp1)->mFieldA4 * 0x220) + 0x41E4;
}

extern s32 data_0082F504;
void dlDrawLineFloat(s32, f32, f32, f32, f32);
s32 func_004994A0(void *, f32 *);

/* Synthesized from m2c (0x004AEE90) */
void func_004AEE90(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 sp0;
    f32 sp4;

    if (data_0082F504 != 0)
    {
        sp0 = fparg1;
        sp4 = fparg2;
        if (func_004994A0(&sp0, &sp4) != 0)
        {
            dlDrawLineFloat(arg0, fparg0, sp0, fparg0, sp4);
        }
    }
}

void func_004AEA68(s32, s32, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x004AEE48) */
void func_004AEE48(s32 arg0)
{
    func_004AEA68(arg0, -1, 0, 0, 0, 0.0f, 0.0f, 0.0f);
    return;
}

/* Synthesized from m2c (0x004ACB00) */
typedef struct UnkObj4ACB00_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4ACB00_arg1;
typedef struct UnkObj4ACB00_temp_t0
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj4ACB00_temp_t0;
typedef struct UnkObj4ACB00_var_a6
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4ACB00_var_a6;
typedef struct UnkObj4ACB00_var_t1
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4ACB00_var_t1;

void func_004ACB00(s32 *arg0, UnkObj4ACB00_arg1 *arg1)
{
    s32 temp_a7;
    void *temp_t0;
    void *var_a6;
    void *var_t1;

    var_a6 = data_006C42C4;
    temp_t0 = (s32)data_006C3E60 + (*arg0 * 0xB4) + 0x81A8;
    arg1->mField00 = 0;
    var_a6 = data_006C42C4;
    arg1->mField04 = 0;
    if (var_a6 != ((void *)0))
    {
        do
        {
            var_t1 = ((UnkObj4ACB00_var_a6 *)var_a6)->mField3C;
            if (var_t1 != ((void *)0))
            {
                do
                {
                    temp_a7 = ((UnkObj4ACB00_var_t1 *)var_t1)->mField00;
                    if ((temp_a7 == 5) && (((UnkObj4ACB00_var_t1 *)var_t1)->mField18 == ((UnkObj4ACB00_temp_t0 *)temp_t0)->mFieldAC))
                    {
                        arg1->mField00 = 1;
                    }
                    else if (temp_a7 == 6)
                    {
                        if (((UnkObj4ACB00_var_t1 *)var_t1)->mField18 == ((UnkObj4ACB00_temp_t0 *)temp_t0)->mFieldAC)
                        {
                            arg1->mField04 = 1;
                        }
                    }
                    var_t1 = ((UnkObj4ACB00_var_t1 *)var_t1)->mField14;
                } while (var_t1 != ((void *)0));
            }
            var_a6 = ((UnkObj4ACB00_var_a6 *)var_a6)->mField40;
        } while (var_a6 != ((void *)0));
    }
}

s32 func_004ACFC0(s32);

/* Synthesized from m2c (0x004AD0C8) */
typedef struct UnkObj4AD0C8_temp_s3
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj4AD0C8_temp_s3;

s32 func_004AD0C8(s32 arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    s32 var_s1;
    s32 var_s2;
    void *temp_s3;

    temp_t2 = (s32)data_006C3E60 + (arg0 * 0x220);
    temp_s3 = temp_t2 + 0x41E4;
    var_s2 = 0;
    for (var_s1 = 0; var_s1 < ((UnkObj4AD0C8_temp_s3 *)temp_s3)->mField50; var_s1++)
    {
        temp_t3 = *((s32 *)((var_s1 * 4) + (u8 *)(temp_t2 + 0x4238))) * 0xB4;
        var_s2 += func_004ACFC0((s32)data_006C3E60 + temp_t3 + 0x81A8);
    }
    return var_s2;
}

/* Synthesized from m2c (0x004AF7E0) */
typedef struct UnkObj4AF7E0
{
    char pad00[0x100];
    s32 mField100; /* 0x100 */
} UnkObj4AF7E0;
typedef struct UnkObj4AF7E0_var_t1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
    char pad10[0x8];
    void *mField18; /* 0x18 */
} UnkObj4AF7E0_var_t1;
typedef struct UnkObj4AF7E0_elem
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj4AF7E0_elem;

void func_004AF7E0(UnkObj4AF7E0 *arg0, f32 *arg1, f32 fparg0, f32 fparg1)
{
    f32 *var_a1;
    f32 temp_f0;
    f32 temp_f13;
    s32 var_t0;
    void *var_t1;

    var_a1 = arg1;
    var_t0 = 0;
    if (data_006C3E60->mField41DC != 0)
    {
        var_t1 = arg0;
        temp_f13 = fparg1 + 26.62f;
        do
        {
            var_t0 += 1;
            ((UnkObj4AF7E0_var_t1 *)var_t1)->mField0C = temp_f13;
            temp_f0 = fparg0 + ((f32) (((UnkObj4AF7E0_elem *)(u8 *)(((UnkObj4AF7E0_var_t1 *)var_t1)->mField18))->mFieldAC - 1) * temp_f13);
            ((UnkObj4AF7E0_var_t1 *)var_t1)->mField00 = temp_f0;
            *var_a1 = temp_f0;
            var_a1 += 1;
            ((UnkObj4AF7E0_var_t1 *)var_t1)->mField04 = (f32) ((UnkObj4AF7E0_var_t1 *)var_t1)->mField00;
            var_t1 += 0x20;
        } while (var_t0 < (s32) data_006C3E60->mField41DC);
    }
    arg0->mField100 = 0;
}

s32 func_0048F4C0(s32);

/* Synthesized from m2c (0x004AC710) */
typedef struct UnkObj4AC710
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s16 mField0C; /* 0x0C */
} UnkObj4AC710;
typedef struct UnkObj4AC710_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x60];
    s32 mField84; /* 0x84 */
} UnkObj4AC710_temp_s0;

s32 func_004AC710(UnkObj4AC710 *arg0)
{
    s32 temp_a7;
    void *temp_s0;
    u8 var_v0;

    temp_a7 = (s32)data_006C3E60 + (arg0->mField0C * 0x8C);
    temp_s0 = 0xDD14 + temp_a7;
    if ((arg0->mField08 ^ 9) != 0)
    {
        var_v0 = func_0048F4C0(((UnkObj4AC710_temp_s0 *)temp_s0)->mField84) > 0;
    }
    else
    {
        var_v0 = func_0048F4C0(((UnkObj4AC710_temp_s0 *)temp_s0)->mField84) >= ((UnkObj4AC710_temp_s0 *)temp_s0)->mField20;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004ACF50) */
typedef struct UnkObj4ACF50
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s16 mField0C; /* 0x0C */
} UnkObj4ACF50;
typedef struct UnkObj4ACF50_temp_t0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x60];
    s32 mField84; /* 0x84 */
} UnkObj4ACF50_temp_t0;

s32 func_004ACF50(UnkObj4ACF50 *arg0)
{
    s32 temp_a7;
    s32 var_v0;
    void *temp_t0;

    var_v0 = 0;
    temp_a7 = arg0->mField08;
    temp_t0 = (s32)data_006C3E60 + (arg0->mField0C * 0x8C) + 0xDD14;
    if (temp_a7 != 8)
    {
        if (temp_a7 == 9)
        {
            var_v0 = ((UnkObj4ACF50_temp_t0 *)temp_t0)->mField20;
        }
    }
    else
    {
        var_v0 = func_0048F4C0(((UnkObj4ACF50_temp_t0 *)temp_t0)->mField84);
    }
    return var_v0;
}

void func_004AF398();

/* Synthesized from m2c (0x004AF938) */
typedef struct UnkObj4AF938_temp_v0
{
    char pad00[0x100];
    s32 mField100; /* 0x100 */
    void *mField104; /* 0x104 */
    void *mField108; /* 0x108 */
    void *mField10C; /* 0x10C */
} UnkObj4AF938_temp_v0;
typedef struct UnkObj4AF938_temp_v0_2
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj4AF938_temp_v0_2;

typedef struct UnkObj4AF938_menu
{
    struct { char pad00[0x14]; s32 mField14; void *mField18; s32 mField1C; } items[8];
} UnkObj4AF938_menu;

void *func_004AF938(void)
{
    void *item;
    s32 i;
    UnkObj4AF938_menu *menu = (void *)memAlloc(0x110, 0);
    for (i = 0; i < data_006C3E60->mField41DC; i++)
    {
        item = func_004AEFC0(i + 1);
        menu->items[i].mField18 = item;
        menu->items[i].mField14 = ((UnkObj4AF938_temp_v0_2 *)item)->mFieldAC;
        menu->items[i].mField1C = 0;
    }
    ((UnkObj4AF938_temp_v0 *)menu)->mField100 = 1;
    ((UnkObj4AF938_temp_v0 *)menu)->mField104 = func_004AF730;
    ((UnkObj4AF938_temp_v0 *)menu)->mField108 = func_004AF398;
    ((UnkObj4AF938_temp_v0 *)menu)->mField10C = func_004AF878;
    return menu;
}

extern s32 gameframe;
extern char data_00669400;
extern s32 data_0066EBB0;
s32 miscTextureGetNum(s32);
void func_001621D0(s32, s32, f32, f32, f32, f32);
void dlSelectTextureKick(s32);
s32 func_00279C78(f32, s32);

/* Synthesized from m2c (0x004AE040) */
void func_004AE040(f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2;

    if ((fparg1 >= 0.0f) && (fparg1 <= (f32) data_0066EBB0))
    {
        temp_f22 = 127.0f;
        temp_f0 = (f32) ((s32) gameframe % 120) / 1.2e+02f;
        temp_f20 = (*(f32 *)((((s32) ((((2.0f * (temp_f0 * temp_f0 * 3.1415927f)) - 1.5707964f) * 325.9493f) + 0.5f) & 0x7FF) * 4) + &data_00669400) * 0.5f) + 0.5f;
        temp_f20_2 = temp_f20 * temp_f20 * 1e+02f;
        temp_f21 = temp_f20_2 + 1e+01f;
        temp_s2 = miscTextureGetNum(0);
        temp_s1 = (u32) (temp_f20_2 + temp_f22) << 0x18;
        temp_s0 = (u32) (temp_f21) & 0xFF;
        temp_s1_2 = temp_s1 | (temp_s0 << 8);
        temp_s0_2 = temp_s0 << 0x10;
        temp_s1_3 = temp_s1_2 | (((u32) (fparg2 * temp_f22) & 0xFF) | temp_s0_2);
        dlSelectTextureKick(temp_s2);
        func_001621D0(0x24, func_00279C78(fparg2, temp_s1_3), fparg0, fparg1, fparg0 + 16.0f, fparg1 + 2e+01f);
    }
    return;
}

extern s32 data_0060CD0C;
extern char data_006C5B90;
extern char data_006C6178;
void *func_0014F8D0(void *, void *, void *, s32);
s8 *vafmt(const char *, s8 *, s8 *);
void func_005DA1B8(void *, s8 *);

/* Synthesized from m2c (0x004AE3F8) */
typedef struct UnkObj4AE3F8
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
} UnkObj4AE3F8;
typedef struct UnkObj4AE3F8_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x9C];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4AE3F8_arg1;
typedef struct UnkObj4AE3F8_temp_s5
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj4AE3F8_temp_s5;
typedef struct UnkObj4AE3F8_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    char pad24[0x41C4];
    u8 mField41E8; /* 0x41E8 */
} UnkObj4AE3F8_elem;

void func_004AE3F8(UnkObj4AE3F8 *arg0, UnkObj4AE3F8_arg1 *arg1)
{
    s32 *var_a0;
    s32 temp_t0;
    s8 *temp_s0;
    s8 *temp_s3;
    s8 *var_a1;
    s8 *var_a2;
    void *temp_s5;

    if (arg1 != ((void *)0))
    {
        temp_t0 = arg1->mField00;
        if (temp_t0 != 0)
        {
            if (arg1->mField04 != 8)
            {
                goto block_3;
            }
        }
        else
        {
block_3:
            if (!(((UnkObj4AE3F8_elem *)(u8 *)(((arg1->mField04 * 0x4C) + &data_006C5B90)))->mField20 & 0x10))
            {
                func_00159508(arg0, 3, func_00104B28(((UnkObj4AE3F8_elem *)(u8 *)(((temp_t0 * 0x34) + &data_006C6178)))->mField1C), 0, 0);
                if (arg0->mFieldC0 & 0x80)
                {
                    u8 *slot = (u8 *)data_006C3E60 + (arg1->mFieldA4 * 0x220);
                    temp_s5 = (((UnkObj4AE3F8_elem *)slot)->mField41E8 * 0x44) + &data_006C6330;
                    if (data_0060CD0C == 1)
                    {
                        var_a0 = "%s \"%s\" ?";
                        var_a1 = func_00104B28(0xA44);
                        var_a2 = ((u8 *)arg1) + 0x20;
                        temp_s3 = vafmt(var_a0, var_a1, var_a2);
                    }
                    else
                    {
                        s8 *str = func_00104B28(0xA44);
                        s8 *fmt = "%s '%s'?";
                        var_a2 = ((u8 *)arg1) + 0x20;
                        temp_s3 = vafmt(fmt, str, var_a2);
                    }
                    temp_s0 = vafmt("%s \n %s", temp_s3, func_00104B28(((UnkObj4AE3F8_temp_s5 *)temp_s5)->mField3C));
                    func_005DA1B8(data_006C3E60, (*(s8 *)func_00104B28(((UnkObj4AE3F8_temp_s5 *)temp_s5)->mField3C) != 0) ? temp_s0 : temp_s3);
                    data_006C3E60->mField11858 = arg1;
                    func_0014F8D0(arg0, data_006C3E60, func_004ADE60, 0);
                }
            }
        }
    }
}

extern s32 data_00643670;
extern char data_00643678;
void *func_001589D8(s32);
void func_004BA748(void *);
void func_004BB7A0();

/* Synthesized from m2c (0x004AC288) */
typedef struct UnkObj4AC288_data_006C3E60
{
    char pad00[0x284];
    s32 mField284; /* 0x284 */
    char pad288[0x2C88];
    s16 mField2F10; /* 0x2F10 */
    char pad2F12[0xE];
    s32 mField2F20; /* 0x2F20 */
} UnkObj4AC288_data_006C3E60;
typedef struct UnkObj4AC288_temp_s0_2
{
    char pad00[0xE];
    s16 mField0E; /* 0x0E */
} UnkObj4AC288_temp_s0_2;
typedef struct UnkObj4AC288_temp_s7
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj4AC288_temp_s7;
typedef struct UnkObj4AC288_elem
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
    char padA8[0x18];
    s32 mFieldC0; /* 0xC0 */
} UnkObj4AC288_elem;

void func_004AC288(void)
{
    s16 temp_t2;
    u32 var_s6;
    s32 var_s2;
    void *temp_s0;
    void *temp_s0_2;
    s32 temp_t3;
    void *temp_s7;

    temp_t2 = data_006C3E60->mField2F10;
    if (temp_t2 < 0)
    {
        var_s6 = data_006C3E60->mField2F20;
    }
    else
    {
        var_s6 = temp_t2;
    }
    void *tmp3 = ((u8 *)data_006C3E60 + ((((UnkObj4AC288_data_006C3E60 *)data_006C3E60))->mField284 * 0xB4) + 0x81A8);
    temp_s0 = (u8 *)data_006C3E60 + (((UnkObj4AC288_elem *)(u8 *)tmp3)->mFieldA4 * 0x220);
    temp_s7 = temp_s0 + 0x41E4;
    if (((UnkObj4AC288_elem *)(u8 *)(func_001589D8((((struct { char pad00[0xC]; s32 f; char end[0x1D8]; } *)&data_00643678)[data_00643670].f))))->mFieldC0 & 0x20)
    {
        for (var_s2 = 0; var_s2 < ((UnkObj4AC288_temp_s7 *)temp_s7)->mField88; var_s2++)
        {
            temp_t3 = *((s32 *)((var_s2 * 4) + (u8 *)(temp_s0 + 0x4270))) * 0xB4;
            temp_s0_2 = (u8 *)data_006C3E60 + temp_t3 + 0x81A8;
            if (((UnkObj4AC288_temp_s0_2 *)temp_s0_2)->mField0E == var_s6)
            {
                func_004BA748(temp_s0_2);
                func_004ABB70(temp_s0_2);
                func_004BB7A0();
            }
        }
    }
}

/* Synthesized from m2c (0x004AFA08) */
typedef struct UnkObj4AFA08_temp_t1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4AFA08_temp_t1;

void *func_004AFA08(s32 arg0, s32 arg1)
{
    u32 var_t3;
    s32 temp_t3;
    void *var_v0;
    s32 var_t0;
    void *temp_t1;

    var_t0 = 0;
    temp_t3 = data_006C3E60->mField41DC;
    var_v0 = ((void *)0);
    if (temp_t3 != 0)
    {
        s16 count = (s16)temp_t3;
        var_t3 = 0 << 5;
        do
        {
            var_t3 = var_t0 << 5;
            var_t0 += 1;
            temp_t1 = var_t3 + arg1;
            if (((UnkObj4AFA08_temp_t1 *)temp_t1)->mField18 == arg0)
            {
                var_v0 = temp_t1;
                break;
            }
        } while (var_t0 < (u16)count);
    }
    return var_v0;
}

/* Synthesized from m2c (0x004ACCF8) */
typedef struct UnkObj4ACCF8_temp_t2
{
    char pad00[0x4234];
    s32 mField4234; /* 0x4234 */
} UnkObj4ACCF8_temp_t2;
typedef struct UnkObj4ACCF8_temp_t2_2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s16 mField0C; /* 0x0C */
} UnkObj4ACCF8_temp_t2_2;
typedef struct UnkObj4ACCF8_elem
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4ACCF8_elem;

s32 func_004ACCF8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_a6;
    s32 *var_t1;
    s32 temp_s1;
    s32 var_a0;
    void *temp_t2_2;
    s32 var_t0;
    s8 var_v0;
    void *temp_t2;

    arg2 = arg2 - 1;
    var_a0 = 0;
    if (arg2 > 0)
    {
        while (1)
        {
            temp_s1 = 1 + var_a0;
            temp_t2 = (s32)data_006C3E60 + (((UnkObj4ACCF8_elem *)(u8 *)(func_004AEFC0(temp_s1)))->mFieldA4 * 0x220);
            var_t0 = 0;
            temp_a6 = ((UnkObj4ACCF8_temp_t2 *)temp_t2)->mField4234;
            if (temp_a6 > 0)
            {
                var_t1 = (s32 *)((u8 *)temp_t2 + 0x4238);
                while (1)
                {
                    temp_t2_2 = (s32)data_006C3E60 + 0x81A8 + (*var_t1 * 0xB4);
                    var_t1 += 1;
                    if (!((arg0 != ((s32)data_006C3E60 + (((UnkObj4ACCF8_temp_t2_2 *)temp_t2_2)->mField0C * 0x8C) + 0xDD14)) || (var_v0 = 1, (((UnkObj4ACCF8_temp_t2_2 *)temp_t2_2)->mField08 != arg1))))
                    {
                        break;
                    }
                    var_t0 += 1;
                    if (var_t0 >= temp_a6)
                    {
                        goto block_7;
                    }
                }
                break;
            }
block_7:
            var_a0 = temp_s1;
            if (temp_s1 >= arg2)
            {
                goto block_8;
            }
        }
    }
    else
    {
block_8:
        var_v0 = 0;
    }
    return var_v0;
}

void func_004AAE88();
void func_004AAE60();
s32 func_004AAAD8(s32);
void func_004AADA0(s32, void *, void *);
void func_004AAE38(s32);
void func_005D9A18(void *, s32, void *, const char *, ...);

/* Synthesized from m2c (0x004AE2D0) */
typedef struct UnkObj4AE2D0
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
} UnkObj4AE2D0;

void func_004AE2D0(UnkObj4AE2D0 *arg0, s32 arg1)
{
    s32 sp0;
    s32 sp4;

    func_00159508(arg0, 3, func_00104B28(0xB27), 0, 0);
    if (arg0->mFieldC0 & 0x80)
    {
        func_004AADA0(arg1, &sp0, &sp4);
        func_004AAE38(arg1);
        if (data_0060CD0C == 1)
        {
            func_005D9A18(data_006C3E60, "%s \"%s\" ?", func_00104B28(0xA44), func_00104B28(func_004AAAD8(sp0)));
        }
        else
        {
            func_005D9A18(data_006C3E60, "%s '%s'?", func_00104B28(0xA44), func_00104B28(func_004AAAD8(sp0)));
        }
        func_0014F8D0(arg0, data_006C3E60, func_004AAE88, func_004AAE60);
    }
}

/* Synthesized from m2c (0x004AF8E0) */
typedef struct UnkObj4AF8E0_var_a1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4AF8E0_var_a1;

void *func_004AF8E0(s32 arg0, void *arg1)
{
    s32 i;

    for (i = 0; i < data_006C3E60->mField41DC; i++)
    {
        if (*(s32 *)((u8 *)arg1 + i * 0x20 + 0x18) == arg0)
        {
            return (u8 *)arg1 + i * 0x20;
        }
    }
    return ((void *)0);
}

/* Synthesized from m2c (0x004AD2D0) */
typedef struct UnkObj4AD2D0_temp_t1
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
    char pad05[0x4B];
    s32 mField50; /* 0x50 */
} UnkObj4AD2D0_temp_t1;

s32 func_004AD2D0(s32 arg0, s32 arg1)
{
    u8 *p = (u8 *)data_006C3E60 + arg1 * 0x220 + 0x41E4;
    s32 i;

    if (p[4] != 1)
    {
        return 0;
    }
    for (i = 0; i < ((UnkObj4AD2D0_temp_t1 *)p)->mField50; i++)
    {
        if (((s32 *)(p + 0x54))[i] == arg0)
        {
            return 1;
        }
    }
    return 0;
}

/* Synthesized from m2c (0x004ACC88) */
typedef struct UnkObj4ACC88_arg1
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
} UnkObj4ACC88_arg1;
s32 func_004ACC88(s32 arg0, UnkObj4ACC88_arg1 *arg1)
{
    typedef struct
    {
        char pad00[8];
        s32 id;
        char pad0C[0xA8];
    }
    Item;
    typedef struct
    {
        char pad00[0x81A8];
        Item items[1];
    }
    All;
    typedef struct
    {
        char pad00[0x50];
        s32 n;
        s32 at[1];
    }
    List;
    List *l = (List *)arg1;
    s32 i;
    for (i = 0; i < l->n; i++)
    {
        Item *e = &((All *)data_006C3E60)->items[l->at[i]];
        if (e->id == arg0)
        {
            return 1;
        }
    }
    return 0;
}

extern char data_006C63B8;
extern f32 data_00645104;
extern f32 data_00645108;
void func_0042CDC0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x004ADF48) */
typedef struct UnkObj4ADF48
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj4ADF48;
typedef struct UnkObj4ADF48_arg3
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4ADF48_arg3;

void func_004ADF48(UnkObj4ADF48 *arg0, s32 arg1, s32 arg2, UnkObj4ADF48_arg3 *arg3)
{
    f32 y = arg3->mField04 + data_00645108 * 0.5f;
    f32 x = arg3->mField08 - data_00645104 * 3.0f;
    char *e = (char *)((arg2 * 0x20) + (u32)&data_006C63B8);
    s32 v = (*(s32 *)((u8 *)e + -0x4C));

    if (y >= 0.0f && y <= data_0066EBB0)
    {
        func_0042CDC0(v, x, y, data_00645104 * 3.333333f, data_00645108 * 5.0f, arg0->mFieldF0);
    }
}

void func_004B9C00(void *);

/* Synthesized from m2c (0x004AF1C8) */
typedef struct UnkObj4AF1C8
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    void *mField18; /* 0x18 */
} UnkObj4AF1C8;
void func_004AF1C8(UnkObj4AF1C8 *arg0, s32 arg1)
{
    typedef struct
    {
        s32 v[45];
    }
    Pad;
    typedef struct
    {
        char pad[0x81A4];
        s32 n;
        Pad pad8[1];
    }
    G;
    s32 i;
    Pad *p;
    Pad *own = (Pad *)(*(s32 *)((u8 *)arg0 + 0x18));
    s32 was = own->v[43];
    for (i = 0; i < ((G *)data_006C3E60)->n; i++)
    {
        p = &((G *)data_006C3E60)->pad8[i];
        if (p != own && p->v[43] > 0)
        {
            switch (arg1)
            {
            case 1:
                if (p->v[43] >= was && p->v[43] <= (*(s32 *)((u8 *)arg0 + 0x14)))
                {
                    p->v[43]++;
                }
                break;
            case -1:
                if (p->v[43] <= was && p->v[43] >= (*(s32 *)((u8 *)arg0 + 0x14)))
                {
                    p->v[43]--;
                }
                break;
            }
            func_004AF088(p->v[43], arg1);
            func_004B9C00(p);
        }
    }
}

/* Synthesized from m2c (0x004AEFC0) */
typedef struct UnkObj4AEFC0_temp_t3
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj4AEFC0_temp_t3;

void *func_004AEFC0(s32 arg0)
{
    s32 var_a7;
    void *temp_t3;
    void *var_v0;

    for (var_a7 = 0; var_a7 < data_006C3E60->mField81A4; var_a7 += 1)
    {
        temp_t3 = (u8 *)data_006C3E60 + (var_a7 * 0xB4) + 0x81A8;
        var_v0 = temp_t3;
        if (((UnkObj4AEFC0_temp_t3 *)temp_t3)->mFieldAC == arg0)
        {
            return var_v0;
        }
    }
    return ((void *)0);
}
