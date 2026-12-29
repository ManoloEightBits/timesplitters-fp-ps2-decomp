#include "common/types.h"
#include "game/player.h"
#include "game/view.h"

extern char data_00673758;

/* Synthesized from m2c (0x002519C0) */
typedef struct UnkObj2519C0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2519C0_elem;

s32 func_002519C0(s32 arg0)
{
    return ((UnkObj2519C0_elem *)(u8 *)(((arg0 * 0xE0) + &data_00673758)))->mField04;
}

extern f32 data_00661CFC;
f32 func_002471B8();

/* Synthesized from m2c (0x00252AF8) */
f32 func_00252AF8(void)
{
    return data_00661CFC * func_002471B8() * 45.0f;
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
struct UnkObj2515D0_arg1;
s32 func_002515D0(s32 arg0, struct UnkObj2515D0_arg1 *arg1, s32 arg2);
struct UnkObj251828_arg1;
s32 func_00251828(s32 arg0, struct UnkObj251828_arg1 *arg1);
void dlSelectTextureKick(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00251BF0) */
typedef struct UnkObj251BF0_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj251BF0_arg1;
typedef struct UnkObj251BF0_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj251BF0_temp_t2;

void func_00251BF0(s32 arg0, UnkObj251BF0_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0)
{
    s32 temp_s3;
    s32 temp_s4;
    s32 var_s1;
    s32 var_s2;
    u32 temp_v0;
    u32 temp_v0_2;
    void *temp_t2;

    if (arg4 != 0)
    {
        var_s1 = arg1->mField08;
        var_s2 = arg1->mField10;
    }
    else
    {
        var_s2 = arg1->mField0C;
        var_s1 = arg1->mField04;
    }
    if (var_s1 != -1)
    {
        var_s1 = miscTextureGetNum(var_s1);
        temp_v0 = func_002515D0(arg0, arg1, 0);
        temp_s4 = (s32) (temp_v0 + (temp_v0 >> 0x1F)) >> 1;
        temp_v0_2 = func_00251828(arg0, arg1);
        temp_s3 = (s32) (temp_v0_2 + (temp_v0_2 >> 0x1F)) >> 1;
        if (var_s2 != 0)
        {
            var_s2 = (var_s2 & ~0xFF) | (u32) (fparg0 * 127.0f);
        }
        else
        {
            var_s2 = ((u32) (fparg0 * 127.0f) & 0xFF) | 0x7F7F7F00;
        }
        dlSelectTextureKick(var_s1);
        temp_t2 = (var_s1 * 0x68) + *(s32 *)thistexbuf;
        dlTextureRectangle(arg2 - temp_s4, arg3 - temp_s3, arg2 + temp_s4, arg3 + temp_s3, 0, 0, ((UnkObj251BF0_temp_t2 *)temp_t2)->mField4C * 0x10, ((UnkObj251BF0_temp_t2 *)temp_t2)->mField52 * 0x10, var_s2);
    }
    return;
}

extern char data_0080E800;
extern s32 data_0080ED00;
extern s32 data_00668718;

/* Synthesized from m2c (0x002511C0) */
typedef struct UnkObj2511C0_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj2511C0_temp_t2;
typedef struct UnkObj2511C0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2511C0_elem;

void func_002511C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0)
{
    if (currentplayer->localnum != 0)
    {
        UnkObj2511C0_temp_t2 *hit = (UnkObj2511C0_temp_t2 *)(currentplayer->localnum * 0x140 + data_0080ED00 * 0x28 + &data_0080E800);

        data_0080ED00 = (data_0080ED00 + 1) % 8;
        hit->mField10 = arg0 - (data_00668718 + currentwindow->left);
        hit->mField14 = arg1 - (((UnkObj2511C0_elem *)&data_00668718)->mField04 + currentwindow->top);
        hit->mField00 = hit->mField04 = fparg0;
        hit->mField08 = ((f32)arg0 - (f32)arg2) * 0.07f;
        hit->mField1C = arg4;
        hit->mField0C = 8.0f;
        hit->mField20 = arg5;
        hit->mField24 = arg6;
        hit->mField18 = arg3;
    }
}

