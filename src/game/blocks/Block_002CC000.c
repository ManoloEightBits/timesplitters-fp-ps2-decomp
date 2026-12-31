#include "common/types.h"

// Functions of 0x002CC000..0x002CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

struct UnkObj2CDE08_arg1;
void emSetupTexture(s32 arg0, struct UnkObj2CDE08_arg1 *arg1, s32 *arg2); // 0x002CDE08
extern char texbuf;
extern void * thistexbuf;

void func_002CC068()
{
}

// name: TS2 OPM53 SCUS-97176 symtab emSelectTexBuffer (em/em.c)
void emSelectTexBuffer(s32 arg0)
{
    thistexbuf = (arg0 * 0x2C8) + &texbuf;
}

// name: TS2 OPM53 SCUS-97176 symtab setDMAtoIPU (em/em.c)
void setDMAtoIPU(s32 arg0)
{
    *(s32 *)0x1000B430 = arg0;
    *(s32 *)0x1000B420 = 0;
    *(s32 *)0x1000B400 = 0x105;
}

// name: TS2 OPM53 SCUS-97176 symtab setDMAfromIPU (em/em.c)
void setDMAfromIPU(s32 arg0, s32 arg1)
{
    *(s32 *)0x1000B010 = arg0;
    *(u32 *)0x1000B020 = (u32) (arg1 << 0xA) >> 4;
    *(s32 *)0x1000B000 = 0x100;
}

// name: TS2 OPM53 SCUS-97176 symtab emLoadTextureMem (em/em.c)
void emLoadTextureMem(s32 arg0, s32 arg1, s32 arg2)
{
    emSetupTexture(arg1, arg0, arg2);
}

void func_002CF5F8()
{
}

/* Synthesized from m2c (0x002CF2D8) */
typedef struct UnkObj2CF2D8
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj2CF2D8;

u16 func_002CF2D8(UnkObj2CF2D8 *arg0)
{
    return arg0->mField02;
}

s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x002CC350) */
typedef struct UnkObj2CC350_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj2CC350_temp_s0;

// name: TS2 OPM53 SCUS-97176 symtab emCreateTexBuffer (em/em.c)
void emCreateTexBuffer(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_s0;

    temp_s0 = (arg0 * 0x2C8) + &texbuf;
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField10 = arg1;
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField14 = arg2;
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField18 = arg3;
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField00 = memAlloc(((arg3 * 0x68) + 0xF) & ~0xF, 2);
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField04 = memAlloc(((((UnkObj2CC350_temp_s0 *)temp_s0)->mField14 * 0x70) + 0xF) & ~0xF, 2);
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField08 = memAlloc((((UnkObj2CC350_temp_s0 *)temp_s0)->mField18 + 0xF) & ~0xF, 2);
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField1C = memAlloc(((((UnkObj2CC350_temp_s0 *)temp_s0)->mField14 * 0x14) + 0xF) & ~0xF, 2);
}

/* Synthesized from m2c (0x002CC4A0) */
typedef struct UnkObj2CC4A0_thistexbuf
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj2CC4A0_thistexbuf;
typedef struct UnkObj2CC4A0_temp_a0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj2CC4A0_temp_a0;
typedef struct UnkObj2CC4A0_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x5D];
    u8 mField61; /* 0x61 */
} UnkObj2CC4A0_temp_t2;

void func_002CC4A0(s32 arg0)
{
    s32 *temp_t2;
    s32 temp_t0;
    s32 var_a7;
    s32 var_t1;
    void *temp_a0;

    temp_a0 = (arg0 * 0x2C8) + &texbuf;
    var_t1 = ((UnkObj2CC4A0_thistexbuf *)thistexbuf)->mField0C + 1;
    if (var_t1 < ((UnkObj2CC4A0_temp_a0 *)temp_a0)->mField18)
    {
        var_a7 = var_t1 * 0x68;
        do
        {
            temp_t2 = ((UnkObj2CC4A0_thistexbuf *)thistexbuf)->mField00 + var_a7;
            temp_t0 = ((UnkObj2CC4A0_temp_t2 *)temp_t2)->mField00;
            var_a7 += 0x68;
            if ((temp_t0 & 0x0A000000) && !(temp_t0 & 0x800000))
            {
                ((UnkObj2CC4A0_temp_t2 *)temp_t2)->mField00 = temp_t0 | 0x800000;
                ((UnkObj2CC4A0_temp_t2 *)temp_t2)->mField61 = (u8) (((UnkObj2CC4A0_temp_t2 *)temp_t2)->mField61 | 1);
            }
            var_t1 += 1;
        } while (var_t1 < ((UnkObj2CC4A0_temp_a0 *)temp_a0)->mField18);
    }
}

