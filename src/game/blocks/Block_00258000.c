#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

/* Synthesized from m2c (0x00258918) */
void func_00258918(void)
{

}

extern f32 data_00661CF8;
extern f32 data_00661CFC;
extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlSetBlend(s32);
void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x002596D8) */
typedef struct UnkObj2596D8_temp_s0
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj2596D8_temp_s0;
typedef struct UnkObj2596D8_temp_t3
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj2596D8_temp_t3;

void func_002596D8(f32 fparg0, f32 fparg1)
{
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f20;
    s32 temp_v0;
    void *temp_s0;
    void *temp_t3;

    temp_t3 = (*(void **)((u8 *)((*(void **)((u8 *)(currentplayer->prop) + 0x7C))) + 0xC1C));
    if ((temp_t3 != ((void *)0)) && (((UnkObj2596D8_temp_t3 *)temp_t3)->mField94 == 0))
    {
        temp_f20 = 15.0f;
        temp_v0 = miscTextureGetNum(0x119);
        dlSelectTextureKick(temp_v0);
        dlSetBlend(2);
        temp_f12 = data_00661CF8 * temp_f20;
        temp_f13 = data_00661CFC * temp_f20;
        temp_s0 = (temp_v0 * 0x68) + *thistexbuf;
        func_002DB640(0, 0, ((UnkObj2596D8_temp_s0 *)temp_s0)->mField4C * 0x10, ((UnkObj2596D8_temp_s0 *)temp_s0)->mField52 * 0x10, 0x4B141464, fparg0 - temp_f12, fparg1 - temp_f13, fparg0 + temp_f12, fparg1 + temp_f13);
    }
    return;
}

void dlFillRectangle(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0025BF88) */
void func_0025BF88(void)
{
    s32 temp_f0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;

    temp_s4 = currentwindow->right;
    temp_s3 = currentwindow->left;
    temp_f0 = (s32) ((f32) currentwindow->height * 0.15f);
    char *tmp1 = currentwindow->bottom;
    temp_s1 = currentwindow->top + temp_f0;
    temp_s0 = tmp1 - temp_f0;
    dlSetBlend(1);
    dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, temp_s1, 0x7F);
    dlFillRectangle(currentwindow->left, temp_s0, currentwindow->right + 1, currentwindow->bottom + 1, 0x7F);
    dlFillRectangle(currentwindow->left, temp_s1, temp_s3, temp_s0, 0x7F);
    dlFillRectangle(temp_s4, temp_s1, currentwindow->right + 1, temp_s0, 0x7F);
    return;
}

extern s32 data_00668718;
s32 func_00104B28(s32);
s32 func_0010AAA8(s32);
void func_0010D118(s32, s32, f32, f32);
void func_002577E8();
void func_002597D0(s32 arg0, f32 fparg0);
s32 netGetNumLocalPlayers();
s32 func_0039A8E0(void *);

/* Synthesized from m2c (0x0025A808) */
typedef struct UnkObj25A808_temp_a0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj25A808_temp_a0;
typedef struct UnkObj25A808_temp_a7
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
} UnkObj25A808_temp_a7;
typedef struct UnkObj25A808_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj25A808_temp_s0;
typedef struct UnkObj25A808_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj25A808_elem;

void func_0025A808(void)
{
    void *temp_a0;
    void *temp_a7;
    void *temp_s0;

    temp_a0 = (*(void **)((u8 *)((*(void **)((u8 *)(currentplayer->prop) + 0x7C))) + 0xC1C));
    temp_s0 = ((UnkObj25A808_temp_a0 *)temp_a0)->mField7C;
    if (func_0039A8E0(temp_a0) != 0)
    {
        dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 0x7F);
    }
    else
    {
        func_002597D0(0x7F, 0.59f);
    }
    func_0010AAA8(!(netGetNumLocalPlayers() < 3) ? 3 : 7);
    func_0010D118(func_00104B28(((UnkObj25A808_temp_s0 *)temp_s0)->mField14), 0x64645064, (f32) (((UnkObj25A808_elem *)(u8 *)(&data_00668718))->mField00 + ((UnkObj25A808_temp_a7 *)currentwindow)->mField00) + 1e+01f, (f32) (((UnkObj25A808_elem *)(u8 *)(&data_00668718))->mField04 + ((UnkObj25A808_temp_a7 *)currentwindow)->mField14) + 1e+01f);
    func_002577E8();
    return;
}