extern f32 data_00661CF8;
extern f32 data_00669388;
extern s32 data_0066EBA8;
void dlSetBlend(s32);

/* Synthesized from m2c (0x002512C8) */
typedef struct UnkObj2512C8_temp_s5
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj2512C8_temp_s5;
typedef struct UnkObj2512C8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4A];
    u16 mField52; /* 0x52 */
} UnkObj2512C8_elem;

void func_002512C8(void)
{
    s32 i;

    if (currentplayer->localnum >= 0)
    {
        for (i = 0; i < 8; i++)
        {
            UnkObj2512C8_temp_s5 *hit = (UnkObj2512C8_temp_s5 *)(currentplayer->localnum * 0x140 + i * 0x28 + &data_0080E800);

            if (!(hit->mField00 <= 0.0f))
            {
                f32 part = (hit->mField04 - hit->mField00) / hit->mField04;
                s32 grow = (s32)(part * 8.0f);
                s32 x = hit->mField10 + ((UnkObj2512C8_elem *)&data_00668718)->mField00 + ((s32)(hit->mField08 * part) + currentwindow->left);
                s32 y = hit->mField14 + ((UnkObj2512C8_elem *)&data_00668718)->mField04 + ((s32)(hit->mField0C * part) + currentwindow->top);
                s32 w = (s32)((f32)((hit->mField18 + grow) >> 1) * data_00661CF8);
                s32 h = (s32)((f32)((hit->mField1C + grow) >> 1) * data_00661CFC);
                s32 colour = (u8)(u32)((1.0f - part) * 80.0f) | 0x64646400;

                dlSetBlend(2);
                dlSelectTextureKick(hit->mField20);
                dlTextureRectangle(x - w, y - h, x + w, y + h, 0, 0, hit->mField24 * 0x10, ((UnkObj2512C8_elem *)(hit->mField20 * 0x68 + *(s32 *)thistexbuf))->mField52 * 0x10, colour);
                hit->mField00 -= data_00669388 * (1.0f / (f32)data_0066EBA8);
            }
        }
    }
}

extern f32 data_00661CF4;
extern f32 data_0071A958;
extern f32 data_0071A95C;
f32 func_0010B288(void *);
s32 func_002E5810(s32);
s32 netGetNumLocalPlayers();
void func_005D9A18(void *, const char *, ...);
typedef struct UnkObj251828_img
{
    u8 pad00[0x4C];
    u16 w; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 h; /* 0x52 */
} UnkObj251828_img;

/* Synthesized from m2c (0x00251828) */
typedef struct UnkObj251828_arg1
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    f32 mField14; /* 0x14 */
} UnkObj251828_arg1;
typedef struct UnkObj251828_sp0
{
    char pad00[0x10];
} UnkObj251828_sp0;

s32 func_00251828(s32 arg0, UnkObj251828_arg1 *arg1)
{
    UnkObj251828_sp0 text;
    f32 scale = data_00661CF4 * data_00661CFC;

    switch (arg1->mField00)
    {
    case 1:
    case 5:
        func_005D9A18(&text, "%d", func_002E5810(arg0));
        return (s32)func_0010B288(&text);
    case 2:
    case 6:
    case 8:
    case 9:
        if (arg1->mField04 != -1)
        {
            return (s32)((f32)((UnkObj251828_img *)(*(s32 *)thistexbuf + miscTextureGetNum(arg1->mField04) * 0x68))->h * scale * arg1->mField14);
        }
        break;
    case 3:
        if (arg1->mField04 != -1)
        {
            return (s32)((f32)((UnkObj251828_img *)(*(s32 *)thistexbuf + miscTextureGetNum(arg1->mField04) * 0x68))->h * scale * 0.6f);
        }
        break;
    case 4:
        if (netGetNumLocalPlayers() >= 2)
        {
            func_005D9A18(&text, "%d", func_002E5810(arg0));
            return (s32)func_0010B288(&text);
        }
        if (arg1->mField04 != -1)
        {
            return (s32)((f32)((UnkObj251828_img *)(*(s32 *)thistexbuf + miscTextureGetNum(arg1->mField04) * 0x68))->h * scale * 0.8f);
        }
        break;
    case 18:
        break;
    }
    return 0;
}

