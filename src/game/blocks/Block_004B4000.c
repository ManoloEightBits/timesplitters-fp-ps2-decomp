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

