#include "common/types.h"

/* Synthesized from m2c (0x003F6360) */
typedef struct UnkObj3F6360
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj3F6360;

void func_003F6360(UnkObj3F6360 *arg0)
{
    arg0->mField18 = (s32) (arg0->mField18 | 2);
}

void func_00180308(s32, s32);

/* Synthesized from m2c (0x003F7CA0) */
typedef struct UnkObj3F7CA0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3F7CA0;

void func_003F7CA0(UnkObj3F7CA0 *arg0)
{
    func_00180308(arg0->mField04, 8);
}

extern s32 data_00687670;
void func_003EDCB8();
void func_003F2270();

/* Synthesized from m2c (0x003F4BD8) */
void func_003F4BD8(void)
{
    if (data_00687670 == 1)
    {
        func_003EDCB8();
        return;
    }
    func_003F2270();
}

/* Synthesized from m2c (0x003F6160) */
void func_003F6160(f32 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg3 != 0)
    {
        *arg0 += 0.03f;
    }
}

/* Synthesized from m2c (0x003F4C78) */
typedef struct UnkObj3F4C78
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj3F4C78;

void func_003F4C78(UnkObj3F4C78 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField04 = (f32) 1.0f;
    arg0->mField08 = (f32) 1.0f;
    arg0->mField0C = (f32) 2.5f;
    arg0->mField18 = 0;
    arg0->mField1C = (f32) 1.0f;
}

/* Synthesized from m2c (0x003F4CD0) */
typedef struct UnkObj3F4CD0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj3F4CD0;

void func_003F4CD0(UnkObj3F4CD0 *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField1C = fparg0;
    arg0->mField0C = fparg1;
    arg0->mField04 = (f32) 1.0f;
    arg0->mField00 = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField18 = 0;
    arg0->mField08 = (f32) 1.0f;
}
