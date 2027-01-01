#include "common/types.h"
#include "game/view.h"

// Functions of 0x00238000..0x0023BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00238140()
{
}

/* Synthesized from m2c (0x002385B0) */
typedef struct UnkObj2385B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC4];
    s32 mFieldCC; /* 0xCC */
} UnkObj2385B0;

void func_002385B0(UnkObj2385B0 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (temp_t3 & 0x2000)
    {
        arg0->mField04 = (s32) (temp_t3 | 0x4000);
        arg0->mFieldCC = 0;
    }
}

void func_002D0710(s32, s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002DDCF8(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0023A7E0) */
typedef struct UnkObj23A7E0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x10];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj23A7E0;

void func_0023A7E0(UnkObj23A7E0 *arg0)
{
    func_002D0710(arg0->mField04, 5);
    func_002DDCF8(-2, 5, 3, 0, 0);
    dlTextureRectangle((s32) arg0->mField28, (s32) arg0->mField2C, (s32) arg0->mField30, (s32) arg0->mField34, arg0->mField08 * 0x10, arg0->mField0C * 0x10, arg0->mField10 * 0x10, arg0->mField14 * 0x10, 0x80808000);
}

f32 func_00277F18();

/* Synthesized from m2c (0x0023A300) */
typedef struct UnkObj23A300_temp_s0
{
    char pad00[0xF4];
    s32 mFieldF4; /* 0xF4 */
    char padF8[0x14];
    f32 mField10C; /* 0x10C */
    char pad110[0x14];
    f32 mField124; /* 0x124 */
    char pad128[0x14];
    f32 mField13C; /* 0x13C */
    char pad140[0x14];
    f32 mField154; /* 0x154 */
} UnkObj23A300_temp_s0;

void func_0023A300(s32 arg0, s32 arg1)
{
    void *temp_s0;

    temp_s0 = (arg1 * 4) + arg0;
    ((UnkObj23A300_temp_s0 *)temp_s0)->mFieldF4 = 0;
    ((UnkObj23A300_temp_s0 *)temp_s0)->mField10C = (f32) (func_00277F18() + 1.5f);
    ((UnkObj23A300_temp_s0 *)temp_s0)->mField124 = func_00277F18();
    ((UnkObj23A300_temp_s0 *)temp_s0)->mField13C = func_00277F18();
    ((UnkObj23A300_temp_s0 *)temp_s0)->mField154 = func_00277F18();
}

/* Synthesized from m2c (0x00239CC8) */
void func_00239CC8(void)
{

}

void func_001FA870(s32);
void func_00235FE8(void *, f32);
struct UnkObj239D40;
void func_00239D40(struct UnkObj239D40 *arg0);

/* Synthesized from m2c (0x00239DD0) */
typedef struct UnkObj239DD0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj239DD0;
typedef struct UnkObj239DD0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj239DD0_elem;

void func_00239DD0(UnkObj239DD0 *arg0)
{
    func_00239D40(arg0);
    func_00235FE8(arg0, 0.5f);
    arg0->mField04 = (s32) (arg0->mField04 & 0xFEFFFFFF);
    func_001FA870(((UnkObj239DD0_elem *)(u8 *)(arg0->mField00))->mField08);
    return;
}

extern s32 * thistexbuf;
void func_002CD908(s32);
void dlSelectTextureKick(s32);
void dlSetBlend(s32);
void func_002D85C0(s32, s32, s32, s32);
void func_002D9600(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0023A898) */
typedef struct UnkObj23A898
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x30];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj23A898;

void func_0023A898(UnkObj23A898 *arg0)
{
    s32 *temp_t1;
    s32 *temp_t1_2;

    temp_t1 = (arg0->mField04 * 0x68) + *thistexbuf;
    *temp_t1 |= 0x80000;
    dlSetBlend(0xE);
    dlSelectTextureKick(-2);
    func_002D0710(arg0->mField04, -1);
    func_002D85C0(arg0->mField38, arg0->mField3C, arg0->mField40, arg0->mField44);
    func_002D9600(1, arg0->mField00, -2, arg0->mField38, arg0->mField3C, arg0->mField40, arg0->mField44, 0x7F7F7F7F, 0x7F);
    func_002D0710(-2, -1);
    dlSelectTextureKick(arg0->mField04);
    func_002D85C0(arg0->mField38, arg0->mField3C, arg0->mField40, arg0->mField44);
    temp_t1_2 = (arg0->mField04 * 0x68) + *thistexbuf;
    *temp_t1_2 &= 0xFFF7FFFF;
    func_002CD908(arg0->mField04);
    return;
}