extern f32 data_00615DD8;
extern s32 data_00662678;
void func_0010CE38(s32 *, s32 *, void *, s32);
void func_0010D158(void *, s32, s32, f32, f32);
void func_0010F408(s32, void *);
void func_0035A268();
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x00259FC0) */
typedef struct UnkObj259FC0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj259FC0_elem;
typedef struct UnkObj259FC0_sp0
{
    char pad00[0x100];
} UnkObj259FC0_sp0;

void func_00259FC0(void)
{
    UnkObj259FC0_sp0 sp0;
    s32 sp100;
    s32 sp104;
    s32 temp_s0;
    s32 x;
    s32 temp_s0_2;
    s32 temp_s4;

    temp_s0 = ((UnkObj259FC0_elem *)(u8 *)(&data_00668718))->mField00 + currentwindow->left;
    func_0035A268();
    x = temp_s0 + 0xA;
    temp_s0_2 = temp_s0 + 0x23;
    func_002597D0(0x7F, 0.69f);
    func_0010AAA8(data_00662678);
    temp_s4 = func_00104B28(0x15D9);
    sp100 = x;
    sp104 = (s32) ((f32) (currentwindow->bottom - ((UnkObj259FC0_elem *)(u8 *)(&data_00668718))->mField0C) - (data_00615DD8 * 1.1f));
    func_0010F408(currentplayer->mField24, &sp0);
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    func_005DA1B8(&sp0, temp_s4);
    sp100 = temp_s0_2;
    func_0010D158(&sp0, 0x64646480, 0x1E1E1E80, (f32) temp_s0_2, (f32) sp104);
    return;
}

extern s32 lvlevelnum;
void func_00247240(s32, s32, s32, void *);

/* Synthesized from m2c (0x00259A38) */
typedef struct UnkObj259A38_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj259A38_elem;
typedef struct UnkObj259A38_sp0
{
    char pad00[0x100];
} UnkObj259A38_sp0;

void func_00259A38(void)
{
    UnkObj259A38_sp0 sp0;
    s32 sp100;
    s32 sp104;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_s6;
    s32 temp_s7;

    temp_s1 = ((UnkObj259A38_elem *)(u8 *)(&data_00668718))->mField00 + currentwindow->left;
    temp_s2 = (lvlevelnum == 0x16) ? 4 : 3;
    temp_s7 = temp_s1 + 0xA;
    func_002597D0(0x7F, 0.69f);
    temp_s1_2 = temp_s1 + 0x23;
    temp_f21 = 1.3f;
    temp_f20 = (f32) temp_s1_2;
    func_0010AAA8(data_00662678);
    temp_s6 = func_00104B28(0x15AC);
    sp100 = temp_s7;
    sp104 = (s32) ((f32) (currentwindow->bottom - ((UnkObj259A38_elem *)(u8 *)(&data_00668718))->mField0C) - (data_00615DD8 * (f32) temp_s2 * temp_f21));
    func_0010F408(currentplayer->mField24, &sp0);
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    func_005DA1B8(&sp0, temp_s6);
    sp100 = temp_s1_2;
    func_0010D158(&sp0, 0x64646480, 0x1E1E1E80, temp_f20, (f32) sp104);
    temp_s6 = func_00104B28(0x15AD);
    sp100 = temp_s7;
    sp104 = (s32) ((f32) sp104 + (data_00615DD8 * temp_f21));
    func_0010F408(currentplayer->mField20, &sp0);
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    func_005DA1B8(&sp0, temp_s6);
    sp100 = temp_s1_2;
    func_0010D158(&sp0, 0x64646480, 0x1E1E1E80, temp_f20, (f32) sp104);
    temp_a2 = func_00104B28(0x15AE);
    sp100 = temp_s7;
    sp104 = (s32) ((f32) sp104 + (data_00615DD8 * temp_f21));
    func_00247240(1, 3, temp_a2, &sp0);
    func_0010D158(&sp0, 0x64646480, 0x1E1E1E80, (f32) sp100, (f32) sp104);
    if (lvlevelnum == 0x16)
    {
        temp_a2_2 = func_00104B28(0x15B6);
        sp100 = temp_s7;
        sp104 = (s32) ((f32) sp104 + (data_00615DD8 * temp_f21));
        func_00247240(0, 1, temp_a2_2, &sp0);
        func_0010D158(&sp0, 0x64646480, 0x1E1E1E80, (f32) sp100, (f32) sp104);
    }
    return;
}

