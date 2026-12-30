#include "common/types.h"
#include "game/view.h"

// Functions of 0x00230000..0x00233FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void propAddPreLoad(s32);  // 0x0018C410
void func_00235688();     // 0x00235688
extern s32 data_0066100C;

// name: TS2 OPM53 SCUS-97176 symtab skyEnd (fx/sky.c)
void skyEnd()
{
    data_0066100C = 0;
}

void func_00231E40()
{
    propAddPreLoad(0x35);
}

void func_00231EB0()
{
    func_00235688();
}

void func_00111CB0(s32);

/* Synthesized from m2c (0x00233388) */
typedef struct UnkObj233388
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj233388;
typedef struct UnkObj233388_temp_t3
{
    char pad00[0xC78];
    s32 mFieldC78; /* 0xC78 */
    char padC7C[0xC8];
    s32 mFieldD44; /* 0xD44 */
} UnkObj233388_temp_t3;

void func_00233388(UnkObj233388 *arg0, s32 arg1)
{
    void *temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField7C;
        ((UnkObj233388_temp_t3 *)temp_t3)->mFieldD44 = arg1;
        ((UnkObj233388_temp_t3 *)temp_t3)->mFieldC78 = (s32) (((UnkObj233388_temp_t3 *)temp_t3)->mFieldC78 | 0x80000);
    }
}

/* Synthesized from m2c (0x002333C0) */
typedef struct UnkObj2333C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x1AC];
    s32 mField22C; /* 0x22C */
} UnkObj2333C0;
typedef struct UnkObj2333C0_temp_s1
{
    char pad00[0xC78];
    s32 mFieldC78; /* 0xC78 */
} UnkObj2333C0_temp_s1;

void func_002333C0(UnkObj2333C0 *arg0)
{
    s32 temp_t3;
    void *temp_s1;

    if (arg0 != ((void *)0))
    {
        temp_s1 = arg0->mField7C;
        if (((UnkObj2333C0_temp_s1 *)temp_s1)->mFieldC78 & 0x80000)
        {
            temp_t3 = arg0->mField22C;
            if (temp_t3 >= 0)
            {
                func_00111CB0(temp_t3);
                arg0->mField22C = -1;
            }
            ((UnkObj2333C0_temp_s1 *)temp_s1)->mFieldC78 = (s32) (((UnkObj2333C0_temp_s1 *)temp_s1)->mFieldC78 & 0xFFF7FFFF);
        }
    }
}

extern s32 lvlevelnum;
void *lvGetSkySetting();
void func_00374948();

/* Synthesized from m2c (0x00231538) */
typedef struct UnkObj231538
{
    char pad00[0x27C];
    f32 mField27C; /* 0x27C */
    f32 mField280; /* 0x280 */
    f32 mField284; /* 0x284 */
    char pad288[0xB7C];
    void *mFieldE04; /* 0xE04 */
} UnkObj231538;
typedef struct UnkObj231538_temp_s1
{
    char pad00[0x2C];
    f32 mField2C; /* 0x2C */
} UnkObj231538_temp_s1;
typedef struct UnkObj231538_temp_t0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
} UnkObj231538_temp_t0;
typedef struct UnkObj231538_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj231538_temp_v0;
typedef struct UnkObj231538_elem
{
    char pad00[0x6C];
    f32 mField6C; /* 0x6C */
} UnkObj231538_elem;

void func_00231538(UnkObj231538 *arg0)
{
    s32 temp_t3;
    void *temp_s1;
    void *temp_t0;
    void *temp_v0;

    temp_v0 = lvGetSkySetting();
    temp_t0 = arg0->mFieldE04;
    temp_s1 = temp_v0;
    if (temp_t0 != ((void *)0))
    {
        temp_t3 = ((UnkObj231538_temp_v0 *)temp_v0)->mField08;
        if (temp_t3 & 3)
        {
            ((UnkObj231538_temp_t0 *)temp_t0)->mField64 = (f32) (arg0->mField27C + ((UnkObj231538_temp_v0 *)temp_v0)->mField24);
            if (temp_t3 & 1)
            {
                ((UnkObj231538_temp_t0 *)temp_t0)->mField68 = (f32) (arg0->mField280 + ((UnkObj231538_temp_v0 *)temp_v0)->mField28);
            }
            else if (lvlevelnum == 0x34)
            {
                func_00374948();
            }
            ((UnkObj231538_elem *)(u8 *)(arg0->mFieldE04))->mField6C = (f32) (arg0->mField284 + ((UnkObj231538_temp_s1 *)temp_s1)->mField2C);
        }
    }
}