extern s32 updateframesi;
void func_00235AB0();

/* Synthesized from m2c (0x00238A98) */
void func_00238A98(void)
{
    if (updateframesi > 0)
    {
        func_00235AB0();
    }
    return;
}

void func_005D7F08();

/* Synthesized from m2c (0x00239CE8) */
typedef struct UnkObj239CE8
{
    s32 mField00; /* 0x00 */
    char pad04[0x50];
    s32 mField54; /* 0x54 */
    char pad58[0x1C];
    s32 mField74; /* 0x74 */
} UnkObj239CE8;

void func_00239CE8(UnkObj239CE8 *arg0, s32 arg1)
{
    func_005D7F08(arg0, 0, 0x1F4);
    arg0->mField00 = arg1;
    arg0->mField54 = -1;
    arg0->mField74 = -1;
}

void func_002379A0(f32);
struct UnkObj2387E8;
struct UnkObj2387E8_arg1;
void func_002387E8(struct UnkObj2387E8 *arg0, struct UnkObj2387E8_arg1 *arg1);

/* Synthesized from m2c (0x00238A20) */
typedef struct UnkObj238A20
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4C];
    s32 mField54; /* 0x54 */
} UnkObj238A20;

s32 func_00238A20(UnkObj238A20 *arg0, s32 arg1)
{
    s32 temp_t3;
    s32 var_v0;

    temp_t3 = arg0->mField04;
    if (temp_t3 & 0x2000)
    {
        func_002387E8(arg0, arg1);
        goto block_2;
    }
    if (temp_t3 & 1)
    {
        if (!(arg0->mField54 != 5))
        {
            func_002379A0(1.3f);
block_2:
            var_v0 = 1;
        }
        else
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_0021D038(s32);
void func_0021DC60(s32, s32);

/* Synthesized from m2c (0x00238AD8) */
typedef struct UnkObj238AD8
{
    char pad00[0xBC];
    s32 mFieldBC; /* 0xBC */
} UnkObj238AD8;

void func_00238AD8(s32 **arg0)
{
    s32 temp_s2;
    s32 var_s1;

    var_s1 = 3;
    temp_s2 = **arg0;
    do
    {
        if (func_0021D038(((UnkObj238AD8 *)arg0)->mFieldBC) != 0)
        {
            func_0021DC60(((UnkObj238AD8 *)arg0)->mFieldBC, temp_s2 + 0x64);
        }
        var_s1 -= 1;
        arg0 += 1;
    } while (var_s1 >= 0);
    return;
}

void propDelete(s32);

/* Synthesized from m2c (0x00238510) */
typedef struct UnkObj238510
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC4];
    s32 mFieldCC; /* 0xCC */
} UnkObj238510;
typedef struct UnkObj238510_temp_s0
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
    char pad154[0xB4];
    s32 mField208; /* 0x208 */
} UnkObj238510_temp_s0;
typedef struct UnkObj238510_temp_s0_2
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj238510_temp_s0_2;
typedef struct UnkObj238510_temp_t3_2
{
    char pad00[0xD28];
    void *mFieldD28; /* 0xD28 */
} UnkObj238510_temp_t3_2;

