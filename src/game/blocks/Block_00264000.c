#include "common/types.h"
#include "game/player.h"
#include "game/view.h"

extern char data_00810EF8;

/* Synthesized from m2c (0x00267958) */
typedef struct UnkObj267958_var_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj267958_var_t3;

void func_00267958(void)
{
    s32 var_a7;
    s32 var_t2;
    void *var_t3;

    for (var_a7 = 0; var_a7 < 4; var_a7++)
    {
        var_t3 = ((var_a7 * 0x120)) + &data_00810EF8;
        var_t2 = 0x11;
        do
        {
            ((UnkObj267958_var_t3 *)var_t3)->mField00 = 0;
            var_t2 -= 1;
            ((UnkObj267958_var_t3 *)var_t3)->mField04 = 0;
            ((UnkObj267958_var_t3 *)var_t3)->mField0C = -1;
            ((UnkObj267958_var_t3 *)var_t3)->mField08 = (f32) -1.0f;
            var_t3 += 0x10;
        } while (var_t2 >= 0);
    }
}

extern s32 data_00668724;
extern u8 data_00628E9D;
extern s32 gameframe;
extern s32 data_00668718;
extern char data_00669400;
extern s32 data_0066EBA8;
extern s32 lvlevelnum;
s32 func_0010AAA8(s32);
s32 func_00104B28(s32);
f32 func_0010B288(s32);
void *func_0013B488(s32);
void func_00266470(s32, s32, s32, s32, f32, f32);
s32 dlSetZB(s32);
s32 dlSetBlend(s32);
extern char data_0071B0E4;
typedef struct UnkObj266600_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj266600_box;

/* Synthesized from m2c (0x00266600) */
typedef struct UnkObj266600_temp_s0
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
} UnkObj266600_temp_s0;

void func_00266600(void)
{
    UnkObj266600_temp_s0 *mode = (UnkObj266600_temp_s0 *)func_0013B488(lvlevelnum);
    f32 time = 1.0f / (f32)data_0066EBA8 * 0.2f * (f32)gameframe;
    f32 part;

    part = ((1.0f < time ? 1.0f : time) < 0.0f ? 0.0f : (1.0f < time ? 1.0f : time));
    if (mode != NULL && part < 1.0f)
    {
        s32 title = func_00104B28(mode->mField00);
        s32 text = func_00104B28(mode->mField02);
        s32 filter = dlSetZB(0);
        s32 blend = dlSetBlend(1);
        s32 font = func_0010AAA8(6);
        f32 textHeight = func_0010B288(text);
        f32 titleHeight = func_0010B288(title);
        f32 low = (f32)(currentwindow->bottom - 0x46) + textHeight;
        f32 x = (f32)(((UnkObj266600_box *)&data_00668718)->left + currentwindow->left);
        f32 y = (f32)(currentwindow->bottom - ((UnkObj266600_box *)&data_00668718)->bottom) < low ? (f32)(currentwindow->bottom - ((UnkObj266600_box *)&data_00668718)->bottom) : low;
        f32 ramp;
        f32 wave = ((f32 *)&data_00669400)[(s32)(((2.0f * part - 0.5f) * 3.1415927f) * 325.9493f + 0.5f) & 0x7FF] * 0.5f + 0.5f;
        s32 colour;
        s32 edge;
        s32 back;
        f32 base;

        ramp = part < 0.5f ? 2.0f * part : 2.0f * (1.0f - part);
        colour = (u8)(s32)(((1.0f < wave ? 1.0f : wave) < 0.0f ? 0.0f : (1.0f < wave ? 1.0f : wave)) * 127.0f) | 0x7F7F7F00;
        edge = (u8)(s32)(((1.0f < wave ? 1.0f : wave) < 0.0f ? 0.0f : (1.0f < wave ? 1.0f : wave)) * 127.0f);
        back = (u8)(s32)(((1.0f < ramp ? 1.0f : ramp) < 0.0f ? 0.0f : (1.0f < ramp ? 1.0f : ramp)) * 127.0f);

        if (data_00628E9D == 0xA && lvnumplayers >= 2)
        {
            y = (f32)(currentwindow->bottom - data_00668724);
        }
        base = y - textHeight;
        func_00266470(title, colour, edge, back, x, base - titleHeight - 5.0f);
        func_00266470(text, colour, edge, back, x, base);
        dlSetZB(filter);
        dlSetBlend(blend);
        func_0010AAA8(font);
    }
}