/* Synthesized from m2c (0x00231CB0) */
void func_00231CB0(void)
{

}

void func_00232798(f32);

/* Synthesized from m2c (0x00232690) */
void func_00232690(void)
{
    func_00232798(1.0f);
}

extern s32 data_00805BD8;

/* Synthesized from m2c (0x00230658) */
f32 func_00230658(s32 arg0)
{
    f32 var_f0;
    f32 var_f1;

    var_f1 = (f32) arg0 * 0.3333333f;
    if (data_00805BD8 != 0)
    {
        if (arg0 == 1)
        {
            var_f1 += 0.03333333f;
            goto block_3;
        }
        var_f0 = var_f1;
        if (arg0 == 2)
        {
            var_f1 -= 0.03333333f;
            goto block_3;
        }
    }
    else
    {
block_3:
        var_f0 = var_f1;
    }
    return var_f0;
}

extern void * data_00806140;
void func_00180308(s32, s32);
s32 func_00231ED8();

/* Synthesized from m2c (0x00232010) */
typedef struct UnkObj232010_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj232010_elem;

void func_00232010(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s0;
    void **var_s1;

    temp_v0 = func_00231ED8();
    if (temp_v0 > 0)
    {
        var_s0 = temp_v0;
        var_s1 = &data_00806140;
        do
        {
            var_s0 -= 1;
            temp_a0 = ((UnkObj232010_elem *)(u8 *)(*var_s1))->mField04;
            var_s1 = (void **)((u8 *)var_s1 + 4);
            func_00180308(temp_a0, arg2);
        } while (var_s0 != 0);
    }
}

extern s32 data_00628EA0;
void skyRestart(void);

/* Synthesized from m2c (0x00230DC8) */
typedef struct UnkObj230DC8_currentview
{
    char pad00[0xE04];
    s32 mFieldE04; /* 0xE04 */
} UnkObj230DC8_currentview;

// name: TS2 OPM53 SCUS-97176 symtab skyResetAfter (fx/sky.c)
void skyResetAfter(void)
{
    if ((currentview != ((void *)0)) && !(data_00628EA0 & 0x20000000))
    {
        ((UnkObj230DC8_currentview *)currentview)->mFieldE04 = 0;
    }
    skyRestart();
    return;
}

void func_00232F68();
extern s32 data_0066106C;
s32 func_00522778(void *, s32);

/* Synthesized from m2c (0x00231E68) */
void func_00231E68(void)
{
    func_00231EB0();
    data_0066106C = func_00522778(func_00232F68, 1);
}

extern s32 cloudsEnabled;
void preloadAddTexName(const char *, s32);
s32 lvGetSkyPropNum();

/* Synthesized from m2c (0x00230BD8) */
// name: TS2 OPM53 SCUS-97176 symtab skyPreload (fx/sky.c)
void skyPreload(void)
{
    s32 temp_v0;

    temp_v0 = lvGetSkyPropNum();
    if (temp_v0 >= 0)
    {
        propAddPreLoad(temp_v0);
    }
    if ((cloudsEnabled != 0) && (data_00805BD8 == 0))
    {
        preloadAddTexName("textures/misc/clouds256x256.raw", 0);
    }
    return;
}

void skyCloudsMeshesGfx();
s32 dlSetZB(s32);
s32 dlSetBlend(s32);

/* Synthesized from m2c (0x002313F8) */
// name: TS2 OPM53 SCUS-97176 symtab skyGfx (fx/sky.c)
void skyGfx(void)
{
    s32 temp_s0;
    s32 temp_s1;

    if (cloudsEnabled != 0)
    {
        temp_s1 = dlSetBlend(1);
        temp_s0 = dlSetZB(0);
        skyCloudsMeshesGfx();
        dlSetBlend(temp_s1);
        dlSetZB(temp_s0);
    }
    return;
}

void *func_0018E8D0(s32, void *, s32 *, s32, s32);

/* Synthesized from m2c (0x00231468) */
typedef struct UnkObj231468
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
    char pad218[0xBEC];
    void *mFieldE04; /* 0xE04 */
} UnkObj231468;
typedef struct UnkObj231468_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x1C];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
} UnkObj231468_temp_v0;
typedef struct UnkObj231468_temp_v0_2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x14];
    s32 mField28; /* 0x28 */
    char pad2C[0x8];
    s32 mField34; /* 0x34 */
} UnkObj231468_temp_v0_2;
typedef struct UnkObj231468_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj231468_sp0;
typedef struct UnkObj231468_sp10
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj231468_sp10;

