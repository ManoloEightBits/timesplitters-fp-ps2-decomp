#include "common/types.h"

extern s32 data_0082F430;

/* Synthesized from m2c (0x004B1A18) */
typedef struct UnkObj4B1A18
{
    char pad00[0xB0];
    u8 mFieldB0; /* 0xB0 */
} UnkObj4B1A18;

s32 func_004B1A18(UnkObj4B1A18 *arg0)
{
    return ((s32) arg0->mFieldB0 >> data_0082F430) & 1;
}