typedef struct UnkObj2520A0_img
{
    u8 pad00[0x4C];
    u16 w; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 h; /* 0x52 */
} UnkObj2520A0_img;

/* Synthesized from m2c (0x002520A0) */
typedef struct UnkObj2520A0_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2520A0_arg1;

void func_002520A0(s32 arg0, UnkObj2520A0_arg1 *arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1)
{
    s32 texture = arg1->mField08;

    if (texture != -1)
    {
        s32 w;
        s32 h;
        s32 x;
        s32 colour;
        s32 right;

        texture = miscTextureGetNum(texture);
        w = (s32)func_002515D0(arg0, arg1, 0) / 2;
        h = (s32)func_00251828(arg0, arg1) / 2;
        x = arg2 - w;
        right = (s32)((f32)x + (f32)(w * 2) * fparg0);
        colour = (u8)(u32)(fparg1 * 127.0f) | 0x7F7F7F00;
        dlSetBlend(1);
        dlSelectTextureKick(texture);
        dlTextureRectangle(x, arg3 - h, right, arg3 + h, 0, 0, (s32)(fparg0 * (f32)((UnkObj2520A0_img *)(texture * 0x68 + *(s32 *)thistexbuf))->w) * 0x10, ((UnkObj2520A0_img *)(texture * 0x68 + *(s32 *)thistexbuf))->h * 0x10, colour);
        func_00251BF0(arg0, arg1, arg2, arg3, 0, fparg1);
    }
}

s32 func_00251538(s32 arg0);
f32 func_0010B208(const char *);
typedef struct UnkObj2515D0_img
{
    u8 pad00[0x4C];
    u16 w; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 h; /* 0x52 */
} UnkObj2515D0_img;

/* Synthesized from m2c (0x002515D0) */
typedef struct UnkObj2515D0_arg1
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    void *mField1C; /* 0x1C */
} UnkObj2515D0_arg1;

s32 func_002515D0(s32 arg0, UnkObj2515D0_arg1 *arg1, s32 arg2)
{
    f32 scale = arg1->mField14 * data_00661CF4;

    switch (arg1->mField00)
    {
    case 1:
        return func_00251538(func_002E5810(arg0));
    case 3:
        return (s32)((f32)(func_002E5810(arg0) / 30) * scale) + 0x10;
    case 4:
        if (arg1->mField1C != NULL)
        {
            s32 count = *(s32 *)arg1->mField1C;
            s32 shift = -1;
            s32 rows;
            s32 per;
            s32 all;

            do
            {
                shift++;
                all = count << shift;
                for (per = all; per >= 2 && (arg2 < per || arg2 % per != 0); per--)
                {
                }
                rows = arg2 / per;
            } while (rows >= 2 && (all >> 2) < rows);
            if (netGetNumLocalPlayers() >= 3 && rows >= 2)
            {
                return func_00251538(arg2);
            }
            return (s32)((f32)(((UnkObj2515D0_img *)(miscTextureGetNum(arg1->mField04) * 0x68 + *(s32 *)thistexbuf))->w / count * per) * scale);
        }
    default:
    case 18:
        return 0;
    case 5:
        return (s32)func_0010B208("00");
    case 2:
    case 6:
    case 8:
    case 9:
        if (arg1->mField04 != -1)
        {
            return (s32)((f32)((UnkObj2515D0_img *)(*(s32 *)thistexbuf + miscTextureGetNum(arg1->mField04) * 0x68))->w * scale);
        }
        return 0;
    }
}

s32 fptoui(f32);
typedef struct UnkObj251D68_img
{
    u8 pad00[0x4C];
    u16 w; /* 0x4C */
    u8 pad4E[0x52 - 0x4E];
    u16 h; /* 0x52 */
} UnkObj251D68_img;

/* Synthesized from m2c (0x00251D68) */
typedef struct UnkObj251D68_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj251D68_arg1;