void func_00231468(UnkObj231468 *arg0)
{
    UnkObj231468_sp0 sp0;
    UnkObj231468_sp10 sp10;
    s32 temp_t3;
    s32 temp_t3_2;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = lvGetSkySetting();
    temp_t3 = ((UnkObj231468_temp_v0 *)temp_v0)->mField04;
    if (temp_t3 >= 0)
    {
        sp0.mField00 = ((UnkObj231468_temp_v0 *)temp_v0)->mField24;
        sp0.mField04 = ((UnkObj231468_temp_v0 *)temp_v0)->mField28;
        sp0.mField08 = ((UnkObj231468_temp_v0 *)temp_v0)->mField2C;
        *(f32 *)&sp10.mField00 = 0.0f;
        sp10.mField04 = ((UnkObj231468_temp_v0 *)temp_v0)->mField30;
        *(f32 *)&sp10.mField08 = 0.0f;
        temp_v0_2 = func_0018E8D0(temp_t3, &sp0, &sp10, 0, 0);
        *(f32 *)&((UnkObj231468_temp_v0_2 *)temp_v0_2)->mField10 = 0.0f;
        ((UnkObj231468_temp_v0_2 *)temp_v0_2)->mField34 = (s32) (arg0->mField214 + 0xCF);
        ((UnkObj231468_temp_v0_2 *)temp_v0_2)->mField28 = (s32) (((UnkObj231468_temp_v0_2 *)temp_v0_2)->mField28 | 0x40000000);
        arg0->mFieldE04 = temp_v0_2;
        temp_t3_2 = arg0->mField214;
        if (temp_t3_2 < 4)
        {
            ((UnkObj231468_temp_v0_2 *)temp_v0_2)->mField10 = (s32) (1 << temp_t3_2);
        }
        func_00231538(arg0);
    }
    else
    {
        arg0->mFieldE04 = ((void *)0);
    }
    return;
}

void func_0021CFD0(void *);
void func_0021D060(s32, s32, s32);
void func_0021D9F8(s32, s32);
void func_0021DB50(s32);

/* Synthesized from m2c (0x00232510) */
typedef struct UnkObj232510_var_s1
{
    char pad00[0xBC];
    s32 mFieldBC; /* 0xBC */
} UnkObj232510_var_s1;

void func_00232510(void *arg0)
{
    s32 var_s2;
    void *temp_s0;
    void *var_s1;

    var_s1 = arg0;
    var_s2 = 3;
    do
    {
        temp_s0 = var_s1 + 0xBC;
        var_s2 -= 1;
        func_0021DB50(((UnkObj232510_var_s1 *)var_s1)->mFieldBC);
        func_0021D9F8(((UnkObj232510_var_s1 *)var_s1)->mFieldBC, 0);
        func_0021D060(((UnkObj232510_var_s1 *)var_s1)->mFieldBC, 1, 0x100000);
        var_s1 += 4;
        func_0021CFD0(temp_s0);
    } while (var_s2 >= 0);
    return;
}

extern f32 cloudSpeedU;
extern f32 cloudSpeedV;
extern f32 cloudScrollU;
extern f32 cloudScrollV;
extern f32 cloudsRot;
extern char data_00805238;
extern f32 data_00669388;
extern s32 data_0066EBA8;
void skyMeshTick(void *, f32, f32, f32, f32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00230840) */
void skyCloudsMeshesTick(void)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    void *temp_a0;
    void *var_s0;

    temp_f3 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    temp_f0 = cloudScrollU + (cloudSpeedU * temp_f3);
    cloudScrollU = temp_f0;
    if (1.0f <= temp_f0)
    {
        cloudScrollU = temp_f0 - 1.0f;
    }
    if (cloudScrollU < 0.0f)
    {
        cloudScrollU += 1.0f;
    }
    temp_f0_2 = cloudScrollV + (cloudSpeedV * temp_f3);
    cloudScrollV = temp_f0_2;
    if (1.0f <= temp_f0_2)
    {
        cloudScrollV = temp_f0_2 - 1.0f;
    }
    if (cloudScrollV < 0.0f)
    {
        cloudScrollV += 1.0f;
    }
    temp_f0_3 = cloudsRot + temp_f3;
    cloudsRot = temp_f0_3;
    if (3.6e+02f <= temp_f0_3)
    {
        cloudsRot = temp_f0_3 - 3.6e+02f;
    }
    var_s3 = 0;
    var_s2 = 0;
    do
    {
        var_s0 = var_s2 + &data_00805238;
        var_s1 = 2;
        do
        {
            temp_a0 = var_s0;
            var_s1 -= 1;
            var_s0 += 0x110;
            skyMeshTick(temp_a0, cloudScrollU, cloudScrollV, 0.5f, 0.4f, 0.035f, 0.04f, 0.12f, 0.07f);
        } while (var_s1 >= 0);
        var_s3 += 1;
        var_s2 += 0x330;
    } while (var_s3 < 3);
    return;
}

