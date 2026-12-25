#include "common/types.h"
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
extern s32 data_00628F80;
extern s32 data_00668718;
extern char data_00669400;
extern s32 data_0066EBA8;
extern s32 lvlevelnum;
extern s32 lvnumplayers;
s32 func_0010AAA8(s32);
s32 func_00104B28(s16);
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
typedef struct UnkObj266600_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj266600_elem;

void func_00266600(void)
{
    UnkObj266600_temp_s0 *mode = (UnkObj266600_temp_s0 *)func_0013B488(lvlevelnum);
    f32 time = 1.0f / (f32)data_0066EBA8 * 0.2f * (f32)data_00628F80;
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