void func_00238510(UnkObj238510 *arg0)
{
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_t3_3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_t3_2;

    temp_t1 = arg0->mField04;
    if ((temp_t1 & 0x6000) != 0x2000)
    {
        *(f32 *)&arg0->mFieldCC = 0.0f;
        temp_s0 = *(s32 *)arg0->mField00;
        arg0->mField04 = (s32) ((temp_t1 & ~0x4000) | 0x2000);
        temp_t3 = ((UnkObj238510_temp_s0 *)temp_s0)->mField208;
        if (temp_t3 != 0)
        {
            propDelete(temp_t3);
            *(f32 *)&((UnkObj238510_temp_s0 *)temp_s0)->mField208 = 0.0f;
        }
        temp_t3_2 = ((UnkObj238510_temp_s0 *)temp_s0)->mField150;
        if (temp_t3_2 != ((void *)0))
        {
            temp_s0_2 = ((UnkObj238510_temp_t3_2 *)temp_t3_2)->mFieldD28;
            if (temp_s0_2 != ((void *)0))
            {
                temp_t3_3 = ((UnkObj238510_temp_s0_2 *)temp_s0_2)->mField208;
                if (temp_t3_3 != 0)
                {
                    propDelete(temp_t3_3);
                    *(f32 *)&((UnkObj238510_temp_s0_2 *)temp_s0_2)->mField208 = 0.0f;
                }
            }
        }
    }
    return;
}

void particleFree(s32);

/* Synthesized from m2c (0x00239D40) */
typedef struct UnkObj239D40
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj239D40;
typedef struct UnkObj239D40_var_s0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x44];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
} UnkObj239D40_var_s0;

void func_00239D40(UnkObj239D40 *arg0)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_t3;
    s32 var_s1;
    void *var_s0;

    var_s0 = arg0;
    temp_a0 = arg0->mField18;
    var_s1 = 0;
    if (temp_a0 != 0)
    {
        particleFree(temp_a0);
        ((UnkObj239D40_var_s0 *)var_s0)->mField18 = 0;
    }
    temp_a0_2 = ((UnkObj239D40_var_s0 *)var_s0)->mField60;
    if (temp_a0_2 != 0)
    {
        particleFree(temp_a0_2);
        ((UnkObj239D40_var_s0 *)var_s0)->mField60 = 0;
    }
    do
    {
        temp_t3 = ((UnkObj239D40_var_s0 *)var_s0)->mField64;
        if (temp_t3 != 0)
        {
            propDelete(temp_t3);
            ((UnkObj239D40_var_s0 *)var_s0)->mField64 = 0;
        }
        var_s1 += 1;
        var_s0 += 4;
    } while (var_s1 < 4);
    return;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_00232010(void *, s32, s32);

/* Synthesized from m2c (0x0023A4A0) */
typedef struct UnkObj23A4A0_var_s0
{
    char pad00[0xF4];
    f32 mFieldF4; /* 0xF4 */
    char padF8[0x14];
    f32 mField10C; /* 0x10C */
    char pad110[0x14];
    f32 mField124; /* 0x124 */
} UnkObj23A4A0_var_s0;

void func_0023A4A0(void *arg0)
{
    f32 temp_f0;
    f32 temp_f20;
    s32 var_s1;
    void *var_s0;

    var_s0 = arg0;
    var_s1 = 0;
    temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    for (var_s1 = 0; var_s1 <= 5; var_s1++)
    {
        temp_f0 = ((UnkObj23A4A0_var_s0 *)var_s0)->mFieldF4 + temp_f20;
        ((UnkObj23A4A0_var_s0 *)var_s0)->mFieldF4 = temp_f0;
        if ((((UnkObj23A4A0_var_s0 *)var_s0)->mField10C + ((UnkObj23A4A0_var_s0 *)var_s0)->mField124) < temp_f0)
        {
            func_0023A300(arg0, var_s1);
        }
        var_s0 += 4;
    } while (var_s1 < 6);
    func_00232010(arg0, 3, 8);
    return;
}

void func_002376E0();
void func_00237CE8();
void func_00237F48();
void func_00237FD0();
void func_0023E228();

/* Synthesized from m2c (0x00238040) */
typedef struct UnkObj238040
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4C];
    s32 mField54; /* 0x54 */
    char pad58[0x4];
    f32 mField5C; /* 0x5C */
} UnkObj238040;