extern s32 data_00805BC8;
extern s32 data_00805BCC;
extern s32 data_00805BD0;
extern s32 data_00805BD4;
extern s32 data_00805BF8;
extern s32 data_00806118;

/* Synthesized from m2c (0x00230C40) */
// name: TS2 OPM53 SCUS-97176 symtab skyReset (fx/sky.c)
void skyReset(void)
{
    s32 *var_t3_2;
    s32 temp_s1_2;
    s32 temp_s1_4;
    s32 var_t2;
    u8 temp_s0;
    u8 temp_s0_2;
    u8 temp_s1;
    u8 temp_s1_3;

    cloudsRot = 0;
    cloudSpeedU = 0.02f;
    cloudSpeedV = 0.011f;
    cloudsEnabled = 1;
    if ((lvGetSkySetting() == ((void *)0)) || (((*(s32 *)((u8 *)(lvGetSkySetting()) + 0x10)) == 0) && ((*(s32 *)((u8 *)(lvGetSkySetting()) + 0x14)) == 0)))
    {
        cloudsEnabled = 0;
    }
    data_00805BD8 = 0;
    data_00805BD4 = 0;
    if (lvGetSkySetting() != ((void *)0))
    {
        temp_s1 = (*(u8 *)((u8 *)(lvGetSkySetting()) + 0x13));
        temp_s1_2 = temp_s1 | ((*(u8 *)((u8 *)(lvGetSkySetting()) + 0x10)) << 0x18);
        temp_s0 = (*(u8 *)((u8 *)(lvGetSkySetting()) + 0x11));
        data_00805BC8 = temp_s1_2 | ((temp_s0 << 0x10) | ((*(u8 *)((u8 *)(lvGetSkySetting()) + 0x12)) << 8));
        temp_s1_3 = (*(u8 *)((u8 *)(lvGetSkySetting()) + 0x17));
        temp_s1_4 = temp_s1_3 | ((*(u8 *)((u8 *)(lvGetSkySetting()) + 0x14)) << 0x18);
        temp_s0_2 = (*(u8 *)((u8 *)(lvGetSkySetting()) + 0x15));
        data_00805BCC = temp_s1_4 | ((temp_s0_2 << 0x10) | ((*(u8 *)((u8 *)(lvGetSkySetting()) + 0x16)) << 8));
    }
    data_00805BD0 = -1;
    data_00805BF8 = -1;
    var_t3_2 = &data_00806118;
    var_t2 = 9;
    do
    {
        *var_t3_2 = -1;
        var_t2 -= 1;
        var_t3_2 += 1;
    } while (var_t2 >= 0);
    return;
}

/* Synthesized from m2c (0x00232598) */
typedef struct UnkObj232598
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xAC];
    s32 mFieldB4; /* 0xB4 */
} UnkObj232598;
typedef struct UnkObj232598_elem
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
} UnkObj232598_elem;

void func_00232598(UnkObj232598 *arg0)
{
    *(f32 *)&arg0->mFieldB4 = 0.0f;
    arg0->mField04 = (s32) (arg0->mField04 & ~4);
    ((UnkObj232598_elem *)(u8 *)(arg0->mField00))->mField8C = 0;
    func_00232510(arg0);
    return;
}

extern s32 skytexnum;
void func_0022FAA8(void *);

/* Synthesized from m2c (0x002306D8) */
typedef struct UnkObj2306D8_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
} UnkObj2306D8_elem;

