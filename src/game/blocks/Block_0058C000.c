#include "common/types.h"

void func_0058AF30();

/* Synthesized from m2c (0x0058D130) */
void func_0058D130(void)
{
    func_0058AF30();
}

extern s32 data_00702490;
void func_0057E510(s32);
void func_005754E8(s32);

/* Synthesized from m2c (0x0058EAC0) */
void func_0058EAC0(void)
{
    data_00702490 = 0;
    func_005754E8(0x80000018);
    func_0057E510(0x80000014);
}

/* Synthesized from m2c (0x0058EB98) */
typedef struct UnkObj58EB98
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj58EB98;

void func_0058EB98(UnkObj58EB98 *arg0)
{
    arg0->mField18 = 0;
    arg0->mField10 = (s32) (arg0->mField10 & 0xFFFFFFFE);
}

void func_005886A0();

/* Synthesized from m2c (0x0058CD00) */
void func_0058CD00(s32 arg0)
{
    func_005886A0(arg0, "_sequenceScalableExtension() is not implemented");
}

/* Synthesized from m2c (0x0058CD10) */
void func_0058CD10(s32 arg0)
{
    func_005886A0(arg0, "Unknown Extension");
}

/* Synthesized from m2c (0x0058CF08) */
void func_0058CF08(s32 arg0)
{
    func_005886A0(arg0, "_pictureSpatialScalableExtension is not supported");
}

/* Synthesized from m2c (0x0058CF18) */
void func_0058CF18(s32 arg0)
{
    func_005886A0(arg0, "_pictureTemporalScalableExtension is not supported");
}

void func_00575158();

/* Synthesized from m2c (0x0058EA98) */
void func_0058EA98(s32 arg0)
{
    if (arg0 == 1)
    {
        data_00702490 = 0;
        func_00575158(1, 0);
    }
}

void func_0058CF28(void *);
s32 func_0058ADB8();

/* Synthesized from m2c (0x0058C8F0) */
typedef struct UnkObj58C8F0
{
    char pad00[0xFC];
    s32 mFieldFC; /* 0xFC */
    char pad100[0xB4];
    s32 mField1B4; /* 0x1B4 */
    s32 mField1B8; /* 0x1B8 */
    char pad1BC[0x6A0];
    s32 mField85C; /* 0x85C */
    s32 mField860; /* 0x860 */
    s32 mField864; /* 0x864 */
} UnkObj58C8F0;

void func_0058C8F0(UnkObj58C8F0 *arg0)
{
    arg0->mFieldFC = 0;
    arg0->mField864 = 1;
    arg0->mField85C = (s32) (arg0->mField860 + 1);
    func_0058ADB8(arg0, (void *)1);
    func_0058ADB8(arg0, 5);
    func_0058ADB8(arg0, 6);
    func_0058ADB8(arg0, 1);
    func_0058ADB8(arg0, 6);
    func_0058ADB8(arg0, 6);
    arg0->mField1B4 = func_0058ADB8(arg0, 1);
    arg0->mField1B8 = func_0058ADB8(arg0, 1);
    func_0058CF28(arg0);
}

/* Synthesized from m2c (0x0058D2E8) */
typedef struct UnkObj58D2E8
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
    s32 mField158; /* 0x158 */
    s32 mField15C; /* 0x15C */
} UnkObj58D2E8;

void func_0058D2E8(UnkObj58D2E8 *arg0)
{
    func_0058ADB8(arg0, (void *)3);
    if (func_0058ADB8(arg0, 1) != 0)
    {
        func_0058ADB8(arg0, 8);
        func_0058ADB8(arg0, 8);
        arg0->mField154 = func_0058ADB8(arg0, 8);
    }
    arg0->mField158 = func_0058ADB8(arg0, 0xE);
    func_0058ADB8(arg0, 1);
    arg0->mField15C = func_0058ADB8(arg0, 0xE);
}

/* Synthesized from m2c (0x0058D378) */
s32 func_0058D378(s32 arg0)
{
    func_0058ADB8(arg0, 1);
    func_0058ADB8(arg0, 8);
    func_0058ADB8(arg0, 1);
    func_0058ADB8(arg0, 7);
    func_0058ADB8(arg0, 1);
    func_0058ADB8(arg0, 0x14);
    func_0058ADB8(arg0, 1);
    func_0058ADB8(arg0, 0x16);
    func_0058ADB8(arg0, 1);
    return func_0058ADB8(arg0, 0x16);
}

s32 func_0058ED00();

/* Synthesized from m2c (0x0058ECD8) */
s32 func_0058ECD8(s32 arg0, s32 arg1, s32 arg2)
{
    return func_0058ED00(arg0, arg1, arg2, 0x800, 0x2000, 0x20);
}
