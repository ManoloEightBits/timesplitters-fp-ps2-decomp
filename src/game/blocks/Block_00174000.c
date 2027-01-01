#include "common/types.h"

// Functions of 0x00174000..0x00177FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00175AC8(); // 0x00175AC8
extern s32 data_006460CC;

void func_00174590()
{
}

void func_001752F8(s32 arg0)
{
    data_006460CC = arg0;
}

s32 func_00175C08(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 >= 0)
    {
        var_v0 = func_00175AC8(arg1 + (arg0 * 0x30), arg2);
    }
    return var_v0;
}

struct UnkObj1759A8;
s32 func_001759A8(struct UnkObj1759A8 *arg0);

/* Synthesized from m2c (0x00175B18) */
typedef struct UnkObj175B18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x14];
    s32 mField1C; /* 0x1C */
} UnkObj175B18;

s32 func_00175B18(UnkObj175B18 *arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != ((void *)0))
    {
        if (!(arg0->mField1C & 0x10))
        {
            var_v0 = arg0->mField04;
        }
        else
        {
            var_v0 = func_001759A8(arg0->mField04);
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00175B68) */
typedef struct UnkObj175B68
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x10];
    s32 mField1C; /* 0x1C */
} UnkObj175B68;

s32 func_00175B68(UnkObj175B68 *arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != ((void *)0))
    {
        if (!(arg0->mField1C & 0x20))
        {
            var_v0 = arg0->mField08;
        }
        else
        {
            var_v0 = func_001759A8(arg0->mField08);
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00175BB8) */
typedef struct UnkObj175BB8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xC];
    s32 mField1C; /* 0x1C */
} UnkObj175BB8;

s32 func_00175BB8(UnkObj175BB8 *arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != ((void *)0))
    {
        if (!(arg0->mField1C & 0x40))
        {
            var_v0 = arg0->mField0C;
        }
        else
        {
            var_v0 = func_001759A8(arg0->mField0C);
        }
    }
    return var_v0;
}

void func_001756D0(s32, void *, s32);
s32 func_001359C8(s32, s32);
s32 fileLoad(s32, s32, s32);
void *preloadGetOb();

/* Synthesized from m2c (0x00175888) */
typedef struct UnkObj175888_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj175888_temp_v0;

void func_00175888(s32 arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_v0;

    temp_v0 = preloadGetOb();
    if (temp_v0 != ((void *)0))
    {
        var_v0 = ((UnkObj175888_temp_v0 *)temp_v0)->mField10;
    }
    else
    {
        var_v0 = func_001359C8(arg0, 0);
        if (var_v0 == 0)
        {
            var_v0 = fileLoad(arg0, 1, 0);
        }
    }
    func_001756D0(var_v0, temp_v0, arg1);
}

/* Synthesized from m2c (0x00174610) */
typedef struct UnkObj174610
{
    u32 mField00; /* 0x00 */
    u32 mField04; /* 0x04 */
    u32 mField08; /* 0x08 */
    u32 mField0C; /* 0x0C */
    u32 mField10; /* 0x10 */
} UnkObj174610;

