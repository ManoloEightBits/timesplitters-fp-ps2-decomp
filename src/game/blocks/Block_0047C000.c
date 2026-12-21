#include "common/types.h"

/* Synthesized from m2c (0x0047C2E0) */
typedef struct UnkObj47C2E0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
} UnkObj47C2E0;

void func_0047C2E0(UnkObj47C2E0 *arg0)
{
    u8 temp_t3;

    temp_t3 = arg0->mField14;
    if (temp_t3 & 0x10)
    {
        arg0->mField14 = (u8) ((temp_t3 & 0xEF) | 2);
    }
}

