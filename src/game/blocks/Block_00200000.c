#include "common/types.h"
#include "game/view.h"

// Functions of 0x00200000..0x00203FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001FFD08();     // 0x001FFD08
void func_001FFD58();     // 0x001FFD58
s32 func_00309A48(s32);   // 0x00309A48
f32 func_003B0518();      // 0x003B0518
extern s32 lvlevelnum;

void func_00200248()
{
    func_001FFD08();
}

void func_00200270()
{
    func_001FFD58();
}

f32 func_00202720()
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (func_00309A48(lvlevelnum) != 0)
    {
        var_f0 = func_003B0518();
    }
    return var_f0;
}

void func_00202778()
{
}

void func_00202798()
{
}

void func_00202980()
{
}

// name: TS2 OPM53 SCUS-97176 symtab particlePreload (fx/particle.c)
void particlePreload()
{
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void *func_002003B0(void);

/* Synthesized from m2c (0x00200410) */
typedef struct UnkObj200410
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj200410;

void func_00200410(UnkObj200410 *arg0)
{
    f32 temp_f0;

    temp_f0 = arg0->mField04 + (data_00669388 * (1.0f / (f32) data_0066EBA8));
    arg0->mField04 = temp_f0;
    if (arg0->mField08 < temp_f0)
    {
        arg0->mField00 = 0;
    }
}

/* Synthesized from m2c (0x00200F98) */
typedef struct UnkObj200F98
{
    char pad00[0x1A8];
    s32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
} UnkObj200F98;

void func_00200F98(UnkObj200F98 *arg0)
{
    f32 temp_f1;

    temp_f1 = arg0->mField1AC + (data_00669388 * (1.0f / (f32) data_0066EBA8));
    arg0->mField1AC = temp_f1;
    if (1.5f <= temp_f1)
    {
        arg0->mField1A8 = 0;
    }
}

/* Synthesized from m2c (0x002026B0) */
typedef struct UnkObj2026B0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2026B0_arg1;
typedef struct UnkObj2026B0_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj2026B0_temp_v0;

void func_002026B0(s32 arg0, UnkObj2026B0_arg1 *arg1)
{
    void *temp_v0;

    temp_v0 = func_002003B0();
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField04 = 0;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField08 = (f32) 0.4f;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField00 = 5;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField0C = (f32) arg1->mField00;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField10 = (f32) arg1->mField04;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField14 = (f32) arg1->mField08;
    }
}

extern u8 data_00628E9D;

/* Synthesized from m2c (0x00203B08) */
typedef struct UnkObj203B08
{
    char pad00[0x1B8];
    f32 mField1B8; /* 0x1B8 */
    char pad1BC[0x4];
    s32 mField1C0; /* 0x1C0 */
} UnkObj203B08;

void func_00203B08(UnkObj203B08 *arg0)
{
    if ((data_00628E9D == 0xA) && ((lvlevelnum == 0xB) || (lvlevelnum == 0x11) || (lvlevelnum == 5) || (lvlevelnum == 0x1A)) && (arg0->mField1C0 != 3))
    {
        arg0->mField1C0 = 3;
        arg0->mField1B8 = (f32) (arg0->mField1B8 * 0.55f);
    }
}

extern char data_00803330;

/* Synthesized from m2c (0x00203FB0) */
typedef struct UnkObj203FB0_var_t2
{
    char pad00[0x64];
    void *mField64; /* 0x64 */
} UnkObj203FB0_var_t2;
typedef struct UnkObj203FB0_var_v0
{
    char pad00[0x64];
    void *mField64; /* 0x64 */
} UnkObj203FB0_var_v0;

// name: TS2 OPM53 SCUS-97176 symtab particleGetLastInUsedList (fx/particle.c)
void *particleGetLastInUsedList(s32 arg0)
{
    void *temp_t3;
    void *var_t2;
    void *var_v0;

    var_v0 = *(s32 *)((arg0 * 4) + (u8 *)&data_00803330);
    if (var_v0 != ((void *)0))
    {
        var_t2 = ((UnkObj203FB0_var_v0 *)var_v0)->mField64;
        if (var_t2 != ((void *)0))
        {
            do
            {
                temp_t3 = ((UnkObj203FB0_var_t2 *)var_t2)->mField64;
                var_v0 = var_t2;
                var_t2 = temp_t3;
            } while (temp_t3 != ((void *)0));
        }
    }
    return var_v0;
}

void *ipGet();

/* Synthesized from m2c (0x00200F38) */
typedef struct UnkObj200F38_temp_v0
{
    char pad00[0x1A8];
    s32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
} UnkObj200F38_temp_v0;

