#include "common/types.h"
#include "game/vertex.h"
#include "game/view.h"

// Functions of 0x001FC000..0x001FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 dlSetBlend(s32);                                               // 0x002D0960
void func_002D8A60(s32, s32, s32, s32, s32, s32);                     // 0x002D8A60
void func_002D8AE8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D8AE8
void func_002D8FB8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D8FB8

void func_001FDF68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 sp10;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg0 + ((s32) (arg2 - arg0) >> 1);
    sp10 = arg4;
    temp_s1 = arg1 + ((s32) (arg3 - arg1) >> 1);
    dlSetBlend(0xE);
    func_002D8AE8(-6, -2, arg0, arg1, arg2, arg3, 1, 1, 1, 0x8080807F);
    func_002D8AE8(-2, -6, arg0, arg1, temp_s0, temp_s1, 1, 1, 1, 0x8080807F);
    func_002D8A60(-6, -2, arg0, arg1, temp_s0, temp_s1);
    dlSetBlend(sp10);
    func_002D8FB8(-2, -6, arg0, arg1, arg2, arg3, 2, 2, 1, 0x8080807F);
}

s32 dlSetZB(s32);
void func_001FEDA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_001FF030(s32, s32, s32, s32, s32, s32);
void func_001FF330(s32, s32, s32, s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x001FDE98) */

void func_001FDE98(void)
{
    dlSetBlend(0xE);
    dlSetZB(0);
    func_002D8AE8(-6, -2, currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 1, 1, 1, 0x8080807F);
    func_002D8FB8(-2, -6, currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 1, 1, 1, 0x8080807F);
}

/* Synthesized from m2c (0x001FEED8) */

void func_001FEED8(s32 arg0)
{
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = dlSetZB(0);
    temp_s1 = dlSetBlend(3);
    func_001FEDA0(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom, 0x3B0, arg0);
    dlSetZB(temp_s2);
    dlSetBlend(temp_s1);
}

/* Synthesized from m2c (0x001FEF60) */

void func_001FEF60(s32 arg0)
{
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = dlSetZB(0);
    temp_s1 = dlSetBlend(3);
    func_001FEDA0(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom, 0x331, arg0);
    dlSetZB(temp_s2);
    dlSetBlend(temp_s1);
}

/* Synthesized from m2c (0x001FEFE8) */

void func_001FEFE8(s32 arg0, s32 arg1)
{
    func_001FF030(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom, arg0, arg1);
}

/* Synthesized from m2c (0x001FF288) */

void func_001FF288(f32 fparg0, f32 fparg1)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = dlSetZB(0);
    temp_s0 = dlSetBlend(1);
    func_001FF330(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 0x20, 0x7F7F7F7F, fparg0, fparg1);
    dlSetZB(temp_s1);
    dlSetBlend(temp_s0);
}

/* Synthesized from m2c (0x001FDDD8) */

void func_001FDDD8(void)
{
    dlSetBlend(0xE);
    dlSetZB(0);
    func_002D8AE8(-6, -2, currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 2, 2, 0, 0x8080807F);
    func_002D8FB8(-2, -6, currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 2, 2, 0, 0x8080807F);
}

extern char imagefx;

/* Synthesized from m2c (0x001FE3E0) */
typedef struct UnkObj1FE3E0_elem
{
    char pad00[0x1B0];
    s32 mField1B0; /* 0x1B0 */
} UnkObj1FE3E0_elem;

void func_001FE3E0(s32 arg0, s32 arg1)
{
    ((UnkObj1FE3E0_elem *)(u8 *)(((arg0 * 0x1D8) + &imagefx)))->mField1B0 = arg1;
}

extern s32 data_00803070;

/* Synthesized from m2c (0x001FE418) */
typedef struct UnkObj1FE418_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1FE418_elem;

void func_001FE418(s32 arg0, f32 fparg0)
{
    data_00803070 = 1;
    ((UnkObj1FE418_elem *)(u8 *)(((arg0 * 0x1D8) + &imagefx)))->mField14 = (s32) (fparg0 * 127.0f);
}