extern char data_00672770;
extern void * gfxtag;

/* Synthesized from m2c (0x002CFC20) */
typedef struct UnkObj2CFC20_gfxtag
{
    char pad00[0x3];
    s8 mField03; /* 0x03 */
} UnkObj2CFC20_gfxtag;
typedef struct UnkObj2CFC20_temp_t2
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CFC20_temp_t2;

// name: TS2 OPM53 SCUS-97176 symtab dlSetClipTag (em/dl.c)
void dlSetClipTag(s32 arg0)
{
    void *temp_t2;

    ((UnkObj2CFC20_gfxtag *)gfxtag)->mField03 = 0x30;
    temp_t2 = gfxtag;
    ((UnkObj2CFC20_temp_t2 *)temp_t2)->mField00 = 2;
    ((UnkObj2CFC20_temp_t2 *)temp_t2)->mField04 = (void *) ((arg0 << 5) + &data_00672770);
    ((UnkObj2CFC20_temp_t2 *)temp_t2)->mField08 = 0x6C028008;
    ((UnkObj2CFC20_temp_t2 *)temp_t2)->mField0C = 0x8000;
    gfxtag = temp_t2 + 0x10;
}

void windowSetEx(void *, s32, s32, s32, s32);
void func_002CDE70(s32 arg0, s32 arg1, s32 *arg2);

/* Synthesized from m2c (0x002CDF10) */
typedef struct UnkObj2CDF10_arg2
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    s32 mField220; /* 0x220 */
} UnkObj2CDF10_arg2;

// name: TS2 OPM53 SCUS-97176 symtab emCreateRenderTexture (em/em.c)
void emCreateRenderTexture(s32 arg0, s32 arg1, UnkObj2CDF10_arg2 *arg2, s32 *arg3)
{
    func_002CDE70(arg0, arg1, arg3);
    arg2->mField21C = (s32) ((arg2->mField21C | 8) & ~0x10);
    arg2->mField220 = (s32) *arg3;
    windowSetEx(((u8 *)arg2) + 0x224, 0, 0, arg0 - 1, arg1 - 1);
    return;
}

extern s32 TotalTextureMem;
extern s32 data_0081DD90;
extern s32 data_0081DE98;
void func_002CC088(s32);
void emRestart(void);
void func_002CF778();

/* Synthesized from m2c (0x002CC630) */
// name: TS2 OPM53 SCUS-97176 symtab emReset (em/em.c)
void emReset(void)
{
    func_002CC088(0);
    TotalTextureMem = 0;
    data_0081DE98 = 0;
    data_0081DD90 = 0;
    func_002CF778();
    emRestart();
    return;
}

extern s32 data_00821EC0;
void func_002CFC88(void);
void func_002DA9D8();
void func_002DE528(void *, s32);
void func_002DE668(void *);

/* Synthesized from m2c (0x002CF920) */
void func_002CF920(void)
{
    func_002CFC88();
    func_002DE528(&data_00821EC0, 2);
    func_002DA9D8();
    func_002DE668(&data_00821EC0);
    return;
}

extern s32 data_00672E54;
s32 memdbAlloc();

/* Synthesized from m2c (0x002CF978) */
s32 func_002CF978(s32 arg0)
{
    s32 var_a1;
    s32 var_v0;

    switch (data_00672E54)                          /* irregular */
    {
    default:
        var_v0 = 0;
        break;
    case 0:
        var_v0 = memdbAlloc();
        break;
    case 2:
        var_a1 = 2;
block_11:
        var_v0 = memAlloc(arg0, var_a1);
        break;
    case 1:
        var_a1 = 1;
        goto block_11;
    }
    return var_v0;
}

extern char data_006727B0;
extern s32 data_00821ED0;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
void func_002D01A0(void *, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002CFC88) */
typedef struct UnkObj2CFC88_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj2CFC88_var_s0;