void func_00200F38(void)
{
    void *temp_v0;

    temp_v0 = ipGet();
    if ((((UnkObj200F38_temp_v0 *)temp_v0)->mField1A8 == 0) || (0.9f < ((UnkObj200F38_temp_v0 *)temp_v0)->mField1AC))
    {
        ((UnkObj200F38_temp_v0 *)temp_v0)->mField1AC = 0.0f;
        ((UnkObj200F38_temp_v0 *)temp_v0)->mField1A8 = 1;
    }
}

void func_001FB698(s32, s32, s32, s32, s32);
void ipContrast(s32);

/* Synthesized from m2c (0x00201008) */
typedef struct UnkObj201008
{
    char pad00[0x1AC];
    f32 mField1AC; /* 0x1AC */
} UnkObj201008;

void func_00201008(UnkObj201008 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f20;

    temp_f0 = arg0->mField1AC;
    if (temp_f0 < 0.2f)
    {
        temp_f0_2 = temp_f0 / 0.2f;
        var_f20 = temp_f0_2 * temp_f0_2;
        ipContrast((u32) ((1.0f - temp_f0_2) * 127.0f));
    }
    else
    {
        var_f20 = 1.0f - ((temp_f0 - 0.2f) / 1.3f);
    }
    func_001FB698(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, ((s32) (var_f20 * 127.0f) & 0xFF) | 0x7F7F7F00);
    return;
}

extern s32 particleGroups;
extern s32 restart;
void particleFree(s32);

/* Synthesized from m2c (0x00203E20) */
// name: TS2 OPM53 SCUS-97176 symtab particleEnd (fx/particle.c)
void particleEnd(void)
{
    s32 temp_a0_2;
    s32 var_s0;
    s32 var_s1;

    if (particleGroups != 0)
    {
        var_s1 = 0;
        var_s0 = 0x63;
        do
        {
            var_s0 -= 1;
            temp_a0_2 = particleGroups + var_s1;
            var_s1 += 0xD0;
            particleFree(temp_a0_2);
        } while (var_s0 >= 0);
        if (restart == 0)
        {
            particleGroups = 0;
        }
    }
}

extern char imagefx;
void *lvGetInfo();
s32 func_00279A60(s32, s32, f32);
void *func_00392930(s32);

/* Synthesized from m2c (0x002027B8) */
typedef struct UnkObj2027B8_temp_s0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x10];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    char pad38[0x48];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
    f32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj2027B8_temp_s0;
typedef struct UnkObj2027B8_temp_s1_2
{
    u8 mField00; /* 0x00 */
    u8 mField01; /* 0x01 */
    u8 mField02; /* 0x02 */
    u8 mField03; /* 0x03 */
    u8 mField04; /* 0x04 */
    char pad05[0x3];
    f32 mField08; /* 0x08 */
    u8 mField0C; /* 0x0C */
    char pad0D[0x3];
    s32 mField10; /* 0x10 */
} UnkObj2027B8_temp_s1_2;
typedef struct UnkObj2027B8_temp_s3
{
    u8 mField00; /* 0x00 */
    u8 mField01; /* 0x01 */
    u8 mField02; /* 0x02 */
    u8 mField03; /* 0x03 */
    u8 mField04; /* 0x04 */
    char pad05[0x3];
    f32 mField08; /* 0x08 */
    u8 mField0C; /* 0x0C */
    char pad0D[0x3];
    s32 mField10; /* 0x10 */
} UnkObj2027B8_temp_s3;
typedef struct UnkObj2027B8_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj2027B8_elem;

