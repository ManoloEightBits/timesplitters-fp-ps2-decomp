#include "common/types.h"

/* Synthesized from m2c (0x00384CE0) */
typedef struct UnkObj384CE0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj384CE0;
typedef struct UnkObj384CE0_arg1
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0x13];
    s32 mField20; /* 0x20 */
} UnkObj384CE0_arg1;

void func_00384CE0(UnkObj384CE0 *arg0, UnkObj384CE0_arg1 *arg1)
{
    arg1->mField20 = 1;
    arg1->mField0C = (u8) (arg1->mField0C | 0x10);
    arg0->mField28 = (s32) (arg0->mField28 & ~3);
}