s32 func_00174610(UnkObj174610 *arg0, u32 arg1)
{
    s32 var_v0;
    u32 temp_t2;
    u32 temp_t2_2;
    u32 temp_t2_3;
    u32 temp_t2_4;
    u32 temp_t3;
    u32 var_t1;

    var_t1 = arg0->mField00;
    if (var_t1 < arg1)
    {
        temp_t3 = (var_t1 == 0) ? 0U : (var_t1 + arg1);
        arg0->mField00 = temp_t3;
        var_t1 = temp_t3;
    }
    temp_t2 = arg0->mField04;
    if (temp_t2 < arg1)
    {
        arg0->mField04 = (u32) ((temp_t2 == 0) ? 0U : (temp_t2 + arg1));
    }
    temp_t2_2 = arg0->mField08;
    if (temp_t2_2 < arg1)
    {
        arg0->mField08 = (u32) ((temp_t2_2 == 0) ? 0U : (temp_t2_2 + arg1));
    }
    temp_t2_3 = arg0->mField0C;
    if (temp_t2_3 < arg1)
    {
        arg0->mField0C = (u32) ((temp_t2_3 == 0) ? 0U : (temp_t2_3 + arg1));
    }
    temp_t2_4 = arg0->mField10;
    if (temp_t2_4 < arg1)
    {
        arg0->mField10 = (u32) ((temp_t2_4 == 0) ? 0U : (temp_t2_4 + arg1));
    }
    var_v0 = 0;
    if ((var_t1 != 0) || (arg0->mField04 != 0) || (arg0->mField08 != 0) || (arg0->mField0C != 0) || (arg0->mField10 != 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_001274B8();
void func_001278D8();
void func_0018C060(void *, s32, s32);
void func_00177890(s32, s32, s32);

/* Synthesized from m2c (0x001777E0) */
typedef struct UnkObj1777E0
{
    void *mField00; /* 0x00 */
    char pad04[0xC0];
    s32 mFieldC4; /* 0xC4 */
    char padC8[0xD8];
    s32 mField1A0; /* 0x1A0 */
} UnkObj1777E0;
typedef struct UnkObj1777E0_temp_t2
{
    char pad00[0x15C];
    s32 mField15C; /* 0x15C */
} UnkObj1777E0_temp_t2;

void func_001777E0(UnkObj1777E0 *arg0, s32 arg1)
{
    s32 temp_a1;
    void *temp_t2;

    func_00177890(((u8 *)arg0) + 0xD0, ((u8 *)arg0) + 0x128, arg1);
    arg0->mFieldC4 = 0;
    arg0->mField1A0 = 0;
    if ((arg1 == 1) && ((temp_t2 = arg0->mField00, temp_a1 = ((UnkObj1777E0_temp_t2 *)temp_t2)->mField15C, (temp_a1 == func_001278D8)) || (temp_a1 == func_001274B8)))
    {
        func_0018C060(temp_t2, 2, 0);
    }
}

extern s32 data_00627BFC;
s32 func_00135A68(void *, s32);
void emLoadTextureMem(s32, s32 *, s32 *);
s32 func_002CF2D8(s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00175018) */
void func_00175018(s32 arg0, s32 arg1)
{
    char sp[0x100];
    s32 *temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = (arg0 * 0x10) + arg1;
    func_005D9A18(sp, "textures/%06x%s", *temp_s1, ".raw");
    temp_v0 = func_00135A68(sp, data_00627BFC);
    temp_v0_2 = func_002CF2D8(temp_v0);
    if (temp_v0_2 > 0)
    {
        *temp_s1 = temp_v0_2;
    }
    else
    {
        emLoadTextureMem(temp_v0, temp_s1, temp_s1);
    }
}

s32 func_00138890();

/* Synthesized from m2c (0x001753A0) */
s32 func_001753A0(s32 arg0)
{
    char sp[0xd0];
    func_005D9A18(sp, "assets/ts/models/%s/ps2/output/%s.raw", arg0, func_00138890());
    return func_00135A68(sp, data_00627BFC);
}

void matrixTrans(f32, f32, f32);
void sceVu0UnitMatrix();

/* Synthesized from m2c (0x00175950) */
typedef struct UnkObj175950_arg1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x1C];
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj175950_arg1;

s32 func_00175950(s32 arg0, UnkObj175950_arg1 *arg1)
{
    s32 var_v0;

    if (arg1->mField0C & 0x10)
    {
        matrixTrans(arg1->mField2C, arg1->mField30, arg1->mField34);
        var_v0 = 1;
    }
    else
    {
        sceVu0UnitMatrix();
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_006460B8;
extern s32 data_006460BC;
extern s32 lvlevelnum;
s32 memAlloc(s32, s32);
void obRestart();

/* Synthesized from m2c (0x00174520) */
// name: TS2 OPM53 SCUS-97176 symtab obReset (ob/ob.c)
void obReset(void)
{
    s32 temp_t1;

    temp_t1 = (!(lvlevelnum != 0x65)) ? 0x14 : 0x226;
    data_006460B8 = temp_t1;
    data_006460BC = memAlloc(((temp_t1 * 0x1FC) + 0xF) & ~0xF, 1);
    obRestart();
    return;
}

void *preloadGetObAfter();
void func_00175160(s32, s32);

/* Synthesized from m2c (0x001752B8) */
typedef struct UnkObj1752B8_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1752B8_temp_v0;

void func_001752B8(void)
{
    void *temp_v0;

    temp_v0 = preloadGetObAfter();
    if (temp_v0 != ((void *)0))
    {
        func_00175160(((UnkObj1752B8_temp_v0 *)temp_v0)->mField10, 0);
    }
    return;
}

extern s32 data_0064A0D4;
void func_001295D0(void *);
void func_00170E70();

/* Synthesized from m2c (0x00177780) */
typedef struct UnkObj177780
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x28];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x178];
    s32 mField1B4; /* 0x1B4 */
} UnkObj177780;

void func_00177780(UnkObj177780 *arg0)
{
    func_00170E70();
    arg0->mField04 = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    data_0064A0D4 += 1;
    arg0->mField30 = 0;
    arg0->mField1B4 = 0;
    func_001295D0(arg0);
    return;
}

/* Synthesized from m2c (0x00175AC8) */
typedef struct UnkObj175AC8
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    s32 mField1C; /* 0x1C */
} UnkObj175AC8;

