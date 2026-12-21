#include "common/types.h"

/* Synthesized from m2c (0x00236C88) */
typedef struct UnkObj236C88
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
    s32 mField90; /* 0x90 */
    f32 mField94; /* 0x94 */
} UnkObj236C88;

void func_00236C88(UnkObj236C88 *arg0, f32 fparg0)
{
    arg0->mField88 = 2;
    arg0->mField04 = (s32) (arg0->mField04 | 2);
    arg0->mField8C = 0x3F;
    arg0->mField94 = fparg0;
    arg0->mField90 = 0;
}

/* Synthesized from m2c (0x00236CC8) */
typedef struct UnkObj236CC8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
    s32 mField90; /* 0x90 */
    f32 mField94; /* 0x94 */
} UnkObj236CC8;

void func_00236CC8(UnkObj236CC8 *arg0, f32 fparg0)
{
    arg0->mField88 = 1;
    arg0->mField04 = (s32) (arg0->mField04 | 2);
    arg0->mField8C = 0x3F;
    arg0->mField94 = fparg0;
    arg0->mField90 = 0;
}

/* Synthesized from m2c (0x00237130) */
typedef struct UnkObj237130
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x6C];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
} UnkObj237130;

void func_00237130(UnkObj237130 *arg0, s32 arg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (!(temp_t3 & 8) || (arg0->mField74 != arg1))
    {
        arg0->mField04 = (s32) (temp_t3 | 8);
        arg0->mField74 = arg1;
        arg0->mField78 = 0;
    }
}

/* Synthesized from m2c (0x002371F8) */
typedef struct UnkObj2371F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x94];
    s32 mField9C; /* 0x9C */
    f32 mFieldA0; /* 0xA0 */
    f32 mFieldA4; /* 0xA4 */
} UnkObj2371F8;

void func_002371F8(UnkObj2371F8 *arg0, f32 fparg0, f32 fparg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (!(temp_t3 & 0x200) || !(fparg0 < arg0->mFieldA0))
    {
        arg0->mField04 = (s32) (temp_t3 | 0x200);
        arg0->mFieldA0 = fparg0;
        arg0->mFieldA4 = fparg1;
        arg0->mField9C = 0;
    }
}

void func_00236BC0();

/* Synthesized from m2c (0x00236C38) */
typedef struct UnkObj236C38
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj236C38;

void func_00236C38(UnkObj236C38 *arg0)
{
    s32 temp_t3;

    func_00236BC0();
    temp_t3 = arg0->mField04;
    if (temp_t3 & 2)
    {
        arg0->mField04 = (s32) (temp_t3 | 0x20000);
    }
}