/* Synthesized from m2c (0x0025A108) */
typedef struct UnkObj25A108_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj25A108_elem;
typedef struct UnkObj25A108_sp0
{
    char pad00[0x100];
} UnkObj25A108_sp0;

void func_0025A108(void)
{
    UnkObj25A108_sp0 sp0;
    s32 sp100;
    s32 sp104;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_f0;
    s32 temp_s1;
    s32 temp_s5;
    s32 temp_s6;

    temp_s1 = ((UnkObj25A108_elem *)(u8 *)(&data_00668718))->mField00 + currentwindow->left;
    temp_s5 = temp_s1 + 0xA;
    temp_f22 = 1.2f;
    func_0010AAA8(data_00662678);
    temp_f21 = 1.5f;
    temp_s6 = func_00104B28(0x15D6);
    sp100 = temp_s5;
    sp104 = (s32) ((f32) (((UnkObj25A108_elem *)(u8 *)(&data_00668718))->mField04 + currentwindow->top) + (data_00615DD8 * temp_f22));
    func_0010F408(2, &sp0);
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    func_005DA1B8(&sp0, temp_s6);
    temp_f0 = (s32) ((f32) (temp_s1 + 0x23) + 5.0f);
    sp100 = temp_f0;
    temp_f20 = (f32) temp_f0;
    func_0010D158(&sp0, 0x64646480, 0x1E1E1E80, temp_f20, (f32) sp104);
    temp_s6 = func_00104B28(0xF5B);
    sp100 = temp_s5;
    sp104 = (s32) ((f32) sp104 + (data_00615DD8 * temp_f22));
    func_0010F408(0x40, &sp0);
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    func_005DA1B8(&sp0, temp_s6);
    sp100 = temp_f0;
    func_0010D158(&sp0, 0x64646480, 0x1E1E1E80, temp_f20, (f32) sp104);
    func_0010F408(0x80, &sp0);
    sp100 = temp_s1 + 0x6E;
    sp104 = (s32) ((f32) (currentwindow->bottom - ((UnkObj25A108_elem *)(u8 *)(&data_00668718))->mField0C) - (data_00615DD8 * temp_f21));
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    func_0010F408(0x10, &sp0);
    sp100 = temp_s1 + 0xE5;
    sp104 = (s32) ((f32) (currentwindow->bottom - ((UnkObj25A108_elem *)(u8 *)(&data_00668718))->mField0C) - (data_00615DD8 * temp_f21));
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    func_0010F408(0x20, &sp0);
    sp100 = temp_s1 + 0x15C;
    sp104 = (s32) ((f32) (currentwindow->bottom - ((UnkObj25A108_elem *)(u8 *)(&data_00668718))->mField0C) - (data_00615DD8 * temp_f21));
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    return;
}