void func_002CFC88(void)
{
    s32 *temp_a0;
    s32 *var_s0;
    s32 *var_s1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a4;
    s32 temp_a5;
    s32 temp_a6;
    s32 temp_a7;

    var_s0 = &data_006727B0;
    var_s1 = &data_00821ED0;
    do
    {
        temp_a0 = var_s1;
        var_s1 = (s32 *)((u8 *)var_s1 + 0x30);
        temp_a2 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField00;
        temp_a3 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField04;
        temp_a4 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField08;
        temp_a5 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField0C;
        temp_a6 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField10;
        temp_a7 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField14;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x18);
        func_002D01A0(temp_a0, ((u32) (data_0066EBAC * ((data_0066EBB0 + 0x1F) & ~0x1F) * 4) >> 0xD) * 2, temp_a2, temp_a3, temp_a4, temp_a5, temp_a6, temp_a7);
    } while ((s32) var_s0 < (s32) (&data_006727B0 + 0x150));
}

void func_002CDD98(s32 arg0, s32 *arg1);
void emCreateTexture();

/* Synthesized from m2c (0x002CDE08) */
typedef struct UnkObj2CDE08_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CDE08_arg1;

// name: TS2 OPM53 SCUS-97176 symtab emSetupTexture (em/em.c)
void emSetupTexture(s32 arg0, UnkObj2CDE08_arg1 *arg1, s32 *arg2)
{
    emCreateTexture(arg1->mField08, arg1->mField0C, arg1->mField00, arg1->mField04, arg0, arg2, 0);
    func_002CDD98(*arg2, arg1);
}

void emLoadTextureMovie(s32, void *, s32 *);
s32 func_00135C88(s32, s32, s32);
s32 func_00135D08(s32);
void emLoadTexture(s32, s32, void *);
s32 func_002CD868(s32);
s32 func_005D7CC0(s32, const char *, s32);
s32 func_005DA340();

/* Synthesized from m2c (0x002CE0D0) */
typedef struct UnkObj2CE0D0_arg1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2CE0D0_arg1;

// name: TS2 OPM53 SCUS-97176 symtab emLoadTextureName (em/em.c)
void emLoadTextureName(s32 arg0, UnkObj2CE0D0_arg1 *arg1, s32 *arg2)
{
    s32 temp_v0;
    s32 var_v0;

    if (func_005D7CC0((arg0 + func_005DA340()) - 3, "ipu", 4) == 0)
    {
        emLoadTextureMovie(arg0, arg1, arg2);
        return;
    }
    if (func_005D7CC0((arg0 + func_005DA340(arg0, arg1, arg2)) - 3, "raw", 4) == 0)
    {
        if (arg1 != ((void *)0))
        {
            if (arg1->mField0C & 0x20000)
            {
                var_v0 = func_00135D08(arg0);
            }
            else
            {
                goto block_10;
            }
        }
        else
        {
block_10:
            var_v0 = func_00135C88(arg0, 1, 0);
        }
        emSetupTexture(arg1, var_v0, arg2);
        return;
    }
    temp_v0 = func_002CD868(0);
    emLoadTexture(temp_v0, arg0, arg1);
    *arg2 = temp_v0;
}

extern s32 data_0081DD98;

/* Synthesized from m2c (0x002CC008) */
typedef struct UnkObj2CC008_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj2CC008_var_t2;

void func_002CC008(s32 arg0)
{
    s32 var_t1;

    var_t1 = 0;
    if (data_0081DE98 > 0)
    {
        do
        {
            if (((UnkObj2CC008_var_t2 *)((s32 *)((u8 *)(&data_0081DD98) + var_t1 * 0x10)))->mField04 == arg0)
            {
                ((UnkObj2CC008_var_t2 *)((s32 *)((u8 *)(&data_0081DD98) + var_t1 * 0x10)))->mField0C = 0;
                break;
            }
            var_t1 += 1;
        } while (var_t1 < data_0081DE98);
    }
}

void func_002CE040(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

/* Synthesized from m2c (0x002CDFF8) */
void func_002CDFF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_002CE040(arg0, -6, arg1, arg2, arg3, arg4);
    return;
}

/* Synthesized from m2c (0x002CDD98) */
typedef struct UnkObj2CDD98_temp_t0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    char pad1C[0x46];
    u8 mField62; /* 0x62 */
} UnkObj2CDD98_temp_t0;

