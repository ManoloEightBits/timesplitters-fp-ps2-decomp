#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x00268000..0x0026BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0026A4D8()
{
}

extern char data_00662908;

/* Synthesized from m2c (0x0026A288) */
typedef struct UnkObj26A288
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj26A288;
typedef struct UnkObj26A288_temp_t2
{
    char pad00[0x1750];
    s32 mField1750; /* 0x1750 */
    s32 mField1754; /* 0x1754 */
    char pad1758[0x4];
    s32 mField175C; /* 0x175C */
    s32 mField1760; /* 0x1760 */
} UnkObj26A288_temp_t2;

void func_0026A288(UnkObj26A288 *arg0)
{
    s32 temp_t3;
    void *temp_t2;

    temp_t3 = arg0->mField04;
    if (temp_t3 >= 0)
    {
        temp_t2 = (temp_t3 * 0x177C) + &data_00662908;
        if (((UnkObj26A288_temp_t2 *)temp_t2)->mField1750 == 0)
        {
            ((UnkObj26A288_temp_t2 *)temp_t2)->mField175C = 0;
            ((UnkObj26A288_temp_t2 *)temp_t2)->mField1760 = 0;
        }
        ((UnkObj26A288_temp_t2 *)temp_t2)->mField1754 = 0;
        ((UnkObj26A288_temp_t2 *)temp_t2)->mField1750 = 1;
    }
}

/* Synthesized from m2c (0x0026A490) */
typedef struct UnkObj26A490_elem
{
    char pad00[0x1750];
    s32 mField1750; /* 0x1750 */
} UnkObj26A490_elem;

void func_0026A490(void)
{
    s32 temp_t3;

    temp_t3 = currentplayer->localnum;
    if (temp_t3 >= 0)
    {
        ((UnkObj26A490_elem *)(u8 *)(((temp_t3 * 0x177C) + &data_00662908)))->mField1750 = 3;
    }
}

/* Synthesized from m2c (0x0026A2E0) */
typedef struct UnkObj26A2E0_elem
{
    char pad00[0x1764];
    s32 mField1764; /* 0x1764 */
} UnkObj26A2E0_elem;

void func_0026A2E0(void)
{
    s32 temp_t2;

    temp_t2 = currentplayer->localnum;
    if (temp_t2 >= 0)
    {
        ((UnkObj26A2E0_elem *)(u8 *)(((temp_t2 * 0x177C) + &data_00662908)))->mField1764 = 0;
    }
    func_0026A288(currentplayer);
    return;
}

/* Synthesized from m2c (0x0026A338) */
typedef struct UnkObj26A338_elem
{
    char pad00[0x1764];
    s32 mField1764; /* 0x1764 */
} UnkObj26A338_elem;

void func_0026A338(void)
{
    s32 temp_t2;

    temp_t2 = currentplayer->localnum;
    if (temp_t2 >= 0)
    {
        ((UnkObj26A338_elem *)(u8 *)(((temp_t2 * 0x177C) + &data_00662908)))->mField1764 = 0;
    }
    func_0026A288(currentplayer);
    return;
}

/* Synthesized from m2c (0x0026A390) */
typedef struct UnkObj26A390_temp_t2
{
    char pad00[0x1764];
    f32 mField1764; /* 0x1764 */
} UnkObj26A390_temp_t2;

void func_0026A390(void)
{
    f32 temp_f0;
    f32 var_f2;
    s32 temp_t3;
    void *temp_t2;

    temp_t3 = currentplayer->localnum;
    if (temp_t3 >= 0)
    {
        temp_t2 = (temp_t3 * 0x177C) + &data_00662908;
        temp_f0 = ((UnkObj26A390_temp_t2 *)temp_t2)->mField1764 + 1.0f;
        var_f2 = 1.0f;
        if (!(1.0f < temp_f0))
        {
            var_f2 = temp_f0;
        }
        ((UnkObj26A390_temp_t2 *)temp_t2)->mField1764 = var_f2;
    }
    func_0026A288(currentplayer);
    return;
}

/* Synthesized from m2c (0x0026A410) */
typedef struct UnkObj26A410_temp_t2
{
    char pad00[0x1764];
    f32 mField1764; /* 0x1764 */
} UnkObj26A410_temp_t2;

void func_0026A410(void)
{
    f32 temp_f0;
    f32 var_f2;
    s32 temp_t3;
    void *temp_t2;

    temp_t3 = currentplayer->localnum;
    if (temp_t3 >= 0)
    {
        temp_t2 = (temp_t3 * 0x177C) + &data_00662908;
        temp_f0 = ((UnkObj26A410_temp_t2 *)temp_t2)->mField1764 + -1.0f;
        var_f2 = -1.0f;
        if (!(temp_f0 < -1.0f))
        {
            var_f2 = temp_f0;
        }
        ((UnkObj26A410_temp_t2 *)temp_t2)->mField1764 = var_f2;
    }
    func_0026A288(currentplayer);
    return;
}

extern s32 data_00661CE0;
s32 func_0018E8D0(s32, void *, void *, s32, s32);

/* Synthesized from m2c (0x0026A4F8) */
typedef struct UnkObj26A4F8_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj26A4F8_sp0;

void func_0026A4F8(void)
{
    UnkObj26A4F8_sp0 sp0;

    sp0.mField00 = 0;
    sp0.mField04 = 0;
    sp0.mField08 = 0;
    data_00661CE0 = func_0018E8D0(0xE5, &sp0, &sp0, 0, 0);
}