extern s32 data_006627AC;
extern s32 updateframesi;
extern s32 data_0066EBA8;
extern s32 * thistexbuf;
f32 func_0010B208(void *);
s32 func_0013B400();
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void *func_0039F310(void *);
typedef struct UnkObj25A428_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj25A428_box;
typedef struct UnkObj25A428_temp_s0
{
    u8 pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj25A428_temp_s0;
typedef struct UnkObj25A428_temp_t2
{
    u8 pad00[0x4C];
    u16 mField4C; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 mField52; /* 0x52 */
} UnkObj25A428_temp_t2;
typedef struct UnkObj25A428_sp118
{
    u8 pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj25A428_sp118;

void func_0025A428(void)
{
    char text[0x100];
    s32 x;
    s32 y;
    UnkObj25A428_sp118 *state;
    s32 left = (((UnkObj25A428_box *)&data_00668718)->left + currentwindow->left) + 0xA;
    UnkObj25A428_temp_s0 *thing = (UnkObj25A428_temp_s0 *)func_0039F310(currentplayer->prop);
    s32 texture = miscTextureGetNum(0x104);
    s32 w = ((UnkObj25A428_temp_t2 *)(texture * 0x68 + *(s32 *)thistexbuf))->mField4C * 0x10;
    s32 h = ((UnkObj25A428_temp_t2 *)(texture * 0x68 + *(s32 *)thistexbuf))->mField52 * 0x10;
    s32 font = func_0010AAA8(data_00662678);

    if (thing != NULL)
    {
        s32 message;

        state = (UnkObj25A428_sp118 *)thing->mField7C;
        if (func_0013B400() != 0)
        {
            message = func_00104B28(0x1608);
        }
        else
        {
            message = func_00104B28(0x15FB);
        }
        x = (s32)((f32)((currentwindow->right - ((UnkObj25A428_box *)&data_00668718)->right) - 0xA) - func_0010B208(message) - 10.0f - 16.0f);
        y = (((UnkObj25A428_box *)&data_00668718)->top + currentwindow->top) + 0xA;
        dlSetBlend(1);
        dlSelectTextureKick(texture);
        dlTextureRectangle(x, y, x + 0x10, y + 0x10, 0, 0, w, h, 0x7F7F7F7F);
        data_006627AC = (data_006627AC + updateframesi) % (data_0066EBA8 * 2);
        if (data_006627AC < data_0066EBA8)
        {
            x = (s32)((f32)((currentwindow->right - ((UnkObj25A428_box *)&data_00668718)->right) - 0xA) - func_0010B208(message));
            y = (((UnkObj25A428_box *)&data_00668718)->top + currentwindow->top) + 0xA;
            func_0010D158(message, 0x64646480, 0x1E1E1E80, (f32)x, (f32)y);
        }
        if (func_0013B400() == 0)
        {
            s32 indent = left + 0x19;
            s32 line = func_00104B28(0x15FA);
            f32 fx = (f32)indent;

            x = left;
            y = (s32)((f32)(currentwindow->bottom - ((UnkObj25A428_box *)&data_00668718)->bottom) - data_00615DD8 * 1.1f);
            func_0010F408(0x20, text);
            func_0010CE38(&x, &y, text, 0x64646480);
            func_005DA1B8(text, line);
            x = indent;
            func_0010D158(text, 0x64646480, 0x1E1E1E80, fx, (f32)y);
            if (!(state->mField24 & 1))
            {
                line = func_00104B28(0x15FC);
                x = left;
                y = (s32)((f32)y - data_00615DD8 * 1.1f);
                func_0010F408(0x10, text);
                func_0010CE38(&x, &y, text, 0x64646480);
                func_005DA1B8(text, line);
                x = indent;
                func_0010D158(text, 0x64646480, 0x1E1E1E80, fx, (f32)y);
            }
            func_0010AAA8(font);
        }
    }
}

void dlSetZB(s32);
typedef struct UnkObj2597D0_img
{
    u8 pad00[0x4C];
    u16 w; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 h; /* 0x52 */
} UnkObj2597D0_img;

/* Synthesized from m2c (0x002597D0) */
typedef struct UnkObj2597D0_temp_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj2597D0_temp_t2;
typedef struct UnkObj2597D0_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj2597D0_temp_t3;

void func_002597D0(s32 arg0, f32 fparg0)
{
    s32 colour = arg0 & 0xFF;
    s32 midx = currentwindow->midx;
    f32 size = (f32)(s32)((f32)currentwindow->height * fparg0);
    s32 midy = currentwindow->midy;
    s32 left = (s32)((f32)midx - size * data_00661CF8);
    s32 right = (s32)((f32)midx + size * data_00661CF8);
    s32 top = (s32)((f32)midy - size * data_00661CFC);
    s32 bottom = (s32)((f32)midy + size * data_00661CFC);
    s32 texture = miscTextureGetNum(0x295);
    s32 w = ((UnkObj2597D0_img *)(texture * 0x68 + *(s32 *)thistexbuf))->w * 0x10;
    s32 h = ((UnkObj2597D0_img *)(texture * 0x68 + *(s32 *)thistexbuf))->h * 0x10;

    dlSetBlend(1);
    dlSetZB(0);
    dlSelectTextureKick(texture);
    dlTextureRectangle(left, top, midx, midy, 0, 0, w, h, colour);
    dlTextureRectangle(left, midy, midx, bottom, 0, h, w, 0, colour);
    dlTextureRectangle(midx, top, right, midy, w, 0, 0, h, colour);
    dlTextureRectangle(midx, midy, right, bottom, w, h, 0, 0, colour);
    if (currentwindow->left < left)
    {
        dlFillRectangle(currentwindow->left, currentwindow->top, left, currentwindow->bottom, colour);
    }
    if (right < currentwindow->right)
    {
        dlFillRectangle(right, currentwindow->top, currentwindow->right, currentwindow->bottom, colour);
    }
}
