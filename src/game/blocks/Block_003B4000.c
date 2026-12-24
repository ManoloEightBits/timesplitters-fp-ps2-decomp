#include "common/types.h"
#include "game/rsqrt.h"
#include "game/view.h"
#include "game/chrdata.h"
#include "game/player.h"

void func_003B4130(s32);

/* Synthesized from m2c (0x003B5EB8) */
void func_003B5EB8(void)
{
    currentplayer->mFieldE00 = 0;
    if ((currentplayer->flags & 0x20) && !(currentplayer->movementtype & 0x650))
    {
        currentplayer->mFieldE00 = 1;
    }
}

/* Synthesized from m2c (0x003B7278) */
s32 func_003B7278(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = 0;
    if (currentplayer->movementtype == 0x200)
    {
        func_003B4130(arg2);
        var_v0 = 1;
    }
    return var_v0;
}

void func_003B76C8(void)
{
    s32 last = currentplayer->mField1400;
    chrdata_s *chr = (chrdata_s *)currentplayer->prop->chrdata;

    if (chr->mField684 != last)
    {
        s32 previous = currentplayer->mField1404;

        currentplayer->mField1404 = last;
        currentplayer->mField1408 = previous;
        currentplayer->mField1400 = chr->mField684;
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003B62E8) */

void func_003B62E8(void)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f2;

    temp_f1 = currentview->fovy;
    if (currentplayer->flags & 0x40)
    {
        var_f2 = temp_f1 - temp_f1;
        if (var_f2 < 0.0f)
        {
            var_f2 = -var_f2;
        }
        if (var_f2 == 0.0f)
        {
            temp_f2 = currentplayer->mFieldE5C - (data_00669388 * 0.45f * (1.0f / (f32) data_0066EBA8));
            currentplayer->mFieldE5C = temp_f2;
            if (temp_f2 < 0.0f)
            {
                currentplayer->mFieldE5C = 0.0f;
            }
        }
        else
        {
            temp_f0 = currentplayer->mFieldE5C + ((var_f2 * 2.5f) / 6e+01f);
            currentplayer->mFieldE5C = temp_f0;
            if (1.0f < temp_f0)
            {
                currentplayer->mFieldE5C = (f32) 1.0f;
            }
        }
    }
    else
    {
        currentplayer->mFieldE5C = 0.0f;
    }
}

void func_001B3618();
extern u8 data_00628E9D;
void func_001D43A0(s32, s32);
void func_001D43E0(s32);
void func_0018C3A8(void *, void *);

/* Synthesized from m2c (0x003B6238) */
typedef struct UnkObj3B6238
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj3B6238;
typedef struct UnkObj3B6238_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj3B6238_elem;

void func_003B6238(UnkObj3B6238 *arg0)
{
    s32 temp_s0;

    temp_s0 = ((UnkObj3B6238_elem *)(u8 *)(arg0->mField14))->mField7C;
    switch (data_00628E9D)
    {
    case 10:
        func_001D43A0(temp_s0, 1);
        return;
    case 5:
        func_0018C3A8(arg0->mField14, func_001B3618);
        /* fallthrough */
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
    case 9:
        func_001D43E0(temp_s0);
        return;
    default:
        return;
    }
}

extern s32 data_006AFF28;

/* Synthesized from m2c (0x003B7718) */
typedef struct UnkObj3B7718_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj3B7718_elem;

void func_003B7718(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    ((UnkObj3B7718_elem *)(u8 *)(&data_006AFF28))->mField00 = arg0;
    ((UnkObj3B7718_elem *)(u8 *)(&data_006AFF28))->mField04 = arg2;
    ((UnkObj3B7718_elem *)(u8 *)(&data_006AFF28))->mField08 = arg3;
    ((UnkObj3B7718_elem *)(u8 *)(&data_006AFF28))->mField0C = arg4;
    ((UnkObj3B7718_elem *)(u8 *)(&data_006AFF28))->mField10 = arg1;
}

void func_001C0EF8(s32, s32, void *);
void func_001D07A0();
void func_002E7840(s32);

/* Synthesized from m2c (0x003B4388) */
typedef struct UnkObj3B4388
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
    char pad18[0x100];
    s32 mField118; /* 0x118 */
    char pad11C[0xD80];
    s32 mFieldE9C; /* 0xE9C */
} UnkObj3B4388;
typedef struct UnkObj3B4388_temp_t3
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj3B4388_temp_t3;

void func_003B4388(UnkObj3B4388 *arg0)
{
    s32 temp_s0;
    s32 temp_t3_2;

    if (arg0->mField118 & 0x200)
    {
        if (arg0->mField14 != ((void *)0))
        {
            temp_s0 = ((UnkObj3B4388_temp_t3 *)arg0->mField14)->mField7C;
            func_001D07A0(arg0, 2);
            arg0->mFieldE9C = 0;
            func_002E7840(temp_s0);
            temp_t3_2 = arg0->mField08;
            if (temp_t3_2 != 0)
            {
                func_001C0EF8(temp_t3_2, 0, arg0->mField14);
            }
        }
    }
}

s32 func_0013B3A0();

/* Synthesized from m2c (0x003B4F20) */
typedef struct UnkObj3B4F20
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x1384];
    s32 mField139C; /* 0x139C */
} UnkObj3B4F20;
typedef struct UnkObj3B4F20_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj3B4F20_elem;

