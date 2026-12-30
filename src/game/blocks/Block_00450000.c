#include "common/types.h"
#include "game/view.h"
#include "game/unk_00643674.h"

// Functions of 0x00450000..0x00453FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00159008(s32, void *); // 0x00159008
extern s32 data_006B3CD4;
extern s32 data_006B3F88;

void func_00452190()
{
    func_00159008(data_006B3CD4, &data_006B3F88);
}

void func_00453B68()
{
}

/* Synthesized from m2c (0x00450E38) */
f32 func_00450E38(s32 arg0)
{
    f32 var_f0;

    var_f0 = 0.18f;
    if (arg0 < 2)
    {
        var_f0 = 0.1375f;
    }
    return var_f0;
}

extern void * data_006B622C;
void func_001582D8(s32, f32);

/* Synthesized from m2c (0x004510B0) */
typedef struct UnkObj4510B0
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
} UnkObj4510B0;
typedef struct UnkObj4510B0_data_006B622C
{
    char pad00[0x644];
    f32 mField644; /* 0x644 */
} UnkObj4510B0_data_006B622C;

void func_004510B0(UnkObj4510B0 *arg0)
{
    f32 temp_f0;

    temp_f0 = (1.5f - ((1.0f - ((UnkObj4510B0_data_006B622C *)data_006B622C)->mField644) * 15.0f)) + 19.5f;
    if (arg0->mField60 < temp_f0)
    {
        func_001582D8(data_00643674, temp_f0);
    }
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006B4D8C;
void func_004330A0(s32, s32, s32, f32);
s32 func_00151C38(void *);
void func_00451F38();

/* Synthesized from m2c (0x004520D0) */
typedef struct UnkObj4520D0
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj4520D0;
typedef struct UnkObj4520D0_data_006B622C
{
    char pad00[0x650];
    f32 mField650; /* 0x650 */
} UnkObj4520D0_data_006B622C;

void func_004520D0(UnkObj4520D0 *arg0)
{
    func_00451F38();
    if ((func_00151C38(arg0) == 0) && (data_006B4D8C == 5))
    {
        func_004330A0(0x14, data_0066EBAC - 0x14, (s32) (((1.0f - ((UnkObj4520D0_data_006B622C *)data_006B622C)->mField650) + 0.024f) * (f32) data_0066EBB0), arg0->mFieldF0);
    }
}

/* Synthesized from m2c (0x00451560) */
typedef struct UnkObj451560
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s8 mField0C; /* 0x0C */
} UnkObj451560;

void func_00451560(UnkObj451560 *arg0)
{
    arg0->mField0C = 0;
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

void dlFillRectangle(s32, s32, s32, s32, s32);
void func_004509C0(s32, f32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00451490) */

void func_00451490(f32 fparg0)
{

    dlFillRectangle(currentwindow->left, (s32) fparg0, currentwindow->right, currentwindow->bottom, 0x7F);
    func_004509C0(1, (f32) currentwindow->left, fparg0, (f32) currentwindow->midx, 0.0f, 1.0f);
    func_004509C0(1, (f32) currentwindow->midx, fparg0, (f32) currentwindow->right, 1.0f, 0.0f);
    return;
}

extern s32 * thistexbuf;
extern s32 data_006B6228;
void func_001FB698(s32, s32, s32, s32, s32);
void dlSelectTextureKick(s32);
void dlSetZB(s32);
void dlSetBlend(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004539B0) */
typedef struct UnkObj4539B0_temp_t1
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj4539B0_temp_t1;

void func_004539B0(void)
{

    dlSetZB(0);
    dlSetBlend(0xE);
    dlSelectTextureKick(data_006B6228);
    dlTextureRectangle(0, 0, data_0066EBAC, data_0066EBB0, 0, 0, ((UnkObj4539B0_temp_t1 *)((data_006B6228 * 0x68) + *thistexbuf))->mField4C * 0x10, ((UnkObj4539B0_temp_t1 *)((data_006B6228 * 0x68) + *thistexbuf))->mField52 * 0x10, 0x7F7F7F7F);
    func_001FB698(0, 0, data_0066EBAC, data_0066EBB0, 0x2828647F);
}

extern char data_00627F18;
extern s32 data_006B4DA8;
extern s32 lvlevelnum;
s32 func_00135380(const char *, s32, s32);
s32 fileLoad(void *, s32, s32);
s32 miscTextureGetNum(s32);
s32 func_00160BA0(s32);
void emLoadTextureMem(s32, s32, s32 *);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x004524A0) */
typedef struct UnkObj4524A0_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4524A0_elem;