extern char data_00661D00;
extern s32 data_006627B8;
extern s32 data_006627C8;
extern f32 data_00661CF8;
extern f32 data_00661CFC;
extern char data_00662908;
extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
void func_0024C490();
void dlSelectTextureKick(s32);
void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);
typedef struct UnkObj267670_img
{
    u8 pad00[0x4C];
    u16 w; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 h; /* 0x52 */
} UnkObj267670_img;

/* Synthesized from m2c (0x00267670) */
typedef struct UnkObj267670_currentplayer
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xDF8];
    s32 mFieldE00; /* 0xE00 */
    char padE04[0xC];
    f32 mFieldE10; /* 0xE10 */
    f32 mFieldE14; /* 0xE14 */
    char padE18[0x58C];
    void *mField13A4; /* 0x13A4 */
} UnkObj267670_currentplayer;
typedef struct UnkObj267670_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj267670_temp_s1;
typedef struct UnkObj267670_elem
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj267670_elem;

void func_00267670(void)
{
    s32 *hud = (s32 *)(currentplayer->localnum * 0x177C + &data_00662908);
    UnkObj267670_temp_s1 *sight = (UnkObj267670_temp_s1 *)(*hud * 0x1C + &data_00661D00);
    s32 old = dlSetZB(0xC);

    func_0024C490();
    if (((UnkObj267670_elem *)currentplayer->mField13A4)->mField78 != 0 || currentplayer->mFieldE00 != 0)
    {
        f32 x = (f32)(currentwindow->left + currentwindow->halfwidth + (s32)(((UnkObj267670_currentplayer *)currentplayer)->mFieldE10 * (f32)(s32)((f32)currentwindow->halfwidth * 0.8f)));
        f32 y = (f32)(currentwindow->top + currentwindow->halfheight + (s32)(((UnkObj267670_currentplayer *)currentplayer)->mFieldE14 * (f32)(s32)((f32)currentwindow->halfheight * 0.8f)));

        if (sight->mField0C != -1)
        {
            s32 texture = miscTextureGetNum(sight->mField0C);
            f32 size = sight->mField10;
            s32 font = data_006627B8;
            s32 colour = data_006627C8;

            dlSetBlend(font);
            dlSelectTextureKick(texture);
            if (*hud == 0x28)
            {
                func_002DB640(0, 0, ((UnkObj267670_img *)(texture * 0x68 + *(s32 *)thistexbuf))->w * 0x10, ((UnkObj267670_img *)(texture * 0x68 + *(s32 *)thistexbuf))->h * 0x10, colour, x - size * data_00661CF8, y - size * 0.5f * data_00661CFC, x + size * data_00661CF8, y);
                func_002DB640(0, ((UnkObj267670_img *)(texture * 0x68 + *(s32 *)thistexbuf))->h * 0x10, ((UnkObj267670_img *)(texture * 0x68 + *(s32 *)thistexbuf))->w * 0x10, 0, colour, x - size * data_00661CF8, y, x + size * data_00661CF8, y + size * 0.5f * data_00661CFC);
            }
            else
            {
                func_002DB640(0, 0, ((UnkObj267670_img *)(texture * 0x68 + *(s32 *)thistexbuf))->w * 0x10, ((UnkObj267670_img *)(texture * 0x68 + *(s32 *)thistexbuf))->h * 0x10, colour, x - size * data_00661CF8, y - size * data_00661CFC, x + size * data_00661CF8, y + size * data_00661CFC);
            }
        }
    }
    dlSetZB(old);
}

typedef struct UnkObj2646C8_temp_t3
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj2646C8_temp_t3;
typedef struct UnkObj2646C8_var_t3
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj2646C8_var_t3;
typedef struct UnkObj2646C8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
} UnkObj2646C8_elem;