s32 func_00175AC8(UnkObj175AC8 *arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != ((void *)0))
    {
        if (!(arg0->mField1C & 8))
        {
            var_v0 = arg0->mField00;
        }
        else
        {
            var_v0 = func_001759A8(arg0->mField00);
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00177398) */
typedef struct UnkObj177398
{
    char pad00[0x83];
    s8 mField83; /* 0x83 */
    char pad84[0x130];
    s32 mField1B4; /* 0x1B4 */
    char pad1B8[0x30];
    s32 mField1E8; /* 0x1E8 */
    s32 mField1EC; /* 0x1EC */
    char pad1F0[0x2];
    s16 mField1F2; /* 0x1F2 */
    s8 mField1F4; /* 0x1F4 */
    s8 mField1F5; /* 0x1F5 */
    s8 mField1F6; /* 0x1F6 */
    s8 mField1F7; /* 0x1F7 */
    s8 mField1F8; /* 0x1F8 */
    s8 mField1F9; /* 0x1F9 */
} UnkObj177398;

void func_00177398(UnkObj177398 *arg0)
{
    arg0->mField1F9 = 0;
    arg0->mField1F5 = -1;
    arg0->mField1B4 = 0;
    arg0->mField1E8 = 0;
    arg0->mField1F2 = arg0->mField1EC = 0;
    arg0->mField1F5 = arg0->mField1F4 = -1;
    arg0->mField1F6 = 0;
    arg0->mField83 = 0;
    arg0->mField1F7 = 0;
    arg0->mField1F9 = arg0->mField1F8 = 0;
}

/* Synthesized from m2c (0x001745B0) */
typedef struct UnkObj1745B0_temp_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj1745B0_temp_t3;

void func_001745B0(s32 arg0, s32 *arg1)
{
    s32 var_a7;
    void *temp_t3;

    for (var_a7 = 0; var_a7 < *arg1; var_a7++)
    {
        temp_t3 = (*((s32 *)((var_a7 * 8) + (u8 *)((u8 *)arg1 + 0x14))) * 0x10) + arg0;
        ((UnkObj1745B0_temp_t3 *)temp_t3)->mField0C = (s32) (((UnkObj1745B0_temp_t3 *)temp_t3)->mField0C | 0x200000);
    }
}

void func_00176BC0(void *, s32, s32, s32);

/* Synthesized from m2c (0x00176DE0) */
typedef struct UnkObj176DE0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    void *mField14; /* 0x14 */
} UnkObj176DE0;
typedef struct UnkObj176DE0_var_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj176DE0_var_t2;

void func_00176DE0(UnkObj176DE0 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4)
{
    s32 temp_t3;
    s32 *var_t2;

    var_t2 = arg0->mField14;
    while (((UnkObj176DE0_var_t2 *)var_t2)->mField10 >= 0)
    {
        temp_t3 = *var_t2;
        if (temp_t3 >= 0)
        {
            *var_t2 = temp_t3 + arg2;
        }
        var_t2 += 12;
    }
    func_00176BC0(arg0, 0, arg2, arg4);
    arg0->mField10 = arg1;
    arg0->mField14 = arg3;
    return;
}

/* Synthesized from m2c (0x001746E8) */
typedef struct UnkObj1746E8
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1746E8;
typedef struct UnkObj1746E8_temp_t3_3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj1746E8_temp_t3_3;
typedef struct UnkObj1746E8_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    u8 mField18; /* 0x18 */
    char pad19[0x3];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj1746E8_var_s0;