extern s32 gameframe;
extern char data_00669400;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x001FE950) */
f32 func_001FE950(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    return *(f32 *)((((s32) (((((f32) gameframe * ((1.0f / (f32) data_0066EBA8) * fparg2)) + (fparg0 - fparg1)) * 325.9493f) + 0.5f) & 0x7FF) * 4) + (u8 *)&data_00669400) * (f32) arg0;
}

/* Synthesized from m2c (0x001FE0B8) */

void func_001FE0B8(s32 arg0)
{
    s32 var_s0;

    var_s0 = arg0;
    dlSetZB(0);
    if (var_s0 > 0)
    {
        do
        {
            var_s0 -= 1;
            func_001FDF68(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 0xE);
        } while (var_s0 != 0);
    }
}

extern s32 data_00658AE8;

/* Synthesized from m2c (0x001FC380) */
typedef struct UnkObj1FC380_var_t3
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj1FC380_var_t3;

// name: TS2 OPM53 SCUS-97176 symtab imageProcPointTick (fx/imageproc.c)
void imageProcPointTick(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 0x59;
    var_t3 = &data_00658AE8;
    do
    {
        ((UnkObj1FC380_var_t3 *)var_t3)->mField3C = 0;
        var_t2 -= 1;
        ((UnkObj1FC380_var_t3 *)var_t3)->mField40 = 0;
        ((UnkObj1FC380_var_t3 *)var_t3)->mField44 = 0;
        ((UnkObj1FC380_var_t3 *)var_t3)->mField48 = 0;
        ((UnkObj1FC380_var_t3 *)var_t3)->mField4C = 0;
        var_t3 = (s32 *)((u8 *)var_t3 + 0x60);
    } while (var_t2 >= 0);
}

void *ipCurrent();
s32 func_00279D20(s32, f32);
void func_002D9D58(s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001FD138) */
typedef struct UnkObj1FD138_elem
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    f32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj1FD138_elem;

void func_001FD138(void)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = (u32) (((UnkObj1FD138_elem *)(u8 *)(ipCurrent()))->mField88 * 255.0f);
    temp_s0 = func_00279D20(((UnkObj1FD138_elem *)(u8 *)(ipCurrent()))->mField8C, 2.0f) & ~0xFF;
    func_002D9D58(1, -6, currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, temp_s0 | temp_s1, ((UnkObj1FD138_elem *)(u8 *)(ipCurrent()))->mField84);
    return;
}

void func_001FCC30();
void func_00200478(void *);

/* Synthesized from m2c (0x001FE6C0) */
typedef struct UnkObj1FE6C0_var_s0
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj1FE6C0_var_s0;

void func_001FE6C0(void)
{
    s32 temp_t3;
    s32 var_s1;
    void *temp_a0;
    void *var_s0;

    var_s1 = 4;
    var_s0 = (currentview->num * 0x1D8) + &imagefx;
    func_001FCC30();
    int tmp2 = var_s0;
    do
    {
        temp_t3 = ((UnkObj1FE6C0_var_s0 *)tmp2)->mFieldA4;
        temp_a0 = tmp2 + 0xA4;
        tmp2 += 0x34;
        if ((temp_t3 != 0) && (temp_t3 != 5))
        {
            func_00200478(temp_a0);
        }
        var_s1 -= 1;
    } while (var_s1 >= 0);
}

extern u8 data_00628E9D;
extern s32 lvlevelnum;
s32 func_001BF4C8(s32);
void func_001FB8C8(u8, s32);
void ipFishEye(f32);
void func_001FC660();
void func_001FD1F0(s32 arg0, s32 arg1, f32 fparg0);
void func_001FD3C0();
void func_001FD9B0(void);
void func_00201008(void *);
void func_00203998(void *);
void func_0036ADD8();

