#include "common/types.h"

/* Synthesized from m2c (0x0059C4F0) */
s32 func_0059C4F0(u32 arg0)
{
    return ((((((arg0 & 0xFF) << 8) | ((arg0 >> 8) & 0xFF)) << 8) | ((arg0 >> 0x10) & 0xFF)) << 8) | (arg0 >> 0x18);
}