void func_001746E8(UnkObj1746E8 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t2_3;
    s32 temp_t2_4;
    s32 temp_t2_5;
    s32 temp_t2_6;
    s32 temp_t2_7;
    s32 temp_t3;
    s32 temp_t3_2;
    void *temp_t3_3;
    void *var_s0;

    var_s0 = arg0;
    if (arg0->mField10 != -1)
    {
        do
        {
            temp_t2 = ((UnkObj1746E8_var_s0 *)var_s0)->mField20;
            temp_a0 = (temp_t2 != 0) ? (temp_t2 + arg1) : 0;
            ((UnkObj1746E8_var_s0 *)var_s0)->mField20 = temp_a0;
            if ((temp_a0 != 0) && (func_00174610(temp_a0, arg1) != 0))
            {
                ((UnkObj1746E8_var_s0 *)var_s0)->mField1C = (s32) (((UnkObj1746E8_var_s0 *)var_s0)->mField1C | 4);
            }
            temp_t2_2 = ((UnkObj1746E8_var_s0 *)var_s0)->mField24;
            temp_a0_2 = (temp_t2_2 != 0) ? (temp_t2_2 + arg1) : 0;
            ((UnkObj1746E8_var_s0 *)var_s0)->mField24 = temp_a0_2;
            if ((temp_a0_2 != 0) && (func_00174610(temp_a0_2, arg1) != 0))
            {
                ((UnkObj1746E8_var_s0 *)var_s0)->mField1C = (s32) (((UnkObj1746E8_var_s0 *)var_s0)->mField1C | 4);
            }
            temp_t2_3 = ((UnkObj1746E8_var_s0 *)var_s0)->mField28;
            temp_a0_3 = (temp_t2_3 != 0) ? (temp_t2_3 + arg1) : 0;
            ((UnkObj1746E8_var_s0 *)var_s0)->mField28 = temp_a0_3;
            if ((temp_a0_3 != 0) && (func_00174610(temp_a0_3, arg1) != 0))
            {
                ((UnkObj1746E8_var_s0 *)var_s0)->mField1C = (s32) (((UnkObj1746E8_var_s0 *)var_s0)->mField1C | 4);
            }
            temp_t2_4 = ((UnkObj1746E8_var_s0 *)var_s0)->mField2C;
            temp_a0_4 = (temp_t2_4 != 0) ? (temp_t2_4 + arg1) : 0;
            ((UnkObj1746E8_var_s0 *)var_s0)->mField2C = temp_a0_4;
            if ((temp_a0_4 != 0) && (func_00174610(temp_a0_4, arg1) != 0))
            {
                ((UnkObj1746E8_var_s0 *)var_s0)->mField1C = (s32) (((UnkObj1746E8_var_s0 *)var_s0)->mField1C | 4);
            }
            if (((UnkObj1746E8_var_s0 *)var_s0)->mField1C & 8)
            {
                temp_t3 = ((UnkObj1746E8_var_s0 *)var_s0)->mField00;
                temp_a1 = (temp_t3 == 0) ? 0 : (temp_t3 + arg1);
                ((UnkObj1746E8_var_s0 *)var_s0)->mField00 = temp_a1;
                func_001745B0(arg2, temp_a1);
            }
            else
            {
                temp_t3_2 = ((UnkObj1746E8_var_s0 *)var_s0)->mField00;
                if (temp_t3_2 >= 0)
                {
                    temp_t3_3 = (temp_t3_2 * 0x10) + arg2;
                    ((UnkObj1746E8_temp_t3_3 *)temp_t3_3)->mField0C = (s32) (((UnkObj1746E8_temp_t3_3 *)temp_t3_3)->mField0C | 0x200000);
                }
            }
            if (((UnkObj1746E8_var_s0 *)var_s0)->mField1C & 0x10)
            {
                temp_t2_5 = ((UnkObj1746E8_var_s0 *)var_s0)->mField04;
                ((UnkObj1746E8_var_s0 *)var_s0)->mField04 = (s32) ((temp_t2_5 == 0) ? 0 : (temp_t2_5 + arg1));
            }
            if (((UnkObj1746E8_var_s0 *)var_s0)->mField1C & 0x20)
            {
                temp_t2_6 = ((UnkObj1746E8_var_s0 *)var_s0)->mField08;
                ((UnkObj1746E8_var_s0 *)var_s0)->mField08 = (s32) ((temp_t2_6 == 0) ? 0 : (temp_t2_6 + arg1));
            }
            if (((UnkObj1746E8_var_s0 *)var_s0)->mField1C & 0x40)
            {
                temp_t2_7 = ((UnkObj1746E8_var_s0 *)var_s0)->mField0C;
                ((UnkObj1746E8_var_s0 *)var_s0)->mField0C = (s32) ((temp_t2_7 == 0) ? 0 : (temp_t2_7 + arg1));
            }
            if (((UnkObj1746E8_var_s0 *)var_s0)->mField18 == 0x13)
            {
                ((UnkObj1746E8_var_s0 *)var_s0)->mField1C = (s32) (((UnkObj1746E8_var_s0 *)var_s0)->mField1C | 0x20000);
            }
            var_s0 += 0x30;
        } while (((UnkObj1746E8_var_s0 *)var_s0)->mField10 != -1);
    }
    return;
}