void func_00238040(UnkObj238040 *arg0)
{
    s32 temp_t3;

    if (arg0->mField04 & 1)
    {
        temp_t3 = arg0->mField54;
        arg0->mField5C = (f32) (arg0->mField5C + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
        switch (temp_t3)
        {
        default:
            goto case1_default;
        case 3:
            func_00237CE8();
            return;
        case 5:
            func_002376E0();
            return;
        case 6:
            func_00237F48();
            return;
        case 7:
            func_00237FD0();
            return;
        case 8:
            func_0023E228();
            return;
        }
    }
    else
    {
case1_default:;
    }
}

s32 fptoui(f32);
void func_00180278(void *, s32, s32, s32, s32);
void func_001802B0(void *, s32, s32, s32, f32);
void func_002385E8(void *, void *, s32);
void matrixScaleSet(void *, f32, f32, f32);
void sceVu0MulMatrix(void *, void *, void *);
void sceVu0CopyMatrix(s32, void *);

/* Synthesized from m2c (0x002387E8) */
typedef struct UnkObj2387E8
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC4];
    f32 mFieldCC; /* 0xCC */
} UnkObj2387E8;
typedef struct UnkObj2387E8_arg1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj2387E8_arg1;
typedef struct UnkObj2387E8_temp_a1
{
    char pad00[0xD28];
    void *mFieldD28; /* 0xD28 */
} UnkObj2387E8_temp_a1;
typedef struct UnkObj2387E8_temp_a1_2
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj2387E8_temp_a1_2;
typedef struct UnkObj2387E8_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x148];
    void *mField150; /* 0x150 */
} UnkObj2387E8_temp_s0;
typedef struct UnkObj2387E8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj2387E8_elem;

void func_002387E8(UnkObj2387E8 *arg0, UnkObj2387E8_arg1 *arg1)
{
    f32 scale[4][4];
    f32 stretch[4][4];
    f32 result[4][4];
    UnkObj2387E8_temp_s0 *prop = *(UnkObj2387E8_temp_s0 **)arg0->mField00;
    f32 length = 1.0f;
    f32 alpha;
    s32 i;

    if (arg0->mField04 & 0x4000)
    {
        f32 fade = 2.0f * arg0->mFieldCC;
        f32 left;

        length += fade * 5.0f;
        left = 1.0f - fade;
        alpha = left * left;
    }
    else
    {
        alpha = arg0->mFieldCC;
        if (alpha > 1.0f)
        {
            alpha = 1.0f;
        }
    }
    func_001802B0(prop->mField04, 0x7F, 0x46, 0x1E, alpha);
    func_00180278(arg1->mField04, 0x10, -1, 2, (u8)(u32)(alpha * 127.0f));
    matrixScaleSet(scale, 1.0f, 1.4f, 1.4f);
    if (length != 1.0f)
    {
        matrixScaleSet(stretch, 1.0f, length, 1.0f);
    }
    if (!(arg1->mField28 & 0x100))
    {
        for (i = 0; i < ((UnkObj2387E8_elem *)*(void **)((u8 *)arg1->mField04 + 4))->mField04; i++)
        {
            sceVu0MulMatrix(((UnkObj2387E8_elem *)arg1->mField04)->mField10 + (i << 6), ((UnkObj2387E8_elem *)prop->mField04)->mField10 + (i << 6), scale);
            if (length != 1.0f)
            {
                sceVu0MulMatrix(result, stretch, ((UnkObj2387E8_elem *)arg1->mField04)->mField10 + (i << 6));
                sceVu0CopyMatrix(((UnkObj2387E8_elem *)arg1->mField04)->mField10 + (i << 6), result);
            }
        }
    }
    if (prop->mField150 != ((void *)0))
    {
        UnkObj2387E8_temp_a1_2 *other = ((UnkObj2387E8_temp_a1 *)prop->mField150)->mFieldD28;

        if (other != ((void *)0) && other->mField208 != 0)
        {
            func_002385E8(arg0, other, other->mField208);
        }
    }
    return;
}

s32 PowerOf2(s32);
void func_002CE4B8(s32, s32, s32, s32, void *);

/* Synthesized from m2c (0x0023A570) */
typedef struct UnkObj23A570_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
} UnkObj23A570_arg1;

