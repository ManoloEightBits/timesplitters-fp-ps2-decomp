#include "common/types.h"

/* Synthesized from m2c (0x0021AB08) */
typedef struct UnkObj21AB08
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj21AB08;

void func_0021AB08(UnkObj21AB08 *arg0)
{
    s32 temp_t2;
    s32 temp_t3;

    temp_t2 = arg0->mField44;
    temp_t3 = arg0->mField48 + 1;
    arg0->mField48 = temp_t3;
    if (temp_t3 >= temp_t2)
    {
        arg0->mField48 = (s32) (temp_t3 - temp_t2);
    }
    arg0->mField4C = (s32) (arg0->mField4C - 1);
}

/* Synthesized from m2c (0x0021A888) */
typedef struct UnkObj21A888
{
    char pad00[0x4C];
    void *mField4C; /* 0x4C */
} UnkObj21A888;
typedef struct UnkObj21A888_temp_t3
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj21A888_temp_t3;

f32 func_0021A888(UnkObj21A888 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField4C;
    return ((UnkObj21A888_temp_t3 *)temp_t3)->mField04 + ((UnkObj21A888_temp_t3 *)temp_t3)->mField08;
}

void memDynamicFree(s32);

/* Synthesized from m2c (0x0021A818) */
typedef struct UnkObj21A818
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x38];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
} UnkObj21A818;

void func_0021A818(UnkObj21A818 *arg0)
{
    s32 temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField40;
        if (temp_t3 != 0)
        {
            memDynamicFree(temp_t3);
            if (arg0->mField04 & 1)
            {
                arg0->mField50 = 1;
            }
        }
        arg0->mField40 = 0;
        arg0->mField44 = 0;
        arg0->mField48 = 0;
        arg0->mField4C = 0;
    }
}

s32 func_00108E20(s32, s32, void *, s32 (*)());
struct UnkObj21A8B8;
struct UnkObj21A8B8_arg1;
s32 func_0021A8B8(struct UnkObj21A8B8 *arg0, struct UnkObj21A8B8_arg1 *arg1);

/* Synthesized from m2c (0x0021A968) */
typedef struct UnkObj21A968
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
    char pad10[0x30];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj21A968;
typedef struct UnkObj21A968_temp_s0
{
    char pad00[0x4C];
    void *mField4C; /* 0x4C */
} UnkObj21A968_temp_s0;
typedef struct UnkObj21A968_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj21A968_elem;

void func_0021A968(UnkObj21A968 *arg0)
{
    s32 temp_s2;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0->mField0C;
    if ((arg0 != ((void *)0)) && (temp_s0 != ((void *)0)))
    {
        func_0021A818(arg0);
        temp_v0 = func_0021A8B8(arg0, temp_s0);
        temp_s2 = (temp_v0 >= 0x1F5) ? 0x1F4 : temp_v0;
        if ((u32) (((UnkObj21A968_elem *)(u8 *)(((UnkObj21A968_temp_s0 *)temp_s0)->mField4C))->mField0C - 5) >= 2U)
        {
            arg0->mField40 = func_00108E20(temp_s2 * 0x34, 1, arg0, func_0021A818);
        }
        else
        {
            arg0->mField40 = func_00108E20(temp_s2 * 0x58, 1, arg0, func_0021A818);
        }
        arg0->mField44 = temp_s2;
    }
}

/* Synthesized from m2c (0x0021A8B8) */
typedef struct UnkObj21A8B8
{
    char pad00[0x74];
    f32 mField74; /* 0x74 */
} UnkObj21A8B8;
typedef struct UnkObj21A8B8_arg1
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    char pad48[0x4];
    void *mField4C; /* 0x4C */
} UnkObj21A8B8_arg1;
typedef struct UnkObj21A8B8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj21A8B8_elem;

s32 func_0021A8B8(UnkObj21A8B8 *arg0, UnkObj21A8B8_arg1 *arg1)
{
    f32 temp_f20;
    s32 var_v0;

    temp_f20 = arg1->mField44 * arg0->mField74;
    var_v0 = (s32) ((temp_f20 * func_0021A888(arg1)) + 1.0f);
    var_v0 += var_v0 & 1;
    if ((arg1->mField3C == 0.0f) && (arg1->mField40 == 0.0f))
    {
        var_v0 = (s32) arg1->mField44;
    }
    return ((((UnkObj21A8B8_elem *)(u8 *)(arg1->mField4C))->mField0C ^ 2) == 0) ? (var_v0 * 2) : var_v0;
}