void func_00251D68(s32 arg0, UnkObj251D68_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1)
{
    f32 scale = data_00661CF4;

    if (arg1->mField04 != -1 && arg1->mField08 != -1)
    {
        s32 texture = miscTextureGetNum(arg1->mField08);
        s32 w;
        s32 u0;
        s32 u1 = 8;
        u0 = 8;
        s32 halfWidth = (s32)func_002515D0(arg0, arg1, 0) / 2;
        s32 halfHeight = (s32)func_00251828(arg0, arg1) / 2;
        s32 cap = (s32)(scale * 8.0f);
        w = ((UnkObj251D68_img *)(texture * 0x68 + *(s32 *)thistexbuf))->w;
        s32 h = ((UnkObj251D68_img *)(texture * 0x68 + *(s32 *)thistexbuf))->h;
        s32 colour = (u8)(u32)(fparg1 * 127.0f) | 0x7F7F7F00;
        s32 x0;
        s32 x1;

        if (arg4 != 0)
        {
            s32 end = (arg2 + halfWidth) - cap;

            u0 = (s32)(fparg0 * (f32)(w - 0x10)) + 8;
            x0 = (s32)((f32)end - (f32)((halfWidth - cap) * 2) * fparg0);
            x1 = end;
        }
        else
        {
            x0 = (arg2 - halfWidth) + cap;
            u1 = (s32)(fparg0 * (f32)(w - 0x10)) + 8;
            x1 = (s32)((f32)x0 + (f32)((halfWidth - cap) * 2) * fparg0);
        }
        dlSetBlend(1);
        dlSelectTextureKick(texture);
        dlTextureRectangle(x0, arg3 - halfHeight, x1, arg3 + halfHeight, u0 * 0x10, 0, u1 * 0x10, h * 0x10, colour);
        texture = miscTextureGetNum(arg1->mField04);
        dlSelectTextureKick(texture);
        dlTextureRectangle((arg2 - halfWidth), arg3 - halfHeight, (arg2 - halfWidth) + cap, arg3 + halfHeight, 0, 0, 0x80, h * 0x10, colour);
        dlTextureRectangle((arg2 + halfWidth) - cap, arg3 - halfHeight, (arg2 + halfWidth), arg3 + halfHeight, ((w - 8) << 4), 0, w * 0x10, h * 0x10, colour);
        dlTextureRectangle((arg2 - halfWidth) + cap, arg3 - halfHeight, (arg2 + halfWidth) - cap, arg3 + halfHeight, 0x80, 0, ((w - 8) << 4), h * 0x10, colour);
    }
}

/* Synthesized from m2c (0x00251538) */
s32 func_00251538(s32 arg0)
{

    s32 temp_s0 = (!(!(arg0 / 1000))) + (!(!(arg0 / 100)));
    void *tmp6 = ((s32) temp_s0 + 2);
    int tmp2 = ((!(((arg0 / 10)))) ? (temp_s0 + 1) : tmp6);
    return (func_0010B208("0") * (f32) tmp2);
}

void func_002DB8F0(f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00250CA8) */
typedef struct UnkObj250CA8_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj250CA8_temp_t2;

