#include "common/types.h"
#include "game/unk_006C3E60.h"
#include "game/view.h"

// Functions of 0x00490000..0x00493FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C44F8;
extern f32 data_006C44FC;
extern f32 data_006C4500;
extern f32 data_006C4504;

void func_00490700(f32 fparg0, f32 fparg1)
{
    f32 temp_f0;
    f32 temp_f1;

    temp_f0 = data_006C44F0 + fparg0;
    temp_f1 = data_006C44F4 + fparg1;
    data_006C44F0 = temp_f0;
    data_006C44F4 = temp_f1;
    data_006C44F8 = temp_f0 + data_006C4500;
    data_006C44FC = temp_f1 + data_006C4504;
}

extern f32 data_006C4508;
extern f32 data_006C450C;
extern f32 data_006C4510;
extern f32 data_006C4514;

/* Synthesized from m2c (0x004906A0) */
void func_004906A0(f32 fparg0, f32 fparg1)
{
    data_006C450C = fparg1;
    data_006C4508 = fparg0;
    data_006C4510 = 1.0f / fparg0;
    data_006C4514 = 1.0f / fparg1;
}

extern s32 data_006C44E8;
extern s32 data_006C44EC;

/* Synthesized from m2c (0x00490370) */
void func_00490370(void)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f4_2;

    temp_f4 = (f32) data_006C44EC;
    temp_f2 = (f32) data_006C44E8;
    temp_f2_2 = temp_f2 / data_006C4500;
    data_006C44F8 = data_006C44F0 + data_006C4500;
    temp_f0 = data_006C4500 * (temp_f4 / temp_f2);
    data_006C4504 = temp_f0;
    temp_f4_2 = temp_f4 / temp_f0;
    data_006C4508 = temp_f2_2;
    data_006C44FC = data_006C44F4 + temp_f0;
    data_006C450C = temp_f4_2;
    data_006C4510 = 1.0f / temp_f2_2;
    data_006C4514 = 1.0f / temp_f4_2;
}

extern s32 data_006C44E0;
extern s32 data_006C44E4;
void func_00490448(void);

/* Synthesized from m2c (0x00490590) */
void func_00490590(void)
{

    data_006C44E0 = currentwindow->left;
    data_006C44E4 = currentwindow->top;
    data_006C44E8 = currentwindow->width;
    data_006C44EC = currentwindow->height;
    func_00490448();
}

extern f32 data_00615DD8;
extern s32 data_00643670;
extern char data_00643678;
extern s32 data_0066EBAC;
extern s32 * thistexbuf;
void dlSelectTextureKick(s32);
s32 func_0010AAA8(s32);
void func_0010D158(s32, s32, s32, f32, f32);
s32 guiGetIconTexNum(s32);
void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);
s32 miscTextureGetNum(s32);
typedef struct UnkObj4908D8_cell
{
    s16 x;
    s16 y;
    s16 z;
} UnkObj4908D8_cell;
s32 func_004C6418(UnkObj4908D8_cell);

/* Synthesized from m2c (0x004908D8) */
typedef struct UnkObj4908D8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4908D8;
typedef struct UnkObj4908D8_temp_s0_2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj4908D8_temp_s0_2;
typedef struct UnkObj4908D8_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj4908D8_temp_t0;
typedef struct UnkObj4908D8_elem
{
    char pad00[0x1C];
    u32 mField1C; /* 0x1C */
} UnkObj4908D8_elem;

