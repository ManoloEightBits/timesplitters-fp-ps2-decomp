#include "common/types.h"

// Functions of 0x0058C000..0x0058F2C7 whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_0058AF30();

/* Synthesized from m2c (0x0058D130) */
void func_0058D130(s32 arg0, s32 arg1)
{
    func_0058AF30();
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

void func_0058CF28(void *);

s32 func_0058ADB8();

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

typedef struct UnkObj58D410
{
    char pad00[0x14C];
    s32 mField14C;
    char pad150[0x34];
    s32 mField184;
    s32 mField188;
    char pad18C[8];
    s32 mField194;
    char pad198[4];
    s32 mField19C[3];
    s32 mField1A8[3];
} UnkObj58D410;

void func_0058D410(UnkObj58D410 *arg0)
{
    s32 count;
    s32 i;

    if (arg0->mField14C != 0)
    {
        if (arg0->mField194 != 0)
        {
            count = (arg0->mField188 != 0) ? 3 : 2;
        }
        else
        {
            count = 1;
        }
    }
    else
    {
        if (arg0->mField184 != 3)
        {
            count = 1;
        }
        else
        {
            count = (arg0->mField194 != 0) ? 3 : 2;
        }
    }
    for (i = 0; i < count; i++)
    {
        arg0->mField19C[i] = func_0058ADB8(arg0, 0x10);
        func_0058ADB8(arg0, 1);
        arg0->mField1A8[i] = func_0058ADB8(arg0, 0x10);
        func_0058ADB8(arg0, 1);
    }
}

/* Synthesized from m2c (0x0058C990) */
typedef struct UnkObj58C990
{
    char pad00[0x160];
    s32 mField160; /* 0x160 */
    s32 mField164; /* 0x164 */
    s32 mField168; /* 0x168 */
    s32 mField16C; /* 0x16C */
    s32 mField170; /* 0x170 */
    char pad174[0x48];
    s32 mField1BC; /* 0x1BC */
    char pad1C0[0x69C];
    s32 mField85C; /* 0x85C */
    s32 mField860; /* 0x860 */
    s32 mField864; /* 0x864 */
} UnkObj58C990;

void func_0058C990(UnkObj58C990 *arg0)
{
    s32 step;
    s32 limit;
    s32 wrap;

    step = func_0058ADB8(arg0, (void *)0xA);
    arg0->mField160 = func_0058ADB8(arg0, 3);
    func_0058ADB8(arg0, 0x10);
    if (arg0->mField160 == 2 || arg0->mField160 == 3)
    {
        arg0->mField164 = func_0058ADB8(arg0, 1);
        arg0->mField168 = func_0058ADB8(arg0, 3);
    }
    if (arg0->mField160 == 3)
    {
        arg0->mField16C = func_0058ADB8(arg0, 1);
        arg0->mField170 = func_0058ADB8(arg0, 3);
    }
    while (func_0058ADB8(arg0, 1) != 0)
    {
        func_0058D130(arg0, 8);
    }
    func_0058CF28(arg0);
    wrap = 0;
    limit = 0;
    if (arg0->mField160 != 3 && step != 0)
    {
        if (step < 0)
        {
            wrap = arg0->mField864 == 0;
        }
        arg0->mField864 = 0;
        limit = step;
    }
    arg0->mField1BC = arg0->mField85C + step;
    if (wrap != 0 && limit >= step)
    {
        arg0->mField1BC += 0x400;
    }
    arg0->mField860 = arg0->mField860 < arg0->mField1BC ? arg0->mField1BC : arg0->mField860;
}

void func_0058D290(s32 arg0)
{
    func_0058D130(arg0, 0x20);
}