/* Synthesized from m2c (0x001FE758) */
typedef struct UnkObj1FE758_temp_s0
{
    char pad00[0x26C];
    s32 mField26C; /* 0x26C */
} UnkObj1FE758_temp_s0;
typedef struct UnkObj1FE758_temp_s2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x60];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    f32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    char pad84[0xC];
    s32 mField90; /* 0x90 */
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
    char pad9C[0x10C];
    s32 mField1A8; /* 0x1A8 */
    char pad1AC[0x4];
    s32 mField1B0; /* 0x1B0 */
    f32 mField1B4; /* 0x1B4 */
} UnkObj1FE758_temp_s2;
typedef struct UnkObj1FE758_var_s0
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj1FE758_var_s0;

void func_001FE758(void)
{
    f32 temp_f1;
    s32 temp_a0_2;
    s32 temp_t2;
    s32 var_s1;
    void *temp_a0;
    void *temp_s0;
    void *temp_s2;
    void *var_s0;

    var_s1 = 4;
    temp_s2 = (currentview->num * 0x1D8) + &imagefx;
    var_s0 = temp_s2;
    do
    {
        temp_a0 = var_s0 + 0xA4;
        if (((UnkObj1FE758_var_s0 *)var_s0)->mFieldA4 == 5)
        {
            func_00200478(temp_a0);
        }
        var_s0 += 0x34;
        var_s1 -= 1;
    } while (var_s1 >= 0);
    func_001FC660();
    if (((UnkObj1FE758_temp_s2 *)temp_s2)->mField1B0 != 0)
    {
        func_0036ADD8();
    }
    if (((UnkObj1FE758_temp_s2 *)temp_s2)->mField90 != 0)
    {
        func_001FD3C0();
    }
    if (((UnkObj1FE758_temp_s2 *)temp_s2)->mField94 != 0)
    {
        func_001FD9B0();
    }
    if ((((UnkObj1FE758_temp_s2 *)temp_s2)->mField80 != 0) && ((lvlevelnum != 1) || (temp_s0 = currentview, (temp_s0 == ((void *)0))) || (((UnkObj1FE758_temp_s0 *)temp_s0)->mField26C == 0) || (((UnkObj1FE758_temp_s0 *)temp_s0)->mField26C != func_001BF4C8(0x54464C43))))
    {
        func_001FD138();
    }
    if (((UnkObj1FE758_temp_s2 *)temp_s2)->mField1A8 != 0)
    {
        func_00201008(temp_s2);
    }
    temp_t2 = ((UnkObj1FE758_temp_s2 *)temp_s2)->mField10;
    if (temp_t2 > 0)
    {
        func_001FB8C8(((temp_t2 < 0x5B) ? temp_t2 : 0x5A) & 0xFF, 1);
    }
    temp_a0_2 = ((UnkObj1FE758_temp_s2 *)temp_s2)->mField74;
    if (temp_a0_2 != 0)
    {
        func_001FD1F0(temp_a0_2, ((UnkObj1FE758_temp_s2 *)temp_s2)->mField78, ((UnkObj1FE758_temp_s2 *)temp_s2)->mField7C);
    }
    if (((UnkObj1FE758_temp_s2 *)temp_s2)->mField98 != 0)
    {
        func_001FB8C8((u8) ((UnkObj1FE758_temp_s2 *)temp_s2)->mField98, 2);
    }
    temp_f1 = ((UnkObj1FE758_temp_s2 *)temp_s2)->mField1B4;
    if (temp_f1 > 0.0f)
    {
        ipFishEye(temp_f1 * 1.5f);
    }
    if ((data_00628E9D == 0xA) && ((lvlevelnum == 0xB) || (lvlevelnum == 0x11) || (lvlevelnum == 5) || (lvlevelnum == 0x1A)))
    {
        func_00203998(temp_s2);
    }
    return;
}