void func_004908D8(UnkObj4908D8 *arg0, UnkObj4908D8_cell at, s32 arg2, s32 arg3)
{
    s32 show = 0;
    s32 none = 0;
    f32 x;
    f32 y;
    s32 level = (s32)((f32)data_006C3E60->mField264 - arg0->mField08);

    if ((u32)level < (*(UnkObj4908D8_elem **)((u8 *)arg0 + arg0->mField0C * 4 + 0x2C))->mField1C)
    {
        if (func_004C6418(at) != 0)
        {
            x = at.x + arg0->mField00;
            y = at.y + arg0->mField04;
            if (at.z == level)
            {
                show = 1;
            }
        }
        else
        {
            UnkObj4908D8_temp_t0 *camera = (UnkObj4908D8_temp_t0 *)(data_00643670 * 0x1E8 + (s32)&data_00643678);

            show = 1;
            x = (s32)(data_006C44F0 + (camera->mField20 - data_006C44E0) * data_006C4510);
            y = (s32)(data_006C44F4 + (camera->mField24 - data_006C44E4) * data_006C4514);
            x += 0.5f;
            y += 0.5f;
        }
        if (show > none)
        {
            s32 font = func_0010AAA8(0x12);
            s32 left = (s32)(data_006C44E0 + ((x + 0.5f - 0.25f) - data_006C44F0) * data_006C4508);
            s32 top = (s32)(data_006C44E4 + ((y + 0.5f - 0.25f) - data_006C44F4) * data_006C450C);
            s32 width = (s32)(data_006C4508 * 0.5f);
            s32 height = (s32)(data_006C450C * 0.5f);

            dlSelectTextureKick(guiGetIconTexNum(0x31));
            func_002DB640(0, 0, 0x100, 0x100, arg2, (f32)left, (f32)top, (f32)(left + width), (f32)(top + height));
            if (data_0066EBAC / 30.0f < data_006C4508 && arg3 != 0)
            {
                func_0010D158(arg3, 0x7F7F7F80, 0x0F0F0F40, data_006C44E0 + ((x - 0.1f) - data_006C44F0) * data_006C4508 + 4.0f, data_006C44E4 + ((y + 1.0f) - data_006C44F4) * data_006C450C - data_00615DD8);
            }
            else if (arg2 == 0x1020407F && data_0066EBAC / 30.0f < data_006C4508)
            {
                s32 image = miscTextureGetNum(3);
                f32 x0 = data_006C44E0 + ((x - 0.5f) - data_006C44F0) * data_006C4508;
                f32 y0 = data_006C44E4 + ((y - 0.5f) - data_006C44F4) * data_006C450C;
                f32 size = data_006C4508 * 0.5f * 0.5f;
                f32 x1 = x0 + size;
                f32 y1 = y0 + size;

                dlSelectTextureKick(image);
                func_002DB640(0, 0, ((UnkObj4908D8_temp_s0_2 *)(image * 0x68 + *(s32 *)thistexbuf))->mField4C * 0x10, ((UnkObj4908D8_temp_s0_2 *)(image * 0x68 + *(s32 *)thistexbuf))->mField52 * 0x10, 0x5064787F, x0, y0, x1, y1);
            }
            func_0010AAA8(font);
        }
    }
}

extern s32 *thistexbuf;
typedef struct UnkObj490DB0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj490DB0;
typedef struct UnkObj490DB0_temp_s0_2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj490DB0_temp_s0_2;
typedef struct UnkObj490DB0_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj490DB0_temp_t0;
typedef struct UnkObj490DB0_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj490DB0_temp_t2;
typedef struct UnkObj490DB0_elem
{
    char pad00[0x1C];
    u32 mField1C; /* 0x1C */
} UnkObj490DB0_elem;