s32 func_003B4F20(UnkObj3B4F20 *arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (((UnkObj3B4F20_elem *)(u8 *)(arg0->mField14))->mField7C != 0)
    {
        if (func_0013B3A0() == 0)
        {
            var_s1 = arg0->mField139C == 0x11;
        }
    }
    return var_s1;
}

extern s32 data_00628E50;
extern u8 data_00628E9E;
void func_00232690(s32, s32);
void func_003DD730();

/* Synthesized from m2c (0x003B66F8) */
typedef struct UnkObj3B66F8
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3B66F8;
typedef struct UnkObj3B66F8_elem
{
    char pad00[0x4E];
    u8 mField4E; /* 0x4E */
    char pad4F[0x2D];
    s32 mField7C; /* 0x7C */
} UnkObj3B66F8_elem;

void func_003B66F8(UnkObj3B66F8 *arg0)
{
    s32 temp_s2;

    temp_s2 = ((UnkObj3B66F8_elem *)(u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0->mField00) + 0x150))) + 0x14))))->mField7C;
    if (((UnkObj3B66F8_elem *)(u8 *)(&data_00628E50))->mField4E == 0x12)
    {
        func_003DD730();
    }
    if ((((UnkObj3B66F8_elem *)(u8 *)(&data_00628E50))->mField4E & 0xFF) == 0xC)
    {
        if (arg0->mField04 == arg0->mField00)
        {
            func_00232690(temp_s2 + 0xC74, 0);
        }
    }
    if ((data_00628E9E == 0xB) && (arg0->mField04 == arg0->mField00))
    {
        currentplayer->flags = (s32) (currentplayer->flags | 0x1000);
    }
    return;
}

extern s32 data_00628EA0;
void func_0012D6B8(void *, s32, f32, f32, f32);
f32 func_00130CE8(void *);
void func_001C7B38(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_002E77A8(s32);
s32 func_005D01B8(f32);
s32 func_005D0A18(s32);
s32 func_005CACC0(s32);

/* Synthesized from m2c (0x003B4428) */
typedef struct UnkObj3B4428
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
    char pad18[0x70];
    f32 mField88; /* 0x88 */
    char pad8C[0x24];
    f32 mFieldB0; /* 0xB0 */
    char padB4[0x8];
    f32 mFieldBC; /* 0xBC */
    char padC0[0x4];
    f32 mFieldC4; /* 0xC4 */
    char padC8[0x4];
    f32 mFieldCC; /* 0xCC */
    char padD0[0xDCC];
    void *mFieldE9C; /* 0xE9C */
    char padEA0[0x51C];
    s32 mField13BC; /* 0x13BC */
} UnkObj3B4428;
typedef struct UnkObj3B4428_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj3B4428_arg2;
typedef struct UnkObj3B4428_arg3
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
} UnkObj3B4428_arg3;
typedef struct UnkObj3B4428_arg4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
    char pad10[0x8];
    f32 mField18; /* 0x18 */
} UnkObj3B4428_arg4;
typedef struct UnkObj3B4428_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj3B4428_elem;

s32 func_003B4428(UnkObj3B4428 *arg0, s32 arg1, UnkObj3B4428_arg2 *arg2, UnkObj3B4428_arg3 *arg3, UnkObj3B4428_arg4 *arg4, f32 fparg0)
{
    s32 climbed = 0;

    if (arg4->mField04 & 0x20)
    {
        if (!(data_00628EA0 & 0x200) && fparg0 > 0.02f
            && arg4->mField0C <= arg0->mFieldB0 + arg0->mField88 && arg0->mFieldBC < arg4->mField18
            && arg2->mField00 * arg3->mField04 + arg2->mField04 * arg3->mField0C < -0.866f)
        {
            f32 dir[4];

            dir[0] = arg0->mFieldC4;
            dir[1] = 0.0f;
            dir[2] = arg0->mFieldCC;
            {
                f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
                if (length > 1e-07f)
                {
                    f32 scale = rsqrtf(1.0f, length);

                    dir[0] *= scale;
                    dir[1] *= scale;
                    dir[2] *= scale;
                }
            }
            if (dir[0] * arg3->mField04 + dir[2] * arg3->mField0C < -0.866f
                && fabsf(arg0->mFieldB0 - arg4->mField0C) < fabsf(arg0->mFieldB0 - arg4->mField18))
            {
                s32 data = ((UnkObj3B4428_elem *)arg0->mField14)->mField7C;

                s32 state = func_005D0A18(func_005CACC0(func_005D01B8(2.0f * (arg4->mField18 - arg4->mField0C - 0.25f))));

                if (state != 0xB)
                {
                    if (state == 0x20)
                    {
                        func_0012D6B8(arg0->mField14, 0x667, 0.0f, 1.0f, func_00130CE8(arg0->mField14));
                    }
                }
                else
                {
                    func_0012D6B8(arg0->mField14, 0xB9A, 0.0f, 1.0f, func_00130CE8(arg0->mField14));
                }
                func_001D07A0(arg0, 0x200);
                climbed = 1;
                arg0->mFieldE9C = arg4;
                arg0->mField13BC = 0;
                func_002E77A8(data);
                if (arg0->mField08 != 0)
                {
                    func_001C7B38(arg0->mField08, 1.5f, 0.5f, 20.0f, 24.0f, 0.0f, 14.0f, 0.0f, 0.0f, 0.0f, 0.0f, 3.33f, 50.0f);
                    func_001C0EF8(arg0->mField08, 5, arg0->mField14);
                }
            }
        }
    }
    return climbed;
}