void func_002027B8(s32 arg0)
{
    f32 temp_f0;
    f32 temp_f20;
    s32 temp_s1;
    s32 temp_s2;
    u8 temp_t2;
    u8 temp_t3;
    void *temp_s0;
    void *temp_s1_2;
    void *temp_s3;

    temp_s1 = ((UnkObj2027B8_elem *)(u8 *)(lvGetInfo()))->mField1C;
    temp_s2 = ((UnkObj2027B8_elem *)(u8 *)(lvGetInfo()))->mField20;
    temp_s3 = func_00392930(temp_s1);
    temp_s1_2 = func_00392930(temp_s2);
    temp_f0 = func_00202720(arg0);
    temp_f20 = 1.0f - temp_f0;
    temp_s0 = (arg0 * 0x1D8) + &imagefx;
    ((UnkObj2027B8_temp_s0 *)temp_s0)->mField2C = (s32) (((f32) ((UnkObj2027B8_temp_s3 *)temp_s3)->mField00 * temp_f20) + ((f32) ((UnkObj2027B8_temp_s1_2 *)temp_s1_2)->mField00 * temp_f0));
    ((UnkObj2027B8_temp_s0 *)temp_s0)->mField30 = (s32) (((f32) ((UnkObj2027B8_temp_s3 *)temp_s3)->mField01 * temp_f20) + ((f32) ((UnkObj2027B8_temp_s1_2 *)temp_s1_2)->mField01 * temp_f0));
    ((UnkObj2027B8_temp_s0 *)temp_s0)->mField34 = (s32) (((f32) ((UnkObj2027B8_temp_s3 *)temp_s3)->mField02 * temp_f20) + ((f32) ((UnkObj2027B8_temp_s1_2 *)temp_s1_2)->mField02 * temp_f0));
    ((UnkObj2027B8_temp_s0 *)temp_s0)->mField18 = (s32) (((f32) ((UnkObj2027B8_temp_s3 *)temp_s3)->mField03 * temp_f20) + ((f32) ((UnkObj2027B8_temp_s1_2 *)temp_s1_2)->mField03 * temp_f0));
    temp_t3 = ((UnkObj2027B8_temp_s3 *)temp_s3)->mField04;
    temp_t2 = ((UnkObj2027B8_temp_s1_2 *)temp_s1_2)->mField04;
    ((UnkObj2027B8_temp_s0 *)temp_s0)->mField88 = (f32) ((((UnkObj2027B8_temp_s3 *)temp_s3)->mField08 * temp_f20) + (((UnkObj2027B8_temp_s1_2 *)temp_s1_2)->mField08 * temp_f0));
    ((UnkObj2027B8_temp_s0 *)temp_s0)->mField80 = (s32) ((temp_t3 > temp_t2) ? temp_t3 : temp_t2);
    ((UnkObj2027B8_temp_s0 *)temp_s0)->mField8C = func_00279A60(((UnkObj2027B8_temp_s3 *)temp_s3)->mField10, ((UnkObj2027B8_temp_s1_2 *)temp_s1_2)->mField10, temp_f20);
    ((UnkObj2027B8_temp_s0 *)temp_s0)->mField84 = (s32) (((f32) ((UnkObj2027B8_temp_s3 *)temp_s3)->mField0C * temp_f20) + ((f32) ((UnkObj2027B8_temp_s1_2 *)temp_s1_2)->mField0C * temp_f0));
}

extern s32 data_0062208C;
extern s32 data_00622090;
extern s32 data_00622094;
extern s32 data_00622098;
extern s32 data_0062209C;
extern f32 data_006220A0;
extern f32 data_006220A4;
extern s32 data_0065AFB0;
extern f32 data_00718BCC;
void func_001FF288(f32, f32);
void func_001FEED8(s32);
void func_001FEF60(s32);
void func_001FEFE8(s32, s32);
void func_001FFF10();

/* Synthesized from m2c (0x00200298) */
void func_00200298(void)
{
    f32 temp_f12;
    f32 temp_f20;
    s32 temp_a0;

    if (data_0065AFB0 != 0)
    {
        func_001FFF10();
    }
    temp_a0 = data_00622098;
    if ((temp_a0 + data_0062209C) > 0)
    {
        func_001FEFE8(temp_a0, data_0062209C);
    }
    temp_f20 = 1e-05f;
    if (temp_f20 < (f32) data_00622090)
    {
        func_001FEED8((data_0062208C & ~0xFF) | data_00622090);
    }
    if (!(temp_f20 < (f32) data_00622094))
    {
    }
    else
    {
        func_001FEF60(data_00622094 | 0x7F7F7F00);
    }
    temp_f12 = data_006220A0;
    if (0.0001f < (temp_f12 + data_006220A4))
    {
        func_001FF288(temp_f12, data_006220A4);
    }
}

extern s32 data_00628E48;
extern f32 data_0080360C;
s32 memAlloc(s32, s32);
void particleRestart();
void func_0021CA68();
void func_00245110();
void func_002461F8();
void func_004DC8D8();

/* Synthesized from m2c (0x00203D98) */
// name: TS2 OPM53 SCUS-97176 symtab particleReset (fx/particle.c)
void particleReset(void)
{

    if (data_00628E48 == 0)
    {
        particleGroups = memAlloc(0x5140, 0);
    }
    else
    {
        particleGroups = memAlloc(0x5140, 1);
    }
    func_0021CA68();
    func_00245110();
    func_002461F8();
    func_004DC8D8();
    particleRestart();
    data_0080360C = 1.0f;
}

/* Synthesized from m2c (0x002003B0) */
void *func_002003B0(void)
{
    typedef struct
    {
        s32 used;
        char pad[0x30];
    }
    E;
    typedef struct
    {
        char pad[0xA4];
        E e[5];
    }
    All;
    All *a = (All *)ipGet();
    s32 i;
    for (i = 0; i < 5; i++)
    {
        E *e = &a->e[i];
        if (e->used == 0)
        {
            return e;
        }
    }
    return NULL;
}