void func_004524A0(void)
{
    char sp[0x80];
    s32 temp_v0;
    s32 var_a0;

    func_00135380("pak/loadbar.pak", 0, 1);
    var_a0 = 0x18E;
    if (lvlevelnum != 0x6B)
    {
        var_a0 = ((UnkObj4524A0_elem *)(u8 *)(((data_006B4DA8 * 0x44) + &data_00627F18)))->mField18;
    }
    func_005D9A18(sp, "assets/ts/textures/ps2/%s.raw", func_00160BA0(var_a0));
    temp_v0 = fileLoad(sp, 0, 0);
    if (temp_v0 != 0)
    {
        emLoadTextureMem(temp_v0, 0, &data_006B6228);
    }
    else
    {
        data_006B6228 = miscTextureGetNum(0x331);
    }
}

extern s32 data_006B4D80;
s32 func_0010AD48(s32);
void *func_00158A30();
void func_0042A088(s32, f32, f32, f32);
void func_00451150(s32, s32, s32);
void func_00451588();
void func_004535D0(void);

/* Synthesized from m2c (0x00453A80) */
typedef struct UnkObj453A80_temp_v0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x1BC];
    s32 mField200; /* 0x200 */
} UnkObj453A80_temp_v0;
typedef struct UnkObj453A80_elem
{
    char pad00[0xD4];
    f32 mFieldD4; /* 0xD4 */
    u32 mFieldD8; /* 0xD8 */
} UnkObj453A80_elem;

void func_00453A80(void)
{
    s32 var_s0;
    void *temp_v0;

    var_s0 = 0;
    temp_v0 = func_00158A30();
    if (temp_v0 != ((void *)0))
    {
        if (((UnkObj453A80_temp_v0 *)temp_v0)->mField40 >= 0)
        {
            var_s0 = ((UnkObj453A80_temp_v0 *)temp_v0)->mField200;
        }
        else
        {
        }
    }
    if ((u32) (lvlevelnum - 0x6A) < 2U)
    {
        func_004539B0();
    }
    else
    {
        func_004535D0();
        func_00451150(func_0010AD48(var_s0), 0x7F, -1);
    }
    func_00451588();
    if ((lvlevelnum != 0x6B) && ((u32) ((UnkObj453A80_elem *)(u8 *)(&data_006B4D80))->mFieldD8 < 2U))
    {
        func_0042A088(data_006B622C + 0x654, 1.0f, 0.0f, ((UnkObj453A80_elem *)(u8 *)(&data_006B4D80))->mFieldD4);
    }
    return;
}

s32 func_00100A50();
void func_00455258(s32, f32, f32);

/* Synthesized from m2c (0x004521C8) */
typedef struct UnkObj4521C8_data_006B622C
{
    char pad00[0x674];
    s32 mField674; /* 0x674 */
} UnkObj4521C8_data_006B622C;

void func_004521C8(void)
{
    f32 var_t3;
    f32 var_f12;

    if (func_00100A50() != 0)
    {
        func_00455258(data_006B622C + 0x1B8, -62.0f, 124.0f);
    }
    else
    {
        var_f12 = -58.0f;
        var_t3 = 116.0f;
        func_00455258(data_006B622C + 0x1B8, var_f12, var_t3);
    }
    ((UnkObj4521C8_data_006B622C *)data_006B622C)->mField674 = 0;
    return;
}

extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;

void dlSetBlend(s32);
void func_002D0488(s32);
void func_0044F2C8(s32, s32, s32, s32, s32, u32);
void func_002DDCF8(s32, s32, s32, s32, s32);
void func_002E1598(s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32, u32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_00450758(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0)
{
    u32 a1 = (u32)(fparg0 * 127.0f);
    u32 a2 = (u32)(fparg0 * 64.0f);

    dlSetBlend(1);
    func_002D0488(3);
    func_0044F2C8(arg0, arg1, arg2, arg3, arg4, a1 << 0x18);
    dlSetBlend(1);
    func_002D0488(1);
    func_002DDCF8(-6, -1, 1, 0, 0);
    func_002E1598(arg0, arg1, arg2, arg3, arg0 * 0x10, arg1 * 0x10, arg2 * 0x10, arg3 * 0x10, 0.0f, 1, 3, 0x80808020);
    func_002D1048(8, data_00672E14, data_00672E18, data_00672E1C, arg0, arg1, arg2, arg3, 0);
    func_0044F2C8(arg0, arg1, arg2, arg3, arg4, a2 << 0x18);
    dlSetBlend(1);
}

extern void * gfxtag;
void dlSetClipTag(s32);
void func_004543B8(void *, void *, void *);
void func_004560E0(void *, void *, void *, f32, f32);
void matrixLookAt(void *, s32 *, s32 *, s32 *);
void memset(void *, s32, s32);

/* Synthesized from m2c (0x004535D0) */
typedef struct UnkObj4535D0_data_006B622C
{
    char pad00[0x63C];
    f32 mField63C; /* 0x63C */
    s32 mField640; /* 0x640 */
} UnkObj4535D0_data_006B622C;
typedef struct UnkObj4535D0_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4535D0_data_0076E90C;
typedef struct UnkObj4535D0_temp_a0
{
    char pad00[0x63C];
    f32 mField63C; /* 0x63C */
} UnkObj4535D0_temp_a0;
typedef struct UnkObj4535D0_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4535D0_temp_t0;
typedef struct UnkObj4535D0_temp_t0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4535D0_temp_t0_2;
typedef struct UnkObj4535D0_sp20
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4535D0_sp20;
typedef struct UnkObj4535D0_sp30
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4535D0_sp30;
typedef struct UnkObj4535D0_sp40
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4535D0_sp40;

typedef struct UnkObj4535D0_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj4535D0_vec;

typedef struct UnkObj4535D0_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj4535D0_tag;

static inline void UnkObj4535D0_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj4535D0_tag *)gfxtag)->op = 0x30;
    ((UnkObj4535D0_tag *)gfxtag)->at = at;
    ((UnkObj4535D0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj4535D0_tag *)gfxtag)->s0C = vif1;
    ((UnkObj4535D0_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj4535D0_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj4535D0_tag *)gfxtag)->at = at;
    ((UnkObj4535D0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj4535D0_tag *)gfxtag)->s0C = vif1;
    ((UnkObj4535D0_tag *)gfxtag)->word = count;
    gfxtag += 0x10;
}

