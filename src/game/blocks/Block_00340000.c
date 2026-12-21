#include "common/types.h"

void func_001AD410(s32, s32);
s32 func_001ACB50(s32);

/* Synthesized from m2c (0x003403B8) */
typedef struct UnkObj3403B8
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj3403B8;

void func_003403B8(UnkObj3403B8 *arg0)
{
    func_001AD410(func_001ACB50(arg0->mField40), arg0->mField44);
}

