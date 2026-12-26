#include "common/types.h"
#include "game/gun.h"
#include "game/view.h"
#include "game/player.h"

void func_0010AAA8(s32);

/* Synthesized from m2c (0x00255F28) */
typedef struct UnkObj255F28_temp_t3
{
    char pad00[0xC1C];
    void *mFieldC1C; /* 0xC1C */
} UnkObj255F28_temp_t3;
typedef struct UnkObj255F28_temp_t3_2
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj255F28_temp_t3_2;

void func_00255F28(void)
{
    char unused[0x90];
    void *temp_t3;
    void *temp_t3_2;

    temp_t3 = (*(void **)((u8 *)(currentplayer->prop) + 0x7C));
    if (temp_t3 != ((void *)0))
    {
        temp_t3_2 = ((UnkObj255F28_temp_t3 *)temp_t3)->mFieldC1C;
        if ((temp_t3_2 != ((void *)0)) && (((UnkObj255F28_temp_t3_2 *)temp_t3_2)->mField7C != 0))
        {
            func_0010AAA8(0x12);
        }
    }
}

extern f32 data_00615DD8;
extern f32 data_00661CF8;
extern f32 data_00661CFC;
extern s32 data_00668718;
extern s32 * thistexbuf;
void func_0010D118(void *, s32, f32, f32);
s32 miscTextureGetNum(s32);
s32 func_00251538(s32);
void func_00278058(s32, s32, f32 *);
void dlSelectTextureKick(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_002E5810(s32);
void func_005D9A18(void *, const char *, ...);
typedef struct UnkObj256810_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj256810_box;
typedef struct UnkObj256810_img
{
    u8 pad00[0x4C];
    u16 w; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 h; /* 0x52 */
} UnkObj256810_img;
void dlSetBlend(s32);
static inline f32 UnkObj256810_near(f32 a, f32 b)
{
    f32 same = a - b;
    f32 above = a - (b + 360.0f);
    f32 below = a - (b - 360.0f);

    if (fabsf(same) < fabsf(above))
    {
        return fabsf(same) < fabsf(below) ? same : below;
    }
    return fabsf(above) < fabsf(below) ? above : below;
}

/* Synthesized from m2c (0x00256810) */
typedef struct UnkObj256810_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj256810_temp_s0;
typedef struct UnkObj256810_temp_s3
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
    char pad28[0x44];
    void *mField6C; /* 0x6C */
} UnkObj256810_temp_s3;
typedef struct UnkObj256810_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj256810_temp_t2;
typedef struct UnkObj256810_temp_t3
{
    char pad00[0xC1C];
    void *mFieldC1C; /* 0xC1C */
} UnkObj256810_temp_t3;
typedef struct UnkObj256810_temp_t3_2
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj256810_temp_t3_2;
typedef struct UnkObj256810_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x20];
    s32 mField30; /* 0x30 */
    char pad34[0xB0];
    s32 mFieldE4; /* 0xE4 */
} UnkObj256810_elem;
typedef struct UnkObj256810_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x7C];
} UnkObj256810_sp10;

void func_00256810(void)
{
    char text[0x80];
    f32 yaw;
    s32 wide = (s32)(data_00661CF8 * 15.0f);
    s32 high = (s32)(data_00661CFC * 15.0f);
    UnkObj256810_temp_t3 *thing = (UnkObj256810_temp_t3 *)*(void **)((u8 *)currentplayer->prop + 0x7C);

    if (thing != NULL && thing->mFieldC1C != NULL)
    {
        UnkObj256810_temp_s3 *gun = (UnkObj256810_temp_s3 *)((UnkObj256810_temp_t3_2 *)thing->mFieldC1C)->mField7C;

        if (gun != NULL)
        {
            UnkObj256810_temp_s0 *info = (UnkObj256810_temp_s0 *)((u8 *)(s32)data_00682F2C + ((UnkObj256810_elem *)gun->mField6C)->mField30 * 0x29C);
            s32 y;
            s32 x;
            s32 ammo;
            s32 texture;

            func_0010AAA8(0x15);
            ammo = info->mField14;
            y = (s32)((f32)(currentwindow->bottom - ((UnkObj256810_box *)&data_00668718)->bottom) - data_00615DD8 - 12.0f);
            if (ammo > 0 && ammo < 0x2C)
            {
                s32 width = func_00251538(func_002E5810(ammo));

                func_005D9A18(&text, "%d", ((s32 *)((u8 *)gun + 0xE4))[ammo]);
                x = (currentwindow->right - ((UnkObj256810_box *)&data_00668718)->right) - width - 0x28;
                func_0010D118(&text, 0x7F7F7F80, (f32)x, (f32)y);
            }
            texture = miscTextureGetNum(0x119);
            x = (((UnkObj256810_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj256810_box *)&data_00668718)->right) - (((UnkObj256810_box *)&data_00668718)->left + currentwindow->left)) >> 1);
            y = (((UnkObj256810_box *)&data_00668718)->top + currentwindow->top) + (((currentwindow->bottom - ((UnkObj256810_box *)&data_00668718)->bottom) - (((UnkObj256810_box *)&data_00668718)->top + currentwindow->top)) >> 1);
            func_00278058((u8 *)currentplayer->view + 0x334, 0, &yaw);
            x = (s32)((f32)x + UnkObj256810_near(yaw, gun->mField24) * 3.1415927f / 180.0f / 1.5707964f * (f32)currentwindow->width);
            y = (s32)((f32)y - UnkObj256810_near(-currentplayer->diry, gun->mField1C) * 3.1415927f / 180.0f / 2.0734513f * (f32)currentwindow->height);
            dlSetBlend(2);
            dlSelectTextureKick(texture);
            dlTextureRectangle(x - wide, y - high, x + wide, y + high, 0, 0, ((UnkObj256810_img *)(texture * 0x68 + *(s32 *)thistexbuf))->w * 0x10, ((UnkObj256810_img *)(texture * 0x68 + *(s32 *)thistexbuf))->h * 0x10, 0x192332DC);
        }
    }
}