/* Synthesized from m2c (0x001757C0) */
void func_001757C0(s32 arg0, s32 arg1)
{
    s32 i;
    s32 id = preloadGetOb();
    s32 *head = func_001753A0(arg0);
    s32 *list = *head != 0 ? (s32 *)(*head + (s32)head) : ((void *)0);

    for (i = 0; list[i * 4] != -1; i++)
    {
        func_00175018(i, list);
    }
    func_001756D0(head, id, arg1);
}

extern s32 data_006460C8;
extern s32 data_0063BF38;
void func_00175CA8(void *, s32, s32, s32 *, void *);

/* Synthesized from m2c (0x00176A78) */
typedef struct UnkObj176A78
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    void *mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    void *mField20; /* 0x20 */
} UnkObj176A78;

void func_00176A78(UnkObj176A78 *arg0, s32 *arg1, s32 arg2)
{
    s32 sp0;
    s32 temp_a1;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;
    s32 var_s2;
    void *temp_s0;

    sp0 = arg2;
    if (arg1 != ((void *)0))
    {
        *arg1 = 0;
    }
    data_006460C8 = data_0063BF38 == 0;
    if (arg1 != ((void *)0))
    {
        *arg1 += (((arg0->mField00 * 4) + 0xF) & ~0xF) * 6;
    }
    else
    {
        arg0->mField18 = arg2;
        temp_t3 = ((arg0->mField00 * 4) + 0xF) & ~0xF;
        temp_t1 = arg2 + temp_t3;
        temp_t2 = temp_t1 + temp_t3;
        arg0->mField1C = temp_t1;
        arg0->mField20 = temp_t2;
        arg2 = temp_t2 + temp_t3;
    }
    for (var_s2 = 0; var_s2 < arg0->mField00; var_s2++)
    {
        if (arg2 != 0)
        {
            temp_s0 = &arg2;
        }
        else
        {
            temp_s0 = ((void *)0);
        }
        func_00175CA8(arg0, var_s2, 0, arg1, temp_s0);
        func_00175CA8(arg0, var_s2, 1, arg1, temp_s0);
        temp_a1 = var_s2;
        func_00175CA8(arg0, temp_a1, 2, arg1, temp_s0);
    }
}

/* Synthesized from m2c (0x00175918) */
typedef struct UnkObj175918
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
} UnkObj175918;

f32 func_00175918(UnkObj175918 *arg0)
{
    return arg0->mField24 == 0.0f ? 1.0f : arg0->mField24;
}

extern s32 gameframe;
extern s32 data_0066EBA8;
s32 func_005CACC0(s32);
s32 func_005D01B8(f32);
f32 func_005D0AE8(s32);

/* Synthesized from m2c (0x001759A8) */
typedef struct UnkObj1759A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj1759A8;
double floor(double);

s32 func_001759A8(UnkObj1759A8 *arg0)
{
    typedef struct
    {
        s32 n;
        s32 when;
        s32 last;
        f32 length;
        struct
        {
            f32 at;
            s32 value;
        }
        key[1];
    }
    Anim;
    Anim *a = (Anim *)arg0;
    s32 r = -1;
    f32 time;
    s32 i;
    if (gameframe == a->when)
    {
        r = a->last;
    }
    else
    {
        time = (f32)gameframe;
        time *= 1.0f / (f32)data_0066EBA8;
        time -= a->length * (f32)floor((double)(time / a->length));
        i = a->n;
        for (i--; i != -1; i--)
        {
            if (a->key[i].at <= time)
            {
                r = a->key[i].value;
                a->last = r;
                a->when = gameframe;
                break;
            }
        }
    }
    return r;
}