void func_002CDD98(s32 arg0, s32 *arg1)
{
    void *temp_t0;

    temp_t0 = *(s32 *)thistexbuf + (arg0 * 0x68);
    if (((UnkObj2CDD98_temp_t0 *)temp_t0)->mField62 & 1 & 0xFF)
    {
        ((UnkObj2CDD98_temp_t0 *)temp_t0)->mField18 = ((u8 *)arg1 + 0x10);
        ((UnkObj2CDD98_temp_t0 *)temp_t0)->mField10 = (s32) ((u8 *)arg1 + 0x410);
    }
    else
    {
        ((UnkObj2CDD98_temp_t0 *)temp_t0)->mField10 = ((u8 *)arg1 + 0x10);
    }
    *arg1 |= arg0 << 0x10;
}

/* Synthesized from m2c (0x002CDFA8) */
typedef struct UnkObj2CDFA8_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj2CDFA8_temp_t3;

void func_002CDFA8(s32 arg0)
{
    void *temp_t3;

    temp_t3 = *(s32 *)thistexbuf + (arg0 * 0x68);
    func_002CDFF8(arg0, 0, 0, ((UnkObj2CDFA8_temp_t3 *)temp_t3)->mField4C, ((UnkObj2CDFA8_temp_t3 *)temp_t3)->mField52);
}

extern s32 data_00672DC8;

/* Synthesized from m2c (0x002CF678) */
typedef struct UnkObj2CF678_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj2CF678_elem;

void func_002CF678(s32 arg0, s32 arg1)
{
    f32 temp_f3;
    f32 var_f2;
    s32 temp_t1;
    s32 temp_t3;
    s32 var_a6;

    var_a6 = 0;
    temp_f3 = (f32) arg1 / 255.0f;
    do
    {
        var_f2 = ((f32) var_a6 / 255.0f) - temp_f3;
        if (var_f2 < 0.0f)
        {
            var_f2 = 0.0f;
        }
        temp_t1 = (var_a6 & 0xE7) | ((var_a6 & 8) * 2);
        temp_t3 = (s32) (var_a6 & 0x10) >> 1;
        var_a6 += 1;
        *(s32 *)(((temp_t1 | temp_t3) * 4) + ((UnkObj2CF678_elem *)(u8 *)(((data_00672DC8 * 0x68) + *(s32 *)thistexbuf)))->mField18) = ((s32) (var_f2 * (1.0f / (1.0f - temp_f3)) * 255.0f) << 0x18) | 0x7F7F7F;
    } while (var_a6 < 0x100);
}

s32 func_002CBF00(s32, s32);

/* Synthesized from m2c (0x002CDE70) */
typedef struct UnkObj2CDE70_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0x8];
    s32 mField1C; /* 0x1C */
    char pad20[0x32];
    u16 mField52; /* 0x52 */
    char pad54[0x4];
    u16 mField58; /* 0x58 */
} UnkObj2CDE70_temp_s0;

void func_002CDE70(s32 arg0, s32 arg1, s32 *arg2)
{
    s32 temp_a0;
    void *temp_s0;

    emCreateTexture(arg0, arg1, 0, 1, 0, arg2, 1);
    temp_a0 = *arg2;
    temp_s0 = *(s32 *)thistexbuf + (temp_a0 * 0x68);
    ((UnkObj2CDE70_temp_s0 *)temp_s0)->mField1C = 0;
    ((UnkObj2CDE70_temp_s0 *)temp_s0)->mField10 = func_002CBF00(temp_a0, ((((UnkObj2CDE70_temp_s0 *)temp_s0)->mField58 * ((UnkObj2CDE70_temp_s0 *)temp_s0)->mField52 * 4) + 0xF) & ~0xF);
    ((UnkObj2CDE70_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj2CDE70_temp_s0 *)temp_s0)->mField00 | 0x08000000);
}

void ImageMakePalette(void *, s32);

/* Synthesized from m2c (0x002CE408) */
typedef struct UnkObj2CE408_temp_t3
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4E];
    u8 mField62; /* 0x62 */
} UnkObj2CE408_temp_t3;

