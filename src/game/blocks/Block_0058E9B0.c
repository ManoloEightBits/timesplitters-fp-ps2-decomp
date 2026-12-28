#include "common/types.h"

// Functions of 0x0058E9B0..0x0058F2C7 whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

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

s32 func_0058ED00();

/* Synthesized from m2c (0x0058ECD8) */
s32 func_0058ECD8(s32 arg0, s32 arg1, s32 arg2)
{
    return func_0058ED00(arg0, arg1, arg2, 0x800, 0x2000, 0x20);
}
