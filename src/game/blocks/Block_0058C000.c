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
