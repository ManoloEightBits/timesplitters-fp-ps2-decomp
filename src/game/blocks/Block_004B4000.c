#include "common/types.h"

s32 func_004AA790(s32, s32);

/* Synthesized from m2c (0x004B4398) */
typedef struct UnkObj4B4398
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4B4398;

void func_004B4398(UnkObj4B4398 *arg0)
{
    arg0->mField08 = func_004AA790(arg0->mField00, arg0->mField04);
}

extern s32 data_0082F434;
void func_004BC280(s32);

/* Synthesized from m2c (0x004B76D8) */
typedef struct UnkObj4B76D8
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x1A];
    u8 mField42; /* 0x42 */
} UnkObj4B76D8;

s32 func_004B76D8(UnkObj4B76D8 *arg0)
{
    if ((data_0082F434 != 0) && (arg0->mField42 & 1 & 0xFF))
    {
        func_004BC280(data_0082F434);
    }
    return arg0->mField24;
}

