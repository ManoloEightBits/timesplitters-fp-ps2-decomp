#include "common/types.h"

extern void (*data_00702F94)(void *);

void func_005C4B40(void **arg0)
{
    if (*arg0 != NULL)
    {
        data_00702F94(*arg0);
        *arg0 = NULL;
    }
}

typedef struct UnkObj5C4AC8
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 mField08;
} UnkObj5C4AC8;

extern void *(*data_00702F90)(s32, s32);

s32 func_005C4AC8(UnkObj5C4AC8 **arg0)
{
    s32 result = 0;
    UnkObj5C4AC8 *object;

    if (arg0 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    object = data_00702F90(1, 12);
    if (object == NULL)
    {
        result = 1;
    }
    else
    {
        *arg0 = object;
        object->mField08 = 5.0f;
    }
    return result;
}

typedef struct UnkObj5C4BD8
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 mField08;
} UnkObj5C4BD8;

static inline s32 nearest(f32 value) { return value > 0.0f ? value + 0.5f : value - 0.5f; }


void func_005C4BD8(UnkObj5C4BD8 *arg0, f32 *arg1, s32 arg2, f32 arg3)
{
    f32 phase = arg0->mField00 + (arg3 + arg0->mField08) * 0.0061359233f * arg2;

    phase -= nearest(phase * 0.15915494f) * 6.2831855f;
    *arg1 = phase;
    arg0->mField00 = phase;
    arg0->mField08 = arg3;
}

f32 func_005C54B8(f32 arg0)
{
    f32 value;

    if (arg0 > 97.0f)
    {
        value = arg0 * (arg0 * -0.0016021729f + 1.4023438f) + 1.7890625f;
    }
    else
    {
        value = arg0 * 1.2695312f;
    }
    return value;
}

extern f32 *data_00703070;

void func_005C5518(f32 *arg0, s32 arg1, f32 *arg2, s32 *arg3, f32 *arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8)
{
    s32 i;
    s32 phase;
    f32 sum;
    f32 scale = 4096.0f;

    while (arg6 <= arg7)
    {
        phase = arg6 * scale + 0.5f;
        sum = arg8;
        for (i = 0; i < arg1; i++)
        {
            sum += arg2[i] * data_00703070[(u32)(phase * arg3[i] + 0x800000) >> 24];
        }
        if (sum > *arg0)
        {
            *arg0 = sum;
            *arg4 = arg6;
        }
        arg6 += arg5;
    }
}

typedef struct UnkObj5C4048
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ void *mField0C;
    /* 0x10 */ void *mField10;
    /* 0x14 */ void *mField14;
    /* 0x18 */ void *mField18;
    /* 0x1C */ s32 mField1C[9];
    /* 0x40 */ f32 mField40;
    /* 0x44 */ f32 mField44;
    /* 0x48 */ s32 mField48[3];
    /* 0x54 */ s16 mField54;
    /* 0x56 */ s16 mField56[5];
    /* 0x60 */ s32 mField60;
} UnkObj5C4048;

typedef struct UnkObj5C4048_2
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5C4048_2;

extern void func_005C4600(void *, s16 *, void *, void *, void *, void *, void *, s32 *, f32, f32, f32, s32, s32);

void func_005C4048(UnkObj5C4048 *arg0, UnkObj5C4048_2 *arg1, s16 *arg2, s32 *arg3, s32 arg4, s32 arg5)
{
    f32 length = arg0->mField40 * 160.0f;
    f32 place;
    UnkObj5C4048_2 *from;

    if (arg0->mField44 <= length)
    {
        place = arg0->mField44 / length;
        from = &arg1[1];
        if (place < 0.75f)
        {
            from = arg1;
        }
        func_005C4600(arg0->mField00, arg2, arg0->mField04, arg0->mField0C, arg0->mField10, arg0->mField14, arg0->mField18, &arg0->mField60, from->mField00, from->mField04, place, arg4, arg5);
        *arg3 += 80;
        arg0->mField44 += 80.0f;
    }
    if (arg0->mField54 == 0 && arg0->mField44 > length)
    {
        arg0->mField44 -= length;
    }
}