/* Synthesized from m2c (0x001FC3C8) */
typedef struct UnkObj1FC3C8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x14];
    s32 mField30; /* 0x30 */
    char pad34[0x8];
    f32 mField3C; /* 0x3C */
} UnkObj1FC3C8;
typedef struct UnkObj1FC3C8_temp_a1
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
} UnkObj1FC3C8_temp_a1;

// name: TS2 OPM53 SCUS-97176 symtab imageProcAddHeatToPoint (fx/imageproc.c)
void imageProcAddHeatToPoint(UnkObj1FC3C8 *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 temp_f0;
    f32 temp_f0_2;

    arg0->mField30 = (s32) fparg0;
    if (arg0->mField18 != 0)
    {
        temp_f0 = ((UnkObj1FC3C8_temp_a1 *)((arg1 * 4) + (u8 *)arg0))->mField40 + fparg1;
        ((UnkObj1FC3C8_temp_a1 *)((arg1 * 4) + (u8 *)arg0))->mField40 = temp_f0;
        if (0.8f < temp_f0)
        {
            ((UnkObj1FC3C8_temp_a1 *)((arg1 * 4) + (u8 *)arg0))->mField40 = (f32) 0.8f;
        }
        temp_f0_2 = arg0->mField3C + fparg2;
        arg0->mField3C = temp_f0_2;
        if (1.0f < temp_f0_2)
        {
            arg0->mField3C = (f32) 1.0f;
        }
    }
}

void dlSelectTextureKick(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001FD1F0) */
void func_001FD1F0(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f20;
    f32 temp_f20_2;
    s32 temp_a4;
    s32 temp_a6;
    s32 temp_s0;
    s32 temp_s5;
    s32 temp_s6;
    s32 var_s1;

    temp_s6 = dlSetZB(0);
    temp_s5 = dlSetBlend(1);
    dlSelectTextureKick(-6);
    for (var_s1 = 1; var_s1 < arg0; var_s1++)
    {
        temp_f20 = (f32) var_s1;
        temp_a4 = currentwindow->left;
        temp_f20_2 = temp_f20 * fparg0;
        temp_s0 = (arg1 & ~0xFF) | (s32) ((1.0f - (temp_f20 / (f32) arg0)) * (f32) (arg1 & 0xFF));
        dlTextureRectangle((s32) ((f32) temp_a4 - temp_f20_2), currentwindow->top, currentwindow->right, currentwindow->bottom, temp_a4 * 0x10, currentwindow->top * 0x10, currentwindow->right * 0x10, currentwindow->bottom * 0x10, temp_s0);
        temp_a6 = currentwindow->right;
        dlTextureRectangle(currentwindow->left, currentwindow->top, (s32) ((f32) temp_a6 + temp_f20_2), currentwindow->bottom, currentwindow->left * 0x10, currentwindow->top * 0x10, temp_a6 * 0x10, currentwindow->bottom * 0x10, temp_s0);
    }
    dlSetZB(temp_s6);
    dlSetBlend(temp_s5);
    return;
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
s32 func_00277EC0();

/* Synthesized from m2c (0x001FEDA0) */
typedef struct UnkObj1FEDA0_elem
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
} UnkObj1FEDA0_elem;

void func_001FEDA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 temp_v0;
    s32 u;
    s32 v;
    s32 x;
    s32 y;
    s32 mask;
    s32 step;
    s32 size;

    temp_v0 = miscTextureGetNum(arg4);
    size = ((UnkObj1FEDA0_elem *)(u8 *)(((temp_v0 * 0x68) + *(s32 *)thistexbuf)))->mField4C;
    dlSelectTextureKick(temp_v0);
    step = size * 0x10;
    mask = size - 1;
    for (x = arg0; x < arg2; x += size)
    {
        for (y = arg1; y < arg3; y += size)
        {
            u = (func_00277EC0() & mask) * 0x10;
            v = (func_00277EC0() & mask) * 0x10;
            dlTextureRectangle(x, y, x + size, y + size, u, v, u + step, v + step, arg5);
        }
    }
}

extern f32 data_00803078;
extern char data_00803090;
extern char data_00803108;
u32 newrnd();

