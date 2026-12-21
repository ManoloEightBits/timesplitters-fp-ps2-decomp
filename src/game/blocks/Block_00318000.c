#include "common/types.h"

void func_0023A368(s32);

/* Synthesized from m2c (0x00318A90) */
typedef struct UnkObj318A90
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    char pad80[0x1C];
    s32 mField9C; /* 0x9C */
} UnkObj318A90;

s32 func_00318A90(UnkObj318A90 *arg0, s32 arg1)
{
    if (arg1 == 6)
    {
        arg0->mField9C = (s32) (arg0->mField9C & ~2);
        func_0023A368(arg0->mField7C + 0xC74);
    }
    return 0;
}