void func_004535D0(void)
{
    UnkObj4535D0_vec pos = { 0.0f, 0.0f, 0.0f };
    UnkObj4535D0_vec eye;
    UnkObj4535D0_vec at;
    UnkObj4535D0_vec up;
    s32 i;

    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    at.x = 0.0f;
    at.y = -0.225f;
    at.z = 0.0f;
    eye.x = 0.0f;
    eye.y = -0.225f;
    eye.z = -1.0f;
    dlSetZB(0);
    dlSetBlend(0xE);
    dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 0x7F);
    if (((UnkObj4535D0_data_006B622C *)data_006B622C)->mField640 & 0x10)
    {
        dlSetBlend(1);
    }
    else
    {
        dlSetBlend(0xE);
    }
    dlSetClipTag(1);
    func_004560E0((u8 *)data_006B622C + 0x1B8, data_006B622C, &pos, 1.0f, ((UnkObj4535D0_data_006B622C *)data_006B622C)->mField63C);
    UnkObj4535D0_ref(4, data_006B622C, 0x01000404, 0x6C048008);
    UnkObj4535D0_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    dlSetZB(0);
    dlSetBlend(2);
    for (i = 0; i < 8; i++)
    {
        func_004560E0((u8 *)data_006B622C + i * 0x44 + 0x41C, data_006B622C, &pos, 1.0f, ((UnkObj4535D0_data_006B622C *)data_006B622C)->mField63C);
    }
    for (i = 0; i < 8; i++)
    {
        func_004560E0((u8 *)data_006B622C + i * 0x44 + 0x1FC, data_006B622C, &pos, 1.0f, ((UnkObj4535D0_data_006B622C *)data_006B622C)->mField63C);
    }
    dlSetBlend(1);
    func_004543B8((u8 *)data_006B622C + 0x140, data_006B622C, &pos);
    func_004543B8((u8 *)data_006B622C + 0x168, data_006B622C, &pos);
    func_004543B8((u8 *)data_006B622C + 0x190, data_006B622C, &pos);
    dlSetBlend(2);
    func_004543B8((u8 *)data_006B622C + 0xC8, data_006B622C, &pos);
    func_004543B8((u8 *)data_006B622C + 0x118, data_006B622C, &pos);
    func_004543B8((u8 *)data_006B622C + 0xF0, data_006B622C, &pos);
    matrixLookAt(data_006B622C, &eye, &at, &up);
    UnkObj4535D0_ref(4, data_006B622C, 0x01000404, 0x6C048008);
    UnkObj4535D0_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    dlSetBlend(1);
    func_002DDCF8(-6, -1, 0, 0, 0);
    dlTextureRectangle(0, 0, data_0066EBAC, data_0066EBB0, 0, 0, data_0066EBAC * 0x10, data_0066EBB0 * 0x10, 0x2D7F63);
    dlSetBlend(2);
    func_002DDCF8(-6, -1, 0, 0, 0);
    dlTextureRectangle(0, 0, data_0066EBAC, data_0066EBB0, 0, 0, data_0066EBAC * 0x10, data_0066EBB0 * 0x10, 0x7F7F7F3C);
    dlSetBlend(1);
    dlFillRectangle(0, 0, data_0066EBAC, data_0066EBB0, 0x3C);
}
