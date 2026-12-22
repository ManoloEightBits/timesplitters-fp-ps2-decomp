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

void func_00108A48(s32);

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
            func_00108A48(temp_t3);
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
