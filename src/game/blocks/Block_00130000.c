#include "common/types.h"

// Functions of 0x00130000..0x00133FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0012F7A8();          // 0x0012F7A8
struct UnkObj130EA0;
void func_00130EA0(struct UnkObj130EA0 *arg0, f32 fparg0); // 0x00130EA0
void func_001320D0();         // 0x001320D0
void func_00133FA0(void);         // 0x00133FA0
extern s32 data_006221A8;
extern s32 data_00627BB8;
extern s32 data_00627BE4;

void func_00130BF0()
{
    data_006221A8 = 0;
}

void func_00130C18()
{
}

void func_00130C38()
{
}

void func_00130C90()
{
}

void func_00130F40(f32 fparg0)
{
    func_00130EA0(func_0012F7A8(), fparg0);
}

void func_001320D0()
{
    data_00627BB8 = 0;
}

void func_00133980()
{
}

s32 func_00133A00()
{
    return data_00627BE4;
}

void func_00133F78()
{
    func_00133FA0();
}

/* Synthesized from m2c (0x00130CB0) */
typedef struct UnkObj130CB0
{
    char pad00[0x194];
    f32 mField194; /* 0x194 */
} UnkObj130CB0;

s32 func_00130CB0(UnkObj130CB0 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0->mField194 == 0.0f)
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00130E78) */
typedef struct UnkObj130E78
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj130E78;

f32 func_00130E78(UnkObj130E78 *arg0)
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg0 != ((void *)0))
    {
        var_f0 = arg0->mField08;
    }
    return var_f0;
}

s32 func_00135380(s32, s32, s32);
u32 func_00130C58(s32 arg0)
{
    return (u32) ~func_00135380(arg0, 1, 1) >> 0x1F;
}

extern s32 data_006227BC;
f32 func_0012D570(void *, f32);
void *func_001333F8();

/* Synthesized from m2c (0x00130DB8) */
typedef struct UnkObj130DB8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj130DB8;
typedef struct UnkObj130DB8_temp_t2
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
    char padD4[0x54];
    s32 mField128; /* 0x128 */
    char pad12C[0x68];
    f32 mField194; /* 0x194 */
} UnkObj130DB8_temp_t2;

s32 func_00130DB8(UnkObj130DB8 *arg0, s32 arg1)
{
    f32 temp_f0;
    s32 var_v0;
    void *temp_t2;

    temp_t2 = arg0->mField04;
    temp_f0 = ((UnkObj130DB8_temp_t2 *)temp_t2)->mField194;
    var_v0 = 0;
    if (((temp_f0 > 0.0f) && (((UnkObj130DB8_temp_t2 *)temp_t2)->mField128 == arg1)) || ((temp_f0 <= 0.0f) && (((UnkObj130DB8_temp_t2 *)temp_t2)->mFieldD0 == arg1)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00130E10) */
typedef struct UnkObj130E10
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj130E10;
typedef struct UnkObj130E10_temp_t0
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
    f32 mFieldD8; /* 0xD8 */
} UnkObj130E10_temp_t0;
typedef struct UnkObj130E10_temp_t2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj130E10_temp_t2;

f32 func_00130E10(UnkObj130E10 *arg0)
{
    void *temp_t0;
    void *temp_t2;

    temp_t0 = arg0->mField04;
    temp_t2 = *(s32 *)((((UnkObj130E10_temp_t0 *)temp_t0)->mFieldD4 * 4) + data_006227BC);
    if (((UnkObj130E10_temp_t2 *)temp_t2)->mField2C != 0)
    {
        return func_0012D570(temp_t2, ((UnkObj130E10_temp_t0 *)temp_t0)->mFieldD8);
    }
    return 0.0f;
}

/* Synthesized from m2c (0x00133498) */
typedef struct UnkObj133498_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj133498_arg1;
typedef struct UnkObj133498_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj133498_arg2;
typedef struct UnkObj133498_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj133498_temp_v0;

void func_00133498(s32 arg0, UnkObj133498_arg1 *arg1, UnkObj133498_arg2 *arg2, f32 *arg3)
{
    void *temp_v0;

    temp_v0 = func_001333F8();
    if (temp_v0 != ((void *)0))
    {
        if (arg1 != ((void *)0))
        {
            arg1->mField00 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField00;
            arg1->mField04 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField04;
            arg1->mField08 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField08;
            arg1->mField0C = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField0C;
        }
        if (arg2 != ((void *)0))
        {
            arg2->mField00 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField10;
            arg2->mField04 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField14;
            arg2->mField08 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField18;
        }
        if (arg3 != ((void *)0))
        {
            *arg3 = ((UnkObj133498_temp_v0 *)temp_v0)->mField1C;
        }
    }
}

extern f32 data_00622144;

/* Synthesized from m2c (0x00133548) */
typedef struct UnkObj133548
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj133548;
typedef struct UnkObj133548_temp_s0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
} UnkObj133548_temp_s0;
typedef struct UnkObj133548_temp_v0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj133548_temp_v0;

