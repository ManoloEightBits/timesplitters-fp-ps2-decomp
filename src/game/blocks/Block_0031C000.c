#include "common/types.h"

extern void * data_00827B90;

/* Synthesized from m2c (0x0031FB60) */
typedef struct UnkObj31FB60_data_00827B90
{
    char pad00[0x768];
    f32 mField768; /* 0x768 */
} UnkObj31FB60_data_00827B90;

void func_0031FB60(void)
{
    ((UnkObj31FB60_data_00827B90 *)data_00827B90)->mField768 = (f32) 3e+01f;
}

void *func_0016CC78(s32, s32);
void *func_003960C0(s32);

/* Synthesized from m2c (0x0031F450) */
typedef struct UnkObj31F450_temp_s0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj31F450_temp_s0;
typedef struct UnkObj31F450_temp_s1
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x8C];
    s32 mFieldA0; /* 0xA0 */
} UnkObj31F450_temp_s1;
typedef struct UnkObj31F450_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj31F450_temp_v0;
typedef struct UnkObj31F450_temp_v0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj31F450_temp_v0_2;

void func_0031F450(void)
{
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_003960C0(0x574E4C46);
    temp_s1 = ((UnkObj31F450_temp_v0 *)temp_v0)->mField7C;
    temp_s0 = temp_v0;
    temp_v0_2 = func_0016CC78(0xF, 0);
    ((UnkObj31F450_temp_s1 *)temp_s1)->mFieldA0 = 0;
    ((UnkObj31F450_temp_s1 *)temp_s1)->mField10 = (f32) 1.0f;
    ((UnkObj31F450_temp_s0 *)temp_s0)->mField64 = (f32) ((UnkObj31F450_temp_v0_2 *)temp_v0_2)->mField00;
    ((UnkObj31F450_temp_s0 *)temp_s0)->mField68 = (f32) ((UnkObj31F450_temp_v0_2 *)temp_v0_2)->mField04;
    ((UnkObj31F450_temp_s0 *)temp_s0)->mField6C = (f32) ((UnkObj31F450_temp_v0_2 *)temp_v0_2)->mField08;
}

void func_0031EBC0();
void func_0018C060(void *, s32, void *);

/* Synthesized from m2c (0x0031EB50) */
typedef struct UnkObj31EB50
{
    char pad00[0x44];
    void *mField44; /* 0x44 */
} UnkObj31EB50;
typedef struct UnkObj31EB50_temp_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj31EB50_temp_s0;
typedef struct UnkObj31EB50_temp_s0_2
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj31EB50_temp_s0_2;
typedef struct UnkObj31EB50_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj31EB50_temp_v0;

void func_0031EB50(UnkObj31EB50 *arg0)
{
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0;

    temp_s0 = arg0->mField44;
    temp_v0 = func_003960C0(0x574E4C46);
    temp_s0_2 = ((UnkObj31EB50_temp_v0 *)temp_v0)->mField7C;
    if ((((UnkObj31EB50_temp_s0 *)temp_s0)->mField150 != 0) && (((UnkObj31EB50_temp_s0_2 *)temp_s0_2)->mFieldA0 == 0))
    {
        func_0018C060(temp_v0, 3, func_0031EBC0);
        ((UnkObj31EB50_temp_s0_2 *)temp_s0_2)->mFieldA0 = 4;
    }
}