// name: TS2 OPM53 SCUS-97176 symtab emAllocTexture (em/em.c)
void emAllocTexture(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7)
{
    void *temp_t3;

    emCreateTexture(arg0, arg1, arg2, arg3, arg4, arg7, 0);
    temp_t3 = *(s32 *)thistexbuf + (*arg7 * 0x68);
    ((UnkObj2CE408_temp_t3 *)temp_t3)->mField10 = arg6;
    if (((UnkObj2CE408_temp_t3 *)temp_t3)->mField62 & 1 & 0xFF)
    {
        ImageMakePalette(temp_t3, arg5);
    }
}

/* Synthesized from m2c (0x002CE4B8) */
typedef struct UnkObj2CE4B8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2CE4B8_elem;

void func_002CE4B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4)
{
    s32 *temp_t1;
    s32 *temp_t2;
    s32 temp_a4;

    emAllocTexture(arg0, arg1, 0, 1, 0, 0, 0, arg4);
    temp_a4 = *(s32 *)thistexbuf;
    ((UnkObj2CE4B8_elem *)(u8 *)((temp_a4 + (*arg4 * 0x68))))->mField0C = arg2;
    temp_t2 = (*arg4 * 0x68) + temp_a4;
    *temp_t2 |= 0x02000000;
    if (arg3)
    {
        temp_t1 = (*arg4 * 0x68) + temp_a4;
        *temp_t1 |= 0x20000000;
    }
}

/* Synthesized from m2c (0x002CE600) */
typedef struct UnkObj2CE600_temp_a0
{
    char pad00[0x61];
    u8 mField61; /* 0x61 */
} UnkObj2CE600_temp_a0;

void func_002CE600(s32 arg0)
{
    ((UnkObj2CE600_temp_a0 *)((arg0 * 0x68) + *(s32 *)thistexbuf))->mField61 = (u8) (((UnkObj2CE600_temp_a0 *)((arg0 * 0x68) + *(s32 *)thistexbuf))->mField61 | 2);
}

void emCheckTextureMain(s32, s32);

/* Synthesized from m2c (0x002CE640) */
typedef struct UnkObj2CE640_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj2CE640_elem;

s32 func_002CE640(s32 arg0)
{
    emCheckTextureMain(arg0, 0);
    return ((UnkObj2CE640_elem *)(u8 *)(((arg0 * 0x68) + *(s32 *)thistexbuf)))->mField14;
}

extern s32 s_CurrentDecodeMovie;
extern char data_0081DD10;
s32 DecodeMovieToMem(s32);

/* Synthesized from m2c (0x002CF168) */
// name: TS2 OPM53 SCUS-97176 symtab DecodeFirstMovie (em/em.c)
void DecodeFirstMovie(void)
{
    s32 temp_hi;

    s_CurrentDecodeMovie = 0;
    if (data_0081DD90 > 0)
    {
        do
        {
            if (!(DecodeMovieToMem(*(s32 *)thistexbuf + (*(s32 *)((s_CurrentDecodeMovie * 4) + &data_0081DD10) * 0x68)) == 0))
            {
                break;
            }
            temp_hi = (s32) (s_CurrentDecodeMovie + 1) % (s32) data_0081DD90;
            s_CurrentDecodeMovie = temp_hi;
        } while (temp_hi != 0);
    }
}

/* Synthesized from m2c (0x002CF0B8) */
// name: TS2 OPM53 SCUS-97176 symtab DecodeNextMovie (em/em.c)
void DecodeNextMovie(void)
{
    s32 temp_hi;

    do
    {
        temp_hi = (s32) (s_CurrentDecodeMovie + 1) % (s32) data_0081DD90;
        s_CurrentDecodeMovie = temp_hi;
        if (temp_hi == 0)
        {
            break;
        }
    } while (DecodeMovieToMem(*(s32 *)thistexbuf + (*(s32 *)((temp_hi * 4) + (u8 *)&data_0081DD10) * 0x68)) == 0);
    return;
}

void func_00103528();
void func_00103688(s32);

/* Synthesized from m2c (0x002CE040) */
typedef struct UnkObj2CE040_temp_s0
{
    char pad00[0x61];
    u8 mField61; /* 0x61 */
} UnkObj2CE040_temp_s0;

void func_002CE040(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    void *temp_s0;

    temp_s0 = *(s32 *)thistexbuf + (arg0 * 0x68);
    func_00103688(arg0);
    func_00103528();
    ((UnkObj2CE040_temp_s0 *)temp_s0)->mField61 = (u8) (((UnkObj2CE040_temp_s0 *)temp_s0)->mField61 | 4);
    return;
}