void func_00133548(UnkObj133548 *arg0, s32 arg1, f32 *arg2, f32 *arg3, s32 *arg4, s32 *arg5, f32 *arg6)
{
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 var_f20;
    s32 temp_f0;
    void *temp_s0;
    void *temp_v0;

    temp_f2 = arg0->mField08;
    temp_f0 = (s32) (temp_f2 * data_00622144);
    temp_f0_2 = (f32) temp_f0 / data_00622144;
    var_f20 = (temp_f2 - temp_f0_2) / (((f32) (arg1 + 1) / data_00622144) - temp_f0_2);
    if (var_f20 < 0.0f)
    {
        var_f20 = 0.0f;
    }
    if (1.0f < var_f20)
    {
        var_f20 = 1.0f;
    }
    temp_s0 = func_001333F8(arg1);
    temp_v0 = func_001333F8(temp_f0);
    if (arg2 != ((void *)0))
    {
        temp_f1 = ((UnkObj133548_temp_s0 *)temp_s0)->mField20;
        *arg2 = temp_f1 + ((((UnkObj133548_temp_v0 *)temp_v0)->mField20 - temp_f1) * var_f20);
    }
    if (arg3 != ((void *)0))
    {
        temp_f1_2 = ((UnkObj133548_temp_s0 *)temp_s0)->mField24;
        *arg3 = temp_f1_2 + ((((UnkObj133548_temp_v0 *)temp_v0)->mField24 - temp_f1_2) * var_f20);
    }
    if (arg4 != ((void *)0))
    {
        *arg4 = ((UnkObj133548_temp_s0 *)temp_s0)->mField2C;
    }
    if (arg5 != ((void *)0))
    {
        *arg5 = ((UnkObj133548_temp_s0 *)temp_s0)->mField30;
    }
    if (arg6 != ((void *)0))
    {
        *arg6 = ((UnkObj133548_temp_s0 *)temp_s0)->mField28;
    }
}

extern s32 data_00627B88;
extern s32 data_00627B98;
extern s32 data_00627B9C;
extern s32 data_00627BA0;
extern s32 data_00627BA4;
extern s32 data_00627BA8;
extern s32 data_0063CA10;
extern s32 lvlevelnum;
void func_00135710(s32);
s32 func_002C7E20(s32);
s32 func_00309A48(s32);

/* Synthesized from m2c (0x00132560) */
void func_00132560(void)
{
    if (data_00627B88 != -1)
    {
        func_002C7E20(data_00627B88);
        data_00627B88 = -1;
    }
    data_00627B98 = -0x3E8;
    data_00627B9C = -0x3E8;
    data_00627BA4 = -0x3E8;
    data_00627BA0 = 0;
    data_00627BA8 = 0;
    func_001320D0();
    if (data_0063CA10 != -1)
    {
        if (func_00309A48(lvlevelnum) == 0)
        {
            func_00135710(data_0063CA10);
        }
        data_0063CA10 = -1;
    }
}

