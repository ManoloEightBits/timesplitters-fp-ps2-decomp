#include "common/types.h"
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