void func_00250CA8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f23;
    f32 temp_f21_3;
    f32 temp_f20;
    f32 temp_f0;
    f32 temp_f25;
    f32 temp_f28;
    s32 temp_s0;
    f32 temp_f4;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_s2_2;
    f32 temp_f24;
    temp_f21 = data_00661CF8 * 0.65f;
    u32 temp_s3_2;
    u16 temp_s2;
    s32 temp_v0;
    s32 temp_s3;
    void *temp_t2;

    temp_f20 = data_00661CFC * 0.65f;
    temp_s4 = temp_v0 = miscTextureGetNum(0xDB);
    temp_f4 = temp_f20 * 6.0f;
    temp_t2 = (0x68 * temp_v0) + *(s32 *)thistexbuf;
    temp_s3 = ((UnkObj250CA8_temp_t2 *)temp_t2)->mField52;
    temp_s2 = ((UnkObj250CA8_temp_t2 *)temp_t2)->mField4C;
    temp_s3_2 = temp_s3 * 0x10;
    temp_s2_2 = temp_s2 * 0x10;
    temp_f0 = (f32) temp_s3;
    temp_f21_2 = temp_f21 * (f32) temp_s2;
    temp_f21_3 = fparg0 + temp_f21_2;
    temp_f25 = fparg1 - temp_f4;
    temp_f28 = fparg3 + temp_f4;
    temp_f24 = fparg2 - temp_f21_2;
    u32 tmp2 = temp_s3_2;
    temp_f20_2 = fparg1 + (temp_f20 * (temp_f0 - 6.0f));
    f32 tmp4 = temp_f21_3;
    temp_f23 = fparg3 + (temp_f20 * (6.0f - temp_f0));
    f32 tmp7 = temp_f24;
    temp_s1 = 0x7F7F7F | ((u32) (fparg4 * 32.0f) << 0x18);
    s32 tmp6 = temp_s2_2;
    temp_s0 = (u32) (96.0f * fparg4) << 0x18;
    s32 tmp8 = temp_s0;
    dlSelectTextureKick(miscTextureGetNum(0xF8));
    func_002DB8F0(fparg0, temp_f25, tmp4, temp_f20_2, 0, 0, tmp6, tmp2, tmp8, tmp8, tmp8, tmp8);
    func_002DB8F0(fparg2, temp_f25, tmp7, temp_f20_2, 0, 0, tmp6, tmp2, tmp8, tmp8, tmp8, tmp8);
    f32 tmp3 = temp_f20_2;
    func_002DB8F0(fparg0, temp_f28, tmp4, temp_f23, 0, 0, tmp6, tmp2, tmp8, tmp8, tmp8, tmp8);
    s32 tmp5 = tmp8;
    func_002DB8F0(fparg2, temp_f28, tmp7, temp_f23, 0, 0, tmp6, tmp2, tmp5, tmp5, tmp5, tmp5);
    func_002DB8F0(tmp4, temp_f25, tmp7, tmp3, tmp6, 0, tmp6, tmp2, tmp5, tmp5, tmp5, tmp5);
    func_002DB8F0(tmp4, temp_f28, tmp7, temp_f23, tmp6, 0, tmp6, tmp2, tmp5, tmp5, tmp5, tmp5);
    func_002DB8F0(fparg0, tmp3, tmp4, temp_f23, 0, tmp2, tmp6, tmp2, tmp5, tmp5, tmp5, tmp5);
    func_002DB8F0(fparg2, tmp3, tmp7, temp_f23, 0, tmp2, tmp6, tmp2, tmp5, tmp5, tmp5, tmp5);
    func_002DB8F0(tmp4, tmp3, tmp7, temp_f23, tmp6, tmp2, tmp6, tmp2, tmp5, tmp5, tmp5, tmp5);
    dlSelectTextureKick(temp_s4);
    func_002DB8F0(fparg0, temp_f25, tmp4, tmp3, 0, 0, tmp6, tmp2, temp_s1, temp_s1, temp_s1, temp_s1);
    s32 tmp1 = temp_s1;
    func_002DB8F0(fparg2, temp_f25, tmp7, tmp3, 0, 0, tmp6, tmp2, tmp1, tmp1, tmp1, tmp1);
    func_002DB8F0(fparg0, temp_f28, tmp4, temp_f23, 0, 0, tmp6, tmp2, tmp1, tmp1, tmp1, tmp1);
    func_002DB8F0(fparg2, temp_f28, tmp7, temp_f23, 0, 0, tmp6, tmp2, tmp1, tmp1, tmp1, tmp1);
    func_002DB8F0(tmp4, temp_f25, tmp7, tmp3, tmp6, 0, tmp6, tmp2, tmp1, tmp1, tmp1, tmp1);
    func_002DB8F0(tmp4, temp_f28, tmp7, temp_f23, tmp6, 0, tmp6, tmp2, tmp1, tmp1, tmp1, tmp1);
    func_002DB8F0(fparg0, tmp3, tmp4, temp_f23, 0, tmp2, tmp6, tmp2, tmp1, tmp1, tmp1, tmp1);
    func_002DB8F0(fparg2, tmp3, tmp7, temp_f23, 0, tmp2, tmp6, tmp2, tmp1, tmp1, tmp1, tmp1);
}