extern s32 data_0081DD94;
void DisableDmac(s32);
s32 RemoveDmacHandler(s32, s32);

/* Synthesized from m2c (0x002CF490) */
void func_002CF490(void)
{
    do
    {

    } while (RemoveDmacHandler(3, data_0081DD94) < 0);
    DisableDmac(3);
}

extern s32 data_0081DCF0;
extern s32 data_0081DCF8;
extern s32 data_0081DD00;
extern s32 data_0081DD04;
extern s32 data_0081DD08;
void emClearAllTexPages();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x002CC588) */
typedef struct UnkObj2CC588_row
{
    s32 mField00[3];
    s32 mField0C;
} UnkObj2CC588_row;

// name: TS2 OPM53 SCUS-97176 symtab emRestart (em/em.c)
void emRestart(void)
{
    s32 i;

    func_002CC4A0(0);
    for (i = 0; i < data_0081DE98; i++)
    {
        ((UnkObj2CC588_row *)&data_0081DD98)[i].mField0C = 0;
    }
    data_0081DCF0 = 0;
    data_0081DD08 = 0;
    func_005D7F08(&data_0081DCF8, 0, 8);
    data_0081DD00 = 0;
    data_0081DD04 = 0;
    emClearAllTexPages();
    emSelectTexBuffer(0);
    return;
}

/* Synthesized from m2c (0x002CD2B8) */
typedef struct UnkObj2CD2B8
{
    char pad00[0x62];
    u8 mField62; /* 0x62 */
} UnkObj2CD2B8;
typedef struct UnkObj2CD2B8_elem
{
    char pad00[0x58];
    u16 mField58; /* 0x58 */
} UnkObj2CD2B8_elem;