void func_0012C4F8(void *, s32, s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x001339A0) */
s32 func_001339A0(s32 arg0, s32 arg1)
{
    char sp[0x200];
    s32 temp_s0;

    temp_s0 = arg1 + 5;
    func_005D9A18(sp, "%s%s", "assets/ts/cutscenes/", arg0);
    func_0012C4F8(sp, temp_s0, 0);
    return temp_s0;
}

/* Synthesized from m2c (0x00130F10) */
void func_00130F10(void)
{
    func_00130E78(func_0012F7A8());
}

extern s32 data_00622150;
extern s32 data_00622154;
extern s32 csAnimHeader;
extern s32 data_007A0568;
extern s32 data_007A056C;
void func_001306E0(void);
void func_00130960(s32);

/* Synthesized from m2c (0x00130680) */
// name: TS2 OPM53 SCUS-97176 symtab animRestart (anim/anim.c)
void animRestart(void)
{
    data_00622150 = data_00622154;
    data_007A0568 = data_007A056C;
    csAnimHeader = 0;
    func_00130960(0);
    func_001306E0();
    return;
}

void sceVu0MulMatrix(s32, s32, s32);
void sceVu0CopyMatrix(s32, s32);

/* Synthesized from m2c (0x00133248) */
typedef struct UnkObj133248
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj133248;
typedef struct UnkObj133248_var_t0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x8];
    s32 mField20; /* 0x20 */
} UnkObj133248_var_t0;
typedef struct UnkObj133248_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj133248_elem;

// name: TS2 OPM53 SCUS-97176 symtab cs_fillgfxmtxslots (anim/cs_anim.c)
void cs_fillgfxmtxslots(UnkObj133248 *arg0)
{
    f32 *var_s1;
    f32 temp_f20;
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_t2;
    s32 var_s3;

    var_s3 = 0;
    var_s0 = (*(s32 **)((u8 *)(((UnkObj133248_var_t0 *)arg0->mField00)->mField10) + 0xC));
    var_s1 = (u8 *)var_s0 + 4;
    if (((UnkObj133248_var_t0 *)arg0->mField00)->mField20 > 0)
    {
        temp_f20 = 1.0f;
        do
        {
            if (*var_s1 == temp_f20)
            {
                sceVu0CopyMatrix(arg0->mField08 + (var_s3 << 6), arg0->mField04 + (*var_s0 << 6));
                goto block_4;
            }
            temp_t2 = ((UnkObj133248_elem *)(u8 *)(((*var_s0 * 0x14) + ((UnkObj133248_var_t0 *)arg0->mField00)->mField14)))->mField04;
            if (temp_t2 != -1)
            {
                temp_a0 = arg0->mField08 + (var_s3 << 6);
                sceVu0MulMatrix(temp_a0, arg0->mField04 + (temp_t2 << 6), temp_a0);
block_4:
            }
            var_s3 += 1;
            var_s0 = (s32 *)((u8 *)var_s0 + 8);
            var_s1 = (f32 *)((u8 *)var_s1 + 8);
        } while (var_s3 < ((UnkObj133248_var_t0 *)arg0->mField00)->mField20);
    }
}

extern char data_007A0598;

/* Synthesized from m2c (0x00133F10) */
typedef struct UnkObj133F10_temp_a1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj133F10_temp_a1;

s32 func_00133F10(s32 arg0, s32 arg1)
{
    s32 temp_t1;
    s32 var_t2;
    s32 var_v0;
    void *temp_a1;

    var_v0 = -1;
    temp_a1 = (arg1 * 4) + &data_007A0598;
    temp_t1 = ((UnkObj133F10_temp_a1 *)temp_a1)->mField0C;
    var_t2 = 0;
    if (temp_t1 > 0)
    {
        do
        {
            if (arg0 == *((s32 *)((u8 *)(((UnkObj133F10_temp_a1 *)temp_a1)->mField04) + var_t2 * 0x18)))
            {
                var_v0 = var_t2;
                break;
            }
            var_t2 += 1;
        } while (var_t2 < temp_t1);
    }
    return var_v0;
}