s32 func_0023A570(s32 arg0, UnkObj23A570_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 var_f0;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_t1;
    s32 var_v0;

    func_005D7F08(arg1, 0, 0x4C);
    arg1->mField00 = -1;
    arg1->mField04 = -1;
    arg1->mField08 = arg2;
    arg1->mField0C = arg3;
    arg1->mField10 = arg4;
    temp_f4 = (f32) (arg4 - arg2);
    arg1->mField14 = arg5;
    temp_f5 = (f32) arg6;
    arg1->mField18 = (f32) (currentwindow->left - arg2);
    arg1->mField20 = (f32) currentwindow->width;
    arg1->mField1C = (f32) (currentwindow->top - arg3);
    arg1->mField24 = (f32) currentwindow->height;
    *(f32 *)&arg1->mField28 = 0.0f;
    arg1->mField34 = (f32) (arg5 - arg3);
    *(f32 *)&arg1->mField2C = 0.0f;
    arg1->mField48 = (f32) 1.0f;
    arg1->mField30 = temp_f4;
    if (temp_f5 < temp_f4)
    {
        arg1->mField48 = (f32) (temp_f5 / temp_f4);
    }
    temp_f6 = arg1->mField34;
    temp_f0 = (f32) arg7;
    if (temp_f0 < temp_f6)
    {
        temp_f1 = temp_f0 / temp_f6;
        var_f0 = arg1->mField48;
        if (!(var_f0 < temp_f1))
        {
            var_f0 = temp_f1;
        }
        arg1->mField48 = var_f0;
    }
    temp_f0_2 = arg1->mField48;
    temp_f6_2 = temp_f6 * temp_f0_2;
    arg1->mField3C = arg1->mField38 = 0;
    temp_f1_2 = arg1->mField30 * temp_f0_2;
    temp_t1 = ((s32) temp_f6_2 + 0x1F) & ~0x1F;
    temp_a0 = ((s32) temp_f1_2 + 0x3F) & ~0x3F;
    arg1->mField34 = temp_f6_2;
    temp_t1 = ((s32) temp_f6_2 + 0x1F) & ~0x1F;
    arg1->mField30 = temp_f1_2;
    temp_a0 = ((s32) temp_f1_2 + 0x3F) & ~0x3F;
    arg1->mField20 = (f32) (arg1->mField20 * temp_f0_2);
    arg1->mField24 = (f32) (arg1->mField24 * temp_f0_2);
    arg1->mField18 = (f32) (arg1->mField18 * temp_f0_2);
    arg1->mField40 = temp_a0;
    arg1->mField1C = (f32) (arg1->mField1C * temp_f0_2);
    arg1->mField44 = temp_t1;
    if ((temp_a0 <= 0) || (temp_t1 <= 0))
    {
        var_v0 = 0;
    }
    else
    {
        temp_s0 = 1 << PowerOf2(temp_a0);
        func_002CE4B8(temp_s0, 1 << PowerOf2(arg1->mField44), 3, 0, arg1);
        temp_s0_2 = 1 << PowerOf2(arg1->mField40);
        func_002CE4B8(temp_s0_2, 1 << PowerOf2(arg1->mField44), 3, 0, ((u8 *)arg1) + 4);
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 lvlevelnum;
s32 func_001A83D8(void *);

typedef struct UnkObj238160_hud
{
    u8 pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj238160_hud;

UnkObj238160_hud *ipCurrent(void);

typedef struct UnkObj238160_chr
{
    u8 pad00[0x04];
    s32 mField04; /* 0x04 */
    u8 pad08[0xD20];
    void *mFieldD28; /* 0xD28 */
} UnkObj238160_chr;

typedef struct UnkObj238160_prop
{
    u8 pad00[0x04];
    s32 mField04; /* 0x04 */
    u8 pad08[0x148];
    UnkObj238160_chr *mField150; /* 0x150 */
    u8 pad154[0xB4];
    s32 mField208; /* 0x208 */
} UnkObj238160_prop;

typedef struct UnkObj238160
{
    UnkObj238160_prop **mField00; /* 0x00 */
    s32 mField04;                 /* 0x04 */
    u8 pad08[0xC4];
    f32 mFieldCC;                 /* 0xCC */
} UnkObj238160;

void func_00238160(UnkObj238160 *arg0)
{
    UnkObj238160_prop *extra = NULL;
    UnkObj238160_prop *prop = *arg0->mField00;
    UnkObj238160_chr *chr;

    arg0->mFieldCC += data_00669388 * (1.0f / (f32)data_0066EBA8);
    if (prop->mField208 == 0)
    {
        prop->mField208 = func_001A83D8(prop);
    }
    chr = prop->mField150;
    if (chr != NULL)
    {
        extra = (UnkObj238160_prop *)chr->mFieldD28;
        if (extra != NULL && extra->mField04 != 0 && extra->mField208 == 0)
        {
            extra->mField208 = func_001A83D8(extra);
        }
        if (prop->mField150 != NULL && prop->mField150->mField04 >= 0)
        {
            s32 c24 = 0;
            s32 c2C = 0x6A;
            s32 c28 = 0;
            s32 c30 = 0x50;
            s32 c1C = 0;
            s32 c20 = 0;
            s32 a28 = 0;

            if (lvlevelnum == 0x35)
            {
                c2C = 0x14;
                c24 = 0x1E;
                c30 = 0x14;
                c1C = 0x64;
                c20 = 0x3C;
                a28 = 0x1E;
                c28 = 0x40;
            }
            if (arg0->mField04 & 0x4000)
            {
                f32 t = 1.0f - (2.0f * arg0->mFieldCC);
                f32 inv = 1.0f - t;
                ipCurrent()->mField2C = (s32)(((f32)ipCurrent()->mField2C * inv) + ((f32)c2C * t));
                ipCurrent()->mField30 = (s32)(((f32)ipCurrent()->mField30 * inv) + ((f32)c30 * t));
                ipCurrent()->mField34 = (s32)(((f32)ipCurrent()->mField34 * inv) + (t * 0.0f));
                ipCurrent()->mField1C = c1C;
                ipCurrent()->mField20 = c20;
                ipCurrent()->mField24 = c24;
                ipCurrent()->mField28 = (s32)(((f32)ipCurrent()->mField28 * inv) + ((f32)c28 * t));
            }
            else
            {
                f32 t = arg0->mFieldCC;
                f32 rem;
                if (1.0f < t)
                {
                    t = 1.0f;
                }
                rem = 1.0f - t;
                ipCurrent()->mField2C = (s32)((f32)c2C + (rem * 80.0f));
                ipCurrent()->mField30 = (s32)((f32)c30 + (rem * 40.0f));
                ipCurrent()->mField34 = (s32)((rem * 0.0f) + 0.0f);
                ipCurrent()->mField1C = c1C;
                ipCurrent()->mField20 = c20;
                ipCurrent()->mField24 = c24;
                ipCurrent()->mField28 = (s32)((f32)c28 + ((f32)a28 * rem));
            }
        }
    }
    if ((arg0->mField04 & 0x4000) && (0.5f <= arg0->mFieldCC))
    {
        s32 id = prop->mField208;
        arg0->mField04 &= ~0x6000;
        if (id != 0)
        {
            propDelete(id);
            prop->mField208 = 0;
        }
        if (extra != NULL && extra->mField208 != 0)
        {
            propDelete(extra->mField208);
            extra->mField208 = 0;
        }
    }
}

extern s32 data_0066B924;
extern void ** data_0066BF80;
void func_002396E0(void **);

/* Synthesized from m2c (0x002399C0) */
typedef struct UnkObj2399C0_temp_t2
{
    char pad00[0x10];
    u16 mField10; /* 0x10 */
    char pad12[0x16];
    s64 mField28; /* 0x28 */
} UnkObj2399C0_temp_t2;

void func_002399C0(void)
{
    s32 var_s1;
    void ***var_s0;
    void **temp_a0;
    void *temp_t2;

    var_s1 = 0;
    if (data_0066B924 > 0)
    {
        var_s0 = &data_0066BF80;
        do
        {
            temp_a0 = *var_s0;
            var_s0 += 1;
            if (temp_a0 != ((void *)0))
            {
                temp_t2 = *temp_a0;
                if ((temp_t2 != ((void *)0)) && (((UnkObj2399C0_temp_t2 *)temp_t2)->mField10 != 0) && ((((UnkObj2399C0_temp_t2 *)temp_t2)->mField28 & (((s64)1 << 0x1F) | 1)) == 1))
                {
                    func_002396E0((u8 *)temp_a0 + 0xC74);
                }
            }
            var_s1 += 1;
        }
        while (var_s1 < data_0066B924);
    }
    return;
}
