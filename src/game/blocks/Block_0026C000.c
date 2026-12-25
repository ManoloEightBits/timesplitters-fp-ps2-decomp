#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

extern char data_00662908;

/* Synthesized from m2c (0x0026C850) */
typedef struct UnkObj26C850_temp_t2
{
    char pad00[0x173C];
    f32 mField173C; /* 0x173C */
    s32 mField1740; /* 0x1740 */
    s32 mField1744; /* 0x1744 */
    s32 mField1748; /* 0x1748 */
} UnkObj26C850_temp_t2;

void func_0026C850(s32 arg0, s32 arg1, f32 fparg0)
{
    void *temp_t2;

    temp_t2 = (currentplayer->localnum * 0x177C) + &data_00662908;
    ((UnkObj26C850_temp_t2 *)temp_t2)->mField1748 = arg1;
    ((UnkObj26C850_temp_t2 *)temp_t2)->mField1744 = arg0;
    ((UnkObj26C850_temp_t2 *)temp_t2)->mField173C = fparg0;
    ((UnkObj26C850_temp_t2 *)temp_t2)->mField1740 = (s32) fparg0;
}

extern f32 data_00661CF8;
extern s32 data_00668718;
extern char data_00669400;
s32 func_00104B28(s32);
void func_0010F408(s32, void *);
void func_0026D398();
void func_0026D830(s32, void *, f32, f32, f32, f32, f32, f32, f32);
s32 vafmt(const char *, s32);
void dlSetBlend(s32);
void func_0037D9D8(s32 *, f32 *, f32 *);
void func_005D9DB8(void *, s32);
typedef struct UnkObj26DBE0_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj26DBE0_box;
f32 func_00252AF8();

/* Synthesized from m2c (0x0026DBE0) */
typedef struct UnkObj26DBE0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj26DBE0_elem;
typedef struct UnkObj26DBE0_sp0
{
    char pad00[0x100];
} UnkObj26DBE0_sp0;

void func_0026DBE0(void)
{
    char text[0x100];
    s32 mode;
    f32 angle;
    f32 turn;
    f32 left = (f32)((((UnkObj26DBE0_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj26DBE0_box *)&data_00668718)->right) - (((UnkObj26DBE0_box *)&data_00668718)->left + currentwindow->left)) >> 1)) - data_00661CF8 * 104.0f;
    f32 top = (f32)(currentwindow->bottom - ((UnkObj26DBE0_box *)&data_00668718)->bottom) - func_00252AF8();
    f32 right = (f32)((((UnkObj26DBE0_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj26DBE0_box *)&data_00668718)->right) - (((UnkObj26DBE0_box *)&data_00668718)->left + currentwindow->left)) >> 1)) + data_00661CF8 * 104.0f;
    f32 bottom = (f32)(currentwindow->bottom - ((UnkObj26DBE0_box *)&data_00668718)->bottom);
    f32 value;
    f32 wave;

    func_0037D9D8(&mode, &angle, &turn);
    dlSetBlend(1);
    func_0010F408(0x40, text);
    if (mode == 1)
    {
        wave = ((f32 *)&data_00669400)[(s32)((turn * 3.1415927f / 180.0f) * 325.9493f + 0.5f) & 0x7FF] * 0.5f + 0.5f;
        value = ((1.0f < wave ? 1.0f : wave) < 0.0f ? 0.0f : (1.0f < wave ? 1.0f : wave));
        func_005D9DB8(text, vafmt(" %s", func_00104B28(0x1601)));
        func_0026D830(0x6000207F, text, left, top, right, bottom, value, 0.0f, 1.0f);
    }
    if (mode == 2)
    {
        wave = ((f32 *)&data_00669400)[(s32)((-angle * 3.1415927f / 180.0f) * 325.9493f + 0.5f) & 0x7FF] * 0.5f;
        value = ((0.5f < wave ? 0.5f : wave) < -0.5f ? -0.5f : (0.5f < wave ? 0.5f : wave));
        func_005D9DB8(text, vafmt(" %s", func_00104B28(0x15B9)));
        func_0026D830(0x607F4000, text, left, top, right, bottom, value, 0.5f, 1.0f);
    }
    func_0026D398();
}