void func_0012CE88(s32 *, void *, s32);
s32 func_00133A68(s32 arg0, u16 arg1, s32 arg2);

/* Synthesized from m2c (0x00133E80) */
s32 func_00133E80(s32 arg0, s32 arg1, s32 arg2)
{
    s32 sp0;
    s32 *temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    temp_v0 = func_0012F7A8();
    temp_v0_2 = func_00133A68(*temp_v0, arg1 & 0xFFFF, arg2);
    var_v0 = 0;
    if (temp_v0_2 != -1)
    {
        func_0012CE88(temp_v0, &sp0, 0);
        {
            s32 value = (sp0 < temp_v0_2);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00130EA0) */
typedef struct UnkObj130EA0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj130EA0;
typedef struct UnkObj130EA0_temp_t3
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj130EA0_temp_t3;

void func_00130EA0(UnkObj130EA0 *arg0, f32 fparg0)
{
    f32 var_f0;
    f32 var_f12;
    void *temp_t3;

    var_f12 = fparg0;
    if (arg0 != ((void *)0))
    {
        temp_t3 = *(s32 *)((arg0->mField04 * 4) + data_006227BC);
        var_f0 = 0.0f;
        if (temp_t3 != ((void *)0))
        {
            var_f0 = ((UnkObj130EA0_temp_t3 *)temp_t3)->mField18;
            if (!(var_f0 < var_f12))
            {
                var_f0 = 0.0f;
                goto block_4;
            }
            goto block_5;
        }
block_4:
        var_f0 = 0.0f;
        if (var_f12 < 0.0f)
        {
    block_5:
            var_f12 = var_f0;
        }
        arg0->mField08 = arg0->mField0C = var_f12;
    }
}

/* Synthesized from m2c (0x00130B90) */
typedef struct UnkObj130B90_temp_t3
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj130B90_temp_t3;

void func_00130B90(void)
{
    s32 var_t2;
    void **var_t1;
    void *temp_t3;

    var_t2 = data_00622150;
    if (var_t2 > 0)
    {
        var_t1 = data_006227BC;
        s32 tmp1 = var_t2;
        do
        {
            temp_t3 = *var_t1;
            var_t1 += 1;
            if (temp_t3 != ((void *)0))
            {
                ((UnkObj130B90_temp_t3 *)temp_t3)->mField18 = (f32) (((UnkObj130B90_temp_t3 *)temp_t3)->mField18 * 0.999f);
            }
            tmp1 -= 1;
        } while (tmp1);
    }
}

extern s32 data_00627BF8;
extern s32 data_007A0590;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00133FA0) */
typedef struct UnkObj133FA0_var_t2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
} UnkObj133FA0_var_t2;
typedef struct UnkObj133FA0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    s32 mField1C; /* 0x1C */
} UnkObj133FA0_elem;

void func_00133FA0(void)
{
    s32 var_t3;

    func_005D7F08(&data_007A0598, 0, 0x30);
    ((UnkObj133FA0_elem *)(u8 *)(&data_007A0598))->mField1C = -1;
    var_t3 = ((UnkObj133FA0_elem *)(u8 *)(&data_007A0598))->mField00 = 1;
    u8 *var_t2 = &data_007A0598;
    do
    {
        ((UnkObj133FA0_var_t2 *)var_t2)->mField28 = -1;
        var_t3 -= 1;
        ((UnkObj133FA0_var_t2 *)var_t2)->mField20 = ((UnkObj133FA0_var_t2 *)var_t2)->mField28 = -1;
        var_t2 += 4;
    } while (var_t3 >= 0);
    data_007A0590 = 0;
    data_00627BF8 = 0;
}

s32 func_00127460(s32);

/* Synthesized from m2c (0x00133B10) */
s32 func_00133B10(void)
{
    return func_00127460(*(s32 *)func_0012F7A8()) != 0;
}

s32 func_0013B340();
s32 func_00309AC0();