u32 GSBufferWidth(UnkObj2CD2B8 *arg0, s32 arg1)
{
    u16 temp_t3;
    u32 var_v0;

    char *tmp1 = (!((((UnkObj2CD2B8_elem *)(u8 *)(((arg1 * 2) + (u8 *)arg0)))->mField58) >= 0x41U));
    var_v0 = (((UnkObj2CD2B8_elem *)(u8 *)(((arg1 * 2) + (u8 *)arg0)))->mField58) >> 6;
    if (!(!tmp1))
    {
        var_v0 = (arg0->mField62 & 1) ? 2U : 1U;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002CE578) */
s32 func_002CE578(s32 arg0)
{
    s32 sp0;
    emCreateTexture(0, 0, 1, 1, 0, &sp0, 0);
    ImageMakePalette(*(s32 *)thistexbuf + (sp0 * 0x68), arg0);
    if (arg0 != 0)
    {
        func_002CE600(sp0);
    }
    return sp0;
}

/* Synthesized from m2c (0x002CC680) */
typedef struct UnkObj2CC680_data_00671420
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj2CC680_data_00671420;

void func_002CC680(void)
{
    s32 i;

    for (i = 0; i < ((UnkObj2CC680_data_00671420 *)thistexbuf)->mField14; i++)
    {
    }
    for (i = ((UnkObj2CC680_data_00671420 *)thistexbuf)->mField14 - 1; i >= 0; i--)
    {
    }
}

extern s32 data_00671AB0;

/* Synthesized from m2c (0x002CF618) */
typedef struct UnkObj2CF618_data_0076E90C
{
    char pad00[0x3];
    s8 mField03; /* 0x03 */
} UnkObj2CF618_data_0076E90C;
typedef struct UnkObj2CF618_temp_t2
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CF618_temp_t2;

typedef struct UnkObj2CF618_tag
{
    union { u16 count; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2CF618_tag;

void func_002CF618(void)
{
    ((UnkObj2CF618_data_0076E90C *)gfxtag)->mField03 = 0x30;
    ((UnkObj2CF618_tag *)gfxtag)->count = 2;
    ((UnkObj2CF618_tag *)gfxtag)->at = &data_00671AB0;
    ((UnkObj2CF618_tag *)gfxtag)->s08 = 0x6C028008;
    ((UnkObj2CF618_tag *)gfxtag)->s0C = 0x8001;
    gfxtag += 0x10;
}

extern s32 zbmode;
u32 func_002D0D60(s32);

/* Synthesized from m2c (0x002CFDD8) */
typedef struct UnkObj2CFDD8_data_0076E90C
{
    char pad00[0x3];
    s8 mField03; /* 0x03 */
} UnkObj2CFDD8_data_0076E90C;
typedef struct UnkObj2CFDD8_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj2CFDD8_temp_s0;
typedef struct UnkObj2CFDD8_temp_t2
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CFDD8_temp_t2;
typedef struct UnkObj2CFDD8_elem
{
    char pad00[0x61];
    u8 mField61; /* 0x61 */
} UnkObj2CFDD8_elem;

typedef struct UnkObj2CFDD8_tag
{
    union { u16 count; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2CFDD8_tag;

s32 func_002CFDD8(s32 arg0, s32 arg1)
{
    s32 old = zbmode;
    UnkObj2CFDD8_temp_s0 *e;
    s32 list;

    if (arg1 != -1)
    {
        e = (UnkObj2CFDD8_temp_s0 *)(arg1 * 0x18 + (s32)&data_006727B0);
        list = func_002CF978(0x30);
        ((UnkObj2CFDD8_data_0076E90C *)gfxtag)->mField03 = 0x30;
        ((UnkObj2CFDD8_tag *)gfxtag)->count = 3;
        ((UnkObj2CFDD8_tag *)gfxtag)->at = (void *)list;
        ((UnkObj2CFDD8_tag *)gfxtag)->s08 = 0x6C038008;
        ((UnkObj2CFDD8_tag *)gfxtag)->s0C = 0x8002;
        gfxtag += 0x10;
        if (arg0 >= 0)
        {
            s32 tex = *(s32 *)thistexbuf + arg0 * 0x68;

            if (((UnkObj2CFDD8_elem *)tex)->mField61)
            {
                emCheckTextureMain(arg0, 0);
            }
        }
        func_002D01A0(list, func_002D0D60(arg0) >> 5, e->mField00, e->mField04, e->mField08, e->mField0C, e->mField10, e->mField14);
        zbmode = -1;
    }
    return old;
}

/* Synthesized from m2c (0x002CFA00) */
typedef struct UnkObj2CFA00_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CFA00_data_0076E90C;
typedef struct UnkObj2CFA00_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2CFA00_temp_v0;
typedef struct UnkObj2CFA00_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2CFA00_temp_v0_2;
typedef struct UnkObj2CFA00_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2CFA00_temp_v0_3;
typedef struct UnkObj2CFA00_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2CFA00_temp_v0_4;
typedef struct UnkObj2CFA00_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2CFA00_temp_v0_5;
typedef struct UnkObj2CFA00_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2CFA00_temp_v0_6;
typedef struct UnkObj2CFA00_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2CFA00_elem;

typedef struct UnkObj2CFA00_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2CFA00_tag;

void func_002CFA00(s32 arg0)
{
    s32 *p = (s32 *)func_002CF978(0x20);

    ((UnkObj2CFA00_tag *)gfxtag)->op = 0x30;
    ((UnkObj2CFA00_tag *)gfxtag)->count = 2;
    ((UnkObj2CFA00_tag *)gfxtag)->at = p;
    ((UnkObj2CFA00_tag *)gfxtag)->s08 = 0x6C028008;
    ((UnkObj2CFA00_tag *)gfxtag)->s0C = 0x8001;
    gfxtag += 0x10;
    *p++ = 0x10000000;
    *p++ = 0xE;
    *p++ = 0;
    *p++ = arg0;
    *p++ = arg0;
    *p++ = 0x60;
    *p++ = 0;
    *p++ = 0x14000000;
}

/* Synthesized from m2c (0x002CFD50) */
typedef struct UnkObj2CFD50_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CFD50_data_0076E90C;

typedef struct UnkObj2CFD50_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2CFD50_tag;

static inline void UnkObj2CFD50_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj2CFD50_tag *)gfxtag)->op = 0x30;
    ((UnkObj2CFD50_tag *)gfxtag)->count = count;
    ((UnkObj2CFD50_tag *)gfxtag)->at = at;
    ((UnkObj2CFD50_tag *)gfxtag)->s08 = vif0;
    ((UnkObj2CFD50_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

s32 dlSetZB(s32 arg0)
{
    s32 old = zbmode;

    if (arg0 != old && arg0 != -1)
    {
        UnkObj2CFD50_ref(3, (u8 *)&data_00821ED0 + arg0 * 0x30, 0x6C038008, 0x8002);
        zbmode = arg0;
    }
    return old;
}

/* Synthesized from m2c (0x002CFEF8) */
typedef struct UnkObj2CFEF8_data_0076E90C
{
    char pad00[0x3];
    s8 mField03; /* 0x03 */
} UnkObj2CFEF8_data_0076E90C;
typedef struct UnkObj2CFEF8_temp_t1
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CFEF8_temp_t1;

typedef struct UnkObj2CFEF8_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2CFEF8_tag;

s32 func_002CFEF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 old = zbmode;
    s32 list = func_002CF978(0x30);

    zbmode = -1;
    ((UnkObj2CFEF8_tag *)gfxtag)->op = 0x30;
    ((UnkObj2CFEF8_tag *)gfxtag)->count = 3;
    ((UnkObj2CFEF8_tag *)gfxtag)->at = (void *)list;
    ((UnkObj2CFEF8_tag *)gfxtag)->s08 = 0x6C038008;
    ((UnkObj2CFEF8_tag *)gfxtag)->s0C = 0x8002;
    gfxtag += 0x10;
    func_002D01A0(list, ((u32)(data_0066EBAC * ((data_0066EBB0 + 0x1F) & ~0x1F) * 4) >> 0xD) * 2, arg0, arg1, arg2, arg3, arg4, arg5);
    return old;
}

extern s32 data_00672710;
extern s32 data_00672D98;
extern s32 data_00672D9C;
void func_002DDE60(s32, s32, s32, s32, s32);
void func_005E2D00(s32);
extern void * data_00672DCC;
s32 func_005E2680(s32, s32, s32, s32);

/* Synthesized from m2c (0x002CFAC0) */
typedef struct UnkObj2CFAC0_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CFAC0_data_0076E90C;
typedef struct UnkObj2CFAC0_temp_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x55];
    u8 mField61; /* 0x61 */
} UnkObj2CFAC0_temp_s0;
typedef struct UnkObj2CFAC0_temp_t1
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CFAC0_temp_t1;

typedef struct UnkObj2CFAC0_tex
{
    char pad00[0x8];
    void * mField08; /* 0x08 */
    char pad0C[0x55];
    u8 mField61; /* 0x61 */
    char pad62[0x6];
} UnkObj2CFAC0_tex;

typedef struct UnkObj2CFAC0_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2CFAC0_tag;

static inline void UnkObj2CFAC0_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj2CFAC0_tag *)gfxtag)->op = 0x30;
    ((UnkObj2CFAC0_tag *)gfxtag)->count = count;
    ((UnkObj2CFAC0_tag *)gfxtag)->at = at;
    ((UnkObj2CFAC0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj2CFAC0_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

void dlSelectTextureKick(s32 arg0)
{
    UnkObj2CFAC0_tex *tex;
    void *list;

    func_005E2D00(0);
    if (arg0 < 0)
    {
        func_002DDE60(arg0, -1, -1, 0, 0);
    }
    else
    {
        tex = (UnkObj2CFAC0_tex *)(*(s32 *)thistexbuf + arg0 * 0x68);
        if (tex->mField61 != 0)
        {
            emCheckTextureMain(arg0, 1);
        }
        else if (tex->mField08 == 0)
        {
            tex->mField08 = (void *)func_005E2680(arg0, -1, -1, 0);
        }
        data_00672D98 = arg0;
        data_00672D9C = 0;
        data_00672DCC = (void *)(*(UnkObj2CFAC0_tex **)thistexbuf + arg0)->mField08;
        UnkObj2CFAC0_ref(6, data_00672DCC, 0, 0x6C068001);
    }
    UnkObj2CFAC0_ref(6, &data_00672710, 0x11000000, 0);
}

/* Synthesized from m2c (0x002CD5D8) */
void setToIPUtags(s32 arg0, s32 arg1, s32 arg2)
{
    s64 *tag = (s64 *)(arg0 | 0x20000000);
    s32 n;
    s32 id;

    while (arg2 > 0)
    {
        n = arg2 > 0xFFFF0 ? 0xFFFF0 : arg2;
        arg2 -= n;
        id = arg2 != 0 ? 3 : 0;
        *tag = ((s64)arg1 << 32) | ((s64)id << 28) | (u64)((u32)((n + 0xF) & ~0xF) >> 4);
        arg1 += n;
        tag += 2;
    }
}