extern s32 gameframe;
extern f32 data_00661CF8;
extern f32 data_00661CFC;
extern s32 data_00668718;
extern char data_00669400;
extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlSetBlend(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
typedef struct UnkObj268840_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj268840_box;
typedef struct UnkObj268840_img
{
    u8 pad00[0x4C];
    u16 w; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 h; /* 0x52 */
} UnkObj268840_img;

/* Synthesized from m2c (0x00268840) */
typedef struct UnkObj268840_currentplayer
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xDF8];
    s32 mFieldE00; /* 0xE00 */
    char padE04[0xC];
    f32 mFieldE10; /* 0xE10 */
    f32 mFieldE14; /* 0xE14 */
    char padE18[0x4];
    s32 mFieldE1C; /* 0xE1C */
} UnkObj268840_currentplayer;

void func_00268840(void)
{
    if (currentplayer->localnum >= 0)
    {
        f32 *hud = (f32 *)(currentplayer->localnum * 0x177C + &data_00662908);
        UnkObj268840_currentplayer *player;
        s32 colour;
        s32 size = ((UnkObj268840_currentplayer *)currentplayer)->mFieldE1C != 0 ? 0xA : 0xC;
        f32 light = 255.0f;
        s32 texture = miscTextureGetNum(0x11E);
        s32 x = (((UnkObj268840_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj268840_box *)&data_00668718)->right) - (((UnkObj268840_box *)&data_00668718)->left + currentwindow->left)) >> 1);
        s32 y = (((UnkObj268840_box *)&data_00668718)->top + currentwindow->top) + (((currentwindow->bottom - ((UnkObj268840_box *)&data_00668718)->bottom) - (((UnkObj268840_box *)&data_00668718)->top + currentwindow->top)) >> 1);

        dlSetBlend(1);
        dlSelectTextureKick(texture);
        player = (UnkObj268840_currentplayer *)currentplayer;
        if (((player_s *)player)->mFieldE00 != 0)
        {
            x += (s32)(player->mFieldE10 * (f32)(s32)((f32)currentwindow->halfwidth * 0.8f));
            y += (s32)(player->mFieldE14 * (f32)(s32)((f32)currentwindow->halfheight * 0.8f));
        }
        else
        {
            light = (((f32 *)&data_00669400)[(s32)(((f32)(gameframe % 30) / 30.0f) * 325.9493f + 0.5f) & 0x7FF] * 0.5f + 0.5f) * 70.0f + 80.0f;
        }
        if (player->mFieldE1C != 0)
        {
            light = (f32)(gameframe % 15) / 15.0f * 155.0f + 100.0f;
        }
        colour = (u8)(u32)(hud[1] * light) | 0x3C231900;
        dlTextureRectangle((s32)((f32)x - (f32)size * data_00661CF8), (s32)((f32)y - (f32)size * data_00661CFC), (s32)((f32)x + (f32)size * data_00661CF8), (s32)((f32)y + (f32)size * data_00661CFC), 0, 0, ((UnkObj268840_img *)(texture * 0x68 + *(s32 *)thistexbuf))->w * 0x10, ((UnkObj268840_img *)(texture * 0x68 + *(s32 *)thistexbuf))->h * 0x10, colour);
    }
}

extern void * data_00620004;
extern void * data_0062021C;
extern void * data_00621438;
extern u8 data_00628E9D;
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x00268E30) */
typedef struct UnkObj268E30_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj268E30_elem;

f32 func_00268E30(f32 fparg0)
{
    if (netGetNumLocalPlayers() == 2 || (netGetNumLocalPlayers() == 3 && currentplayer != NULL && currentplayer->localnum == 0))
    {
        if (!(data_00628E9D == 0xA && lvnumplayers >= 2) || (players != NULL && *(void **)((u8 *)players + 0x1438) != NULL && (*(s32 *)(*(u8 **)((u8 *)players + 0x1438) + 0x21C) & 1)))
        {
            return 2.0f * ((f32)((currentwindow->bottom - ((UnkObj268E30_elem *)&data_00668718)->mField0C) - (((UnkObj268E30_elem *)&data_00668718)->mField04 + currentwindow->top)) * fparg0 * 0.01f);
        }
    }
    return (f32)((currentwindow->bottom - ((UnkObj268E30_elem *)&data_00668718)->mField0C) - (((UnkObj268E30_elem *)&data_00668718)->mField04 + currentwindow->top)) * fparg0 * 0.01f;
}

extern char data_00682F30;

/* Synthesized from m2c (0x00269628) */
typedef struct UnkObj269628_temp_a7
{
    char pad00[0x590];
    u8 mField590; /* 0x590 */
} UnkObj269628_temp_a7;
typedef struct UnkObj269628_elem
{
    char pad00[0x558];
    u8 mField558; /* 0x558 */
} UnkObj269628_elem;

s32 func_00269628(s32 arg0)
{
    s32 model;
    s32 anim;
    void *temp_a7;

    temp_a7 = *(void **)((u8 *)currentplayer->prop + 0x7C);
    if (arg0 != 0 && ((UnkObj269628_elem *)(arg0 + (s32)temp_a7))->mField558 != 0 && (model = *(s32 *)((arg0 * 0x14) + (s32)&data_00682F30), (*(s32 *)((arg0 * 0x3C) + (s32)&data_006834A8) & 0x10) == 0))
    {
        if (arg0 == 1 && ((UnkObj269628_temp_a7 *)temp_a7)->mField590 != 0)
        {
            anim = -1;
        }
        else if (model != -1)
        {
            anim = model;
        }
        else
        {
            anim = 0x119;
        }
    }
    else
    {
        anim = -1;
    }
    return anim;
}