/* Synthesized from m2c (0x00130908) */
s32 func_00130908(void)
{
    s32 var_s0;

    var_s0 = 0;
    if ((func_0013B340() != 0) || ((func_00309AC0() != 0)))
    {
        var_s0 = data_006221A8 == 0;
    }
    return var_s0;
}

/* Synthesized from m2c (0x00133A28) */
s32 func_00133A28(void)
{
    s32 sp0;
    func_0012CE88(func_0012F7A8(), &sp0, 0);
    return sp0;
}

void func_00133B48(s32, s32);

/* Synthesized from m2c (0x00133BD0) */
void func_00133BD0(s32 arg0, s32 arg1)
{
    u16 tmp1 = (u16) arg1;
    func_00133B48(*(s32 *)func_0012F7A8(), (s16) tmp1 & 0xFFFF);
}

typedef struct UnkObj132338 {
    u8 pad00[0x0C];
    s32 mField0C;
    u8 pad10[0x18];
    s32 mField28;
} UnkObj132338;

typedef struct UnkObj132338_p {
    u8 pad00[0x18];
    s32 mField18;
} UnkObj132338_p;

extern UnkObj132338_p *data_00622170;
extern s32 data_00627B8C;
extern s32 data_00627BAC;
extern s32 data_00627BC0[];
extern s32 data_00627BD0[];
extern UnkObj132338 data_0063BF90;

extern s32 animHeaderIndex;
extern s32 data_00628E48;
extern u8 data_00628E9D;
void func_00109018(void);

/* Synthesized from m2c (0x00130880) */
void animReset(s32 arg0)
{
    csAnimHeader = 0;
    if (data_00628E48)
    {
        if (0xA == data_00628E9D || (arg0 = 0, 0x66 == lvlevelnum))
        {
            if (!data_006221A8)
            {
                func_00109018();
                arg0 = 0;
            }
            arg0 = 0;
        }
        func_00130960(arg0);
    }
    else
    {
        func_00130960(arg0);
    }
    animHeaderIndex = 0;
}

void func_005D7D54(void *, void *, s32);

/* Synthesized from m2c (0x00131E58) */
void func_00131E58(u16 *arg0, u16 *arg1, s32 arg2)
{
    if ((s32)arg1 & 2)
    {
        *arg0 = *arg1;
        arg0++;
        arg1++;
        arg2 -= 2;
    }
    func_005D7D54(arg0, arg1, arg2);
    return;
}

/* Synthesized from m2c (0x00130CE8) */
typedef struct UnkObj130CE8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj130CE8;
typedef struct UnkObj130CE8_big
{
    /* 0x000 */ u8 pad000[0xB10];
    /* 0xB10 */ f32 mFieldB10;
} UnkObj130CE8_big;

typedef struct UnkObj130CE8_small
{
    /* 0x00 */ u8 pad00[0x40];
    /* 0x40 */ f32 mField40;
} UnkObj130CE8_small;

f32 func_00130CE8(UnkObj130CE8 *arg0)
{
    if (arg0 == NULL)
    {
        return 1.0f;
    }
    if (arg0->mField20 == 8)
    {
        return ((UnkObj130CE8_big *)arg0->mField7C)->mFieldB10;
    }
    if (arg0->mField20 == 0x1000)
    {
        return ((UnkObj130CE8_small *)arg0->mField7C)->mField40;
    }
    return 1.0f;
}

/* Synthesized from m2c (0x00130D50) */
typedef struct UnkObj130D50
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj130D50;
typedef struct UnkObj130D50_big
{
    /* 0x000 */ u8 pad000[0xB18];
    /* 0xB18 */ f32 mFieldB18;
} UnkObj130D50_big;

typedef struct UnkObj130D50_small
{
    /* 0x00 */ u8 pad00[0x44];
    /* 0x44 */ f32 mField44;
} UnkObj130D50_small;