void func_00490DB0(UnkObj490DB0 *arg0, UnkObj4908D8_cell at, s32 arg2, s32 arg3, s32 arg4)
{
    s32 show = 0;
    s32 none = 0;
    f32 x;
    f32 y;
    s32 level = (s32)((f32)data_006C3E60->mField264 - arg0->mField08);

    if ((u32)level < (*(UnkObj490DB0_elem **)((u8 *)arg0 + arg0->mField0C * 4 + 0x2C))->mField1C)
    {
        if (func_004C6418(at) != 0)
        {
            x = at.x + arg0->mField00;
            y = at.y + arg0->mField04;
            if (at.z == level)
            {
                show = 1;
            }
        }
        else
        {
            UnkObj490DB0_temp_t0 *camera = (UnkObj490DB0_temp_t0 *)(data_00643670 * 0x1E8 + (s32)&data_00643678);

            show = 1;
            x = (s32)(data_006C44F0 + (camera->mField20 - data_006C44E0) * data_006C4510);
            y = (s32)(data_006C44F4 + (camera->mField24 - data_006C44E4) * data_006C4514);
            x += 0.5f;
            y += 0.5f;
        }
        if (show > none)
        {
            s32 font = func_0010AAA8(0x12);
            s32 left = (s32)(data_006C44E0 + ((x + 0.5f - 0.375f) - data_006C44F0) * data_006C4508);
            s32 top = (s32)(data_006C44E4 + ((y + 0.5f - 0.375f) - data_006C44F4) * data_006C450C);
            s32 width = (s32)(data_006C4508 * 0.75f);
            s32 height = (s32)(data_006C450C * 0.75f);

            dlSelectTextureKick(arg4);
            func_002DB640(0, 0, ((UnkObj490DB0_temp_s0_2 *)(arg4 * 0x68 + *(s32 *)thistexbuf))->mField4C * 0x10, ((UnkObj490DB0_temp_s0_2 *)(arg4 * 0x68 + *(s32 *)thistexbuf))->mField52 * 0x10, arg2, (f32)left, (f32)top, (f32)(left + width), (f32)(top + height));
            if (data_0066EBAC / 30.0f < data_006C4508 && arg3 != 0)
            {
                func_0010D158(arg3, 0x7F7F7F80, 0x0F0F0F40, data_006C44E0 + ((x - 0.1f) - data_006C44F0) * data_006C4508 + 4.0f, data_006C44E4 + ((y + 1.0f) - data_006C44F4) * data_006C450C - data_00615DD8);
            }
            else if (arg2 == 0x1020407F && data_0066EBAC / 30.0f < data_006C4508)
            {
                s32 image = miscTextureGetNum(3);
                f32 x0 = data_006C44E0 + ((x - 0.5f) - data_006C44F0) * data_006C4508;
                f32 y0 = data_006C44E4 + ((y - 0.5f) - data_006C44F4) * data_006C450C;
                f32 size = data_006C4508 * 0.5f * 0.5f;
                f32 x1 = x0 + size;
                f32 y1 = y0 + size;

                dlSelectTextureKick(image);
                func_002DB640(0, 0, ((UnkObj490DB0_temp_s0_2 *)(image * 0x68 + *(s32 *)thistexbuf))->mField4C * 0x10, ((UnkObj490DB0_temp_s0_2 *)(image * 0x68 + *(s32 *)thistexbuf))->mField52 * 0x10, 0x5064787F, x0, y0, x1, y1);
            }
            func_0010AAA8(font);
        }
    }
}

extern f32 data_006C46FC;
extern f32 data_006C4700;
extern f32 data_006C4704;
extern f32 data_006C4708;
void func_00490230();

/* Synthesized from m2c (0x00490448) */
void func_00490448(void)
{
    f32 temp_f2;
    f32 temp_f3;

    func_00490230();
    data_006C4500 = 16.0f;
    temp_f3 = data_006C46FC + data_006C4704;
    data_006C4504 = ((f32) data_006C44EC / (f32) data_006C44E8) * 16.0f;
    if (temp_f3 == 0.0f)
    {
        data_006C44F0 = 20.0f;
    }
    else
    {
        data_006C44F0 = temp_f3 * 0.5f;
    }
    temp_f2 = data_006C4700 + data_006C4708;
    if (temp_f2 == 0.0f)
    {
        data_006C44F4 = 20.0f;
    }
    else
    {
        data_006C44F4 = temp_f2 * 0.5f;
    }
    data_006C44F0 = data_006C44F0 - (data_006C4500 * 0.5f);
    data_006C44F4 -= data_006C4504 * 0.5f;
    func_00490370();
}