/* Synthesized from m2c (0x001FD8B0) */
void func_001FD8B0(void)
{
    f32 *temp_t1;
    f32 *temp_t3_2;
    f32 *var_s1;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f0_2;
    s32 var_s0;
    f32 var_f0;
    s32 var_t0;
    u32 temp_v0;

    var_s0 = 4;
    temp_f20 = 2.3283064e-10f;
    var_s1 = &data_00803078;
    do
    {
        temp_v0 = newrnd();
        var_f0 = (f32) (u32) temp_v0;
        var_s0 -= 1;
        *var_s1 = var_f0 * temp_f20;
        var_s1 += 1;
    } while (var_s0 >= 0);
    var_t0 = 0;
    while (var_t0 < 0x1E)
    {
        temp_f0 = (f32) var_t0;
        temp_t3_2 = (var_t0 * 4) + &data_00803108;
        temp_t1 = (var_t0 * 4) + &data_00803090;
        temp_f0_2 = 1.0f - (temp_f0 / 3e+01f);
        *temp_t3_2 = temp_f0_2;
        var_t0++;
        *temp_t1 = temp_f0_2;
    }
    return;
}

extern char data_0065ACB0;
extern s32 data_0065AFB0;

/* Synthesized from m2c (0x001FFD08) */
void func_001FFD08(void)
{
    void *tmp1 = &data_0065ACB0;
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 0x1F;
    var_t3 = tmp1 + 0x2FC;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 -= 6;
    } while (var_t2 >= 0);
    data_0065AFB0 = 0;
}

void dlSetClip(s32, s32, s32, s32);
void dlSetClipTag(s32);
void func_00123EB0();
void func_00123FA8();
void func_002D0488(s32);
void func_002D0710(s32, s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48();
void func_002E10E0();
f32 func_002D0F58(s32, f32);
f32 func_002D0FD0(s32, f32);

/* Synthesized from m2c (0x001FD9B0) */

void func_001FD9B0(void)
{
    s32 side;
    s32 step;
    s32 i;
    s32 k;
    s32 n;
    u64 c;
    f32 inv;
    f32 x;
    f32 dx;
    f32 h;
    f32 y0;
    f32 y1;
    f32 u;
    f32 v0;
    f32 v1;

    dlSetZB(0);
    func_00123EB0();
    dlSetClipTag(1);
    dlSetBlend(0xE);
    func_002D0488(2);
    dlSetClip(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom);
    func_002D8A60(-6, -2, currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1);
    func_002D0710(-6, -1);
    dlSetBlend(2);
    func_002D0488(1);
    for (side = 0; side < 2; side++)
    {
        step = currentwindow->scaleshiftx + 1;
        inv = 1.0f / step;
        func_002E0B58(2, 0x92, 0, 2 / step * 0x1E, -2);
        for (i = 0; i < 0x1E; i += step)
        {
            k = side != 0 ? 0x1D - i : i;
            dx = k * 4.0f * inv;
            n = (s32)(((f32 *)&data_00803108)[k] * 255.0f) & 0xFF;
            c = n | ((n << 16) | (n << 8)) | 0x7F000000;
            h = ((f32 *)&data_00803090)[k] * currentwindow->height * 0.2f;
            x = currentwindow->left + dx;
            y0 = currentwindow->top + h;
            y1 = currentwindow->bottom - h;
            if (side != 0)
            {
                x = currentwindow->right - dx;
            }
            u = func_002D0F58(-2, x);
            v0 = func_002D0FD0(-2, y0);
            v1 = func_002D0FD0(-2, y1);
            vertexPutBatch(x, currentwindow->top, 0.0f);
            vertexTexture(u, v0);
            vertexColour(c);
            vertexPutBatch(x, currentwindow->bottom, 0.0f);
            vertexTexture(u, v1);
            vertexColour(c);
        }
        func_002E0F48();
    }
    func_00123FA8();
    return;
}