f32 func_00130D50(UnkObj130D50 *arg0)
{
    if (arg0 == NULL)
    {
        return 1.0f;
    }
    if (arg0->mField20 == 8)
    {
        return ((UnkObj130D50_big *)arg0->mField7C)->mFieldB18;
    }
    if (arg0->mField20 == 0x1000)
    {
        return ((UnkObj130D50_small *)arg0->mField7C)->mField44;
    }
    return 1.0f;
}

/* Synthesized from m2c (0x00133A68) */
s32 func_00133A68(s32 arg0, u16 arg1, s32 arg2)
{
    typedef struct
    {
        char pad00[6];
        s16 n;
        struct
        {
            u16 v;
            u16 mask;
        }
        e[1];
    }
    L;
    L *p = (L *)func_00127460(arg0);
    s32 i;
    s32 r;
    r = -1;
    if (p)
    {
        for (i = 0; i < p->n; i++)
        {
            if (arg1 & p->e[i].mask)
            {
                arg2--;
                if (arg2 == 0)
                {
                    break;
                }
            }
        }
        if (arg2 == 0)
        {
            r = p->e[i].v;
        }
        else
        {
            r = -1;
        }
    }
    return r;
}

/* Synthesized from m2c (0x00133360) */
typedef struct UnkObj133360
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj133360;
typedef struct UnkObj133360_arg2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj133360_arg2;
void func_00133360(UnkObj133360 *arg0, s32 arg1, UnkObj133360_arg2 *arg2)
{
    f32 len = (*(f32 *)((u8 *)(((s32 *)data_006227BC)[arg2->mField04]) + 0x18));

    if (len > 0.0f)
    {
        arg2->mField08 = arg0->mField08 - (*(f32 *)((u8 *)((arg1 * 0x2C) + (u8 *)arg0) + 0x34));
        if (arg2->mField08 > len)
        {
            arg2->mField08 = len;
        }
        while (arg2->mField08 < 0.0f)
        {
            arg2->mField08 += len;
        }
    }
}

extern char data_006221B0;

/* Synthesized from m2c (0x00130620) */
void func_00130620(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    typedef struct
    {
        s32 on;
        s32 id;
        s32 v;
    }
    E;
    E *e = &((E *)&data_006221B0)[arg0];
    e->id = arg0;
    e->on = 1;
    if (arg4 == 0)
    {
        e->v = arg1;
    }
    func_0012C4F8(arg2, arg1, 0);
    return;
}

extern char data_006227C0;
extern s16 data_00624520;
extern s32 * data_0064ABB0;
s32 curAnimSlot1(void *, s64);
s32 curAnimSlot2(void *, s64);
void propDelete(void *);
s32 func_00287938(void *, s32, void *, s32);
void func_0012D6B8(void *, s32, f32, f32, f32);
extern s32 *data_0064AEB0;

/* Synthesized from m2c (0x001306E0) */
void func_001306E0(void)
{
    s32 *p;
    s32 i;
    s32 n;
    s32 *tab;

    p = data_0064AEB0 = (s32 *)data_0064ABB0;
    while (p != NULL)
    {
        if ((*(s32 *)((u8 *)(p[1]) + 0xD0)) && (curAnimSlot1(p, (s64)1 << 46) || curAnimSlot2(p, (s64)1 << 46)))
        {
            if ((*(s32 *)((u8 *)p + 0x20)) != 8)
            {
                propDelete(p);
            }
            else if (!func_00287938(p, 0x3EB, (void *)(p[1] + 0xD0), 0))
            {
                func_0012D6B8(p, 0x25, 0.0f, 1.0f, 1.0f);
            }
        }
        p = data_0064AEB0 = (s32 *)*data_0064AEB0;
    }
    tab = (s32 *)data_006227BC;
    for (i = 0; i < 0xBFE; i++)
    {
        n = ((s16 *)&data_00624520)[i];
        if (n >= 0 && tab[n] && (((s64 *)&data_006227C0)[n] & ((s64)1 << 46)))
        {
            tab[n] = 0;
            ((s16 *)&data_00624520)[i] = -1;
        }
    }
    data_00622150 = data_00622154;
    data_007A0568 = data_007A056C;
    return;
}