void skyCloudsMeshesReset(void)
{
    typedef struct { char pad00[0xD8]; s32 w; s32 h; f32 x0; f32 y0; f32 x1; f32 y1; f32 x2; f32 y2; f32 r; f32 g; f32 b; s32 texture; s32 mField108; s32 mField10C; } Mesh;
    f32 r = ((UnkObj2306D8_elem *)lvGetSkySetting())->mField18;
    f32 g = ((UnkObj2306D8_elem *)lvGetSkySetting())->mField1C;
    f32 b = ((UnkObj2306D8_elem *)lvGetSkySetting())->mField20;
    s32 y;
    s32 x;

    for (y = 0; y < 3; y++)
    {
        for (x = 0; x < 3; x++)
        {
            Mesh *mesh = &((Mesh (*)[3])&data_00805238)[y][x];

            mesh->x0 = func_00230658(x);
            mesh->y0 = func_00230658(y);
            mesh->x1 = func_00230658(x + 1);
            mesh->y1 = mesh->y0;
            mesh->x2 = mesh->x0;
            mesh->y2 = func_00230658(y + 1);
            mesh->w = 2;
            mesh->h = 2;
            mesh->r = r;
            mesh->g = g;
            mesh->b = b;
            mesh->texture = skytexnum;
            mesh->mField108 = data_00805BC8;
            mesh->mField10C = data_00805BCC;
            func_0022FAA8(mesh);
        }
    }
    return;
}

extern s32 data_00660FCC;
extern s32 data_00660FD0;
void *preloadGetTexName(s32);
void *lvGetInfo();
s32 func_00143A98();
void func_002319F8(s32);
void func_0022F480();
extern char data_00719B48;

/* Synthesized from m2c (0x00230E18) */
typedef struct UnkObj230E18_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj230E18_elem;

void skyRestart(void)
{
    typedef struct { s32 words[15]; } Setup;

    if (cloudsEnabled != 0)
    {
        if (data_00805BD8 != 0)
        {
            func_0022F480();
        }
        else
        {
            skytexnum = ((UnkObj230E18_elem *)preloadGetTexName(&data_00719B48))->mField14;
        }
        skyCloudsMeshesReset();
    }
    data_00660FCC = 0;
    data_0066100C = 0;
    *(Setup *)&data_00660FD0 = *(Setup *)func_00143A98();
    func_002319F8(((UnkObj230E18_elem *)lvGetInfo())->mField14 != 0);
    return;
}

void func_00180278(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00232088) */
typedef struct UnkObj232088_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj232088_elem;

void func_00232088(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s0;
    void **var_s1;

    u8 tmp1 = (u8) arg4;
    arg4 = func_00231ED8();
    if (arg4 > 0)
    {
        var_s0 = arg4;
        var_s1 = &data_00806140;
        do
        {
            temp_a0 = ((UnkObj232088_elem *)(u8 *)(*var_s1))->mField04;
            var_s0 -= 1;
            func_00180278(temp_a0, arg2, -1, arg3, (s8) 0xFF & tmp1);
            var_s1 += 1;
        } while (var_s0);
    }
}

extern f32 data_00660FFC;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
s32 fptoui(f32);
s32 func_002315F0();
s32 func_002CE640(s32);
void func_002D0488(s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002D7FF0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002D9FF0(s32, s32, s32, s32, s32, s32, s32);
void func_002DA478(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00231CD0) */
static inline void Action002D1048(s32 left, s32 top, s32 right, s32 bottom)
{
    func_002D1048(8, data_00672E14, data_00672E18, data_00672E1C, left, top, right, bottom, 0);
}

void func_00231CD0(void)
{
    __typeof__(data_00805BD0) *tmp3 = &data_00805BD0;
    if (func_002315F0())
    {
        __typeof__(dlSetZB(2)) tmp2 = dlSetZB(2);
        tmp2;
        dlSetBlend(1);
        func_002D7FF0(-2, -1, -6, -1, currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, currentwindow->left, currentwindow->top);
        func_002D9FF0(currentwindow->left, currentwindow->top, 1 + currentwindow->right, currentwindow->bottom + 1, 0x80808080, 0xFFFF, func_002CE640((*tmp3)));
        if (data_00660FFC > 0.0f)
        {
            __typeof__(((u32) (data_00660FFC * 64.0f) & 0xFF)) tmp1 = ((u32) (data_00660FFC * 64.0f) & 0xFF);
            func_002DA478(currentwindow->left, currentwindow->top, 1 + currentwindow->right, currentwindow->bottom + 1, 0x7F7F7F00 | tmp1, 0xFFFF);
        }
        Action002D1048(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1);
        func_002D0488(1);
    }
    return;
}
