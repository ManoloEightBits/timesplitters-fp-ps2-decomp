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