extern void * data_00664070;
extern char data_0062827C;
extern s32 data_00628290;
extern s32 lvlevelnum;
s32 fptoui(f32);
void func_0010A328(f32, f32, f32);
void func_0010A928(s32, s32, f32);
f32 func_0010B208(s32);
void func_0010D118(s32, s32, f32, f32);
s32 netGetNumLocalPlayers();
s32 func_004D69D0(s32, s32);
s32 netGetGPlayerFromLPlayer(s32);
static inline void drawAt(s32 text, f32 x, f32 y, s32 colour)
{
    func_0010D118(text, colour, x, y);
}

void func_002646C8(s32 arg0, s32 arg1, f32 fparg0)
{
    u16 *names = *(u16 **)&data_00664070;
    s32 first = 0;
    s32 mixed = 0;
    s32 i;

    for (i = netGetNumLocalPlayers() - 1; i >= 0; i--)
    {
        UnkObj2646C8_temp_t3 *player = (UnkObj2646C8_temp_t3 *)((s32)players + netGetGPlayerFromLPlayer(i) * 0x1430);

        if (first != 0 && first != ((UnkObj2646C8_var_t3 *)*(void **)((u8 *)player->mField14 + 0x7C))->mField84)
        {
            mixed = 1;
            break;
        }
        first = ((UnkObj2646C8_var_t3 *)*(void **)((u8 *)player->mField14 + 0x7C))->mField84;
    }
    if (names != NULL && first > 0)
    {
        if (mixed)
        {
            s32 one = func_00104B28(names[1]);
            s32 two = func_00104B28(names[2]);
            s32 old = func_0010AAA8(0x13);
            s32 x;
            s32 y;

            if (lvlevelnum == 0x64)
            {
                one = func_004D69D0(0, -1);
                two = func_004D69D0(1, -1);
            }
            func_0010A928(one, 0, data_00661CF8 * 200.0f);
            x = (s32)((f32)arg0 - (data_00661CF8 * 4.0f + func_0010B208(one)));
            y = (s32)((f32)arg1 - func_0010B288(one) * 0.5f);
            drawAt(one, (f32)x, (f32)y, (((UnkObj2646C8_elem *)&data_00628290)->mField04 & ~0xFF) | (u32)(fparg0 * 96.0f));
            func_0010A928(two, 0, data_00661CF8 * 200.0f);
            x = (s32)((f32)arg0 + data_00661CF8 * 4.0f);
            y = (s32)((f32)arg1 - func_0010B288(two) * 0.5f);
            drawAt(two, (f32)x, (f32)y, (((UnkObj2646C8_elem *)&data_00628290)->mField18 & ~0xFF) | (u32)(fparg0 * 96.0f));
            func_0010A328(1.0f, 1.0f, 1.0f);
            func_0010AAA8(old);
        }
        else
        {
            s32 one = func_00104B28(first == 1 ? names[1] : names[2]);
            s32 old = func_0010AAA8(0x13);
            s32 x;
            s32 y;

            if (lvlevelnum == 0x64)
            {
                one = func_004D69D0(first != 1, -1);
            }
            func_0010A928(one, 0, data_00661CF8 * 200.0f);
            x = (s32)((f32)arg0 - func_0010B208(one) * 0.5f);
            y = (s32)((f32)arg1 - func_0010B288(one) * 0.5f);
            drawAt(one, (f32)x, (f32)y, (((UnkObj2646C8_elem *)(first * 0x14 + &data_0062827C))->mField04 & ~0xFF) | (u32)(fparg0 * 96.0f));
            func_0010A328(1.0f, 1.0f, 1.0f);
            func_0010AAA8(old);
        }
    }
}

extern s32 data_00662810;

/* Synthesized from m2c (0x002679C8) */
typedef struct UnkObj2679C8_var_a0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj2679C8_var_a0;

void func_002679C8(s32 arg0, s32 arg1, s32 arg2)
{
    f32 *e;
    f32 step;
    s32 i;

    for (i = 0; i < 18; i++)
    {
        if ((&data_00662810)[i] == arg1)
        {
            e = (f32 *)(arg0 * 0x120 + &data_00810EF8 + i * 0x10);
            if (e[0] == 0.0f || ((s32 *)e)[3] == arg2)
            {
                e[1] = 5.0f;
                step = (1.0f / (f32)data_0066EBA8) * 5.0f;
                e[0] = step < e[0] ? e[0] : step;
                ((s32 *)e)[3] = arg2;
            }
            break;
        }
    }
}
