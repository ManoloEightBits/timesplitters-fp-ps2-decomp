#include "common/types.h"

/* Synthesized from m2c (0x00584190) */
typedef struct UnkObj584190
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj584190;

s32 func_00584190(UnkObj584190 *arg0)
{
    return arg0->mField40 + 0xC8;
}

/* Synthesized from m2c (0x005841A0) */
typedef struct UnkObj5841A0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj5841A0;

s32 func_005841A0(UnkObj5841A0 *arg0)
{
    return arg0->mField40 + 0xC8;
}

void func_00582A98(s32);
void func_00582B80(s32);

/* Synthesized from m2c (0x00584368) */
typedef struct UnkObj584368
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj584368;

s32 func_00584368(UnkObj584368 *arg0)
{
    func_00582A98(arg0->mField40 + 0x68);
    return 1;
}

/* Synthesized from m2c (0x00584390) */
typedef struct UnkObj584390
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj584390;

s32 func_00584390(UnkObj584390 *arg0)
{
    func_00582B80(arg0->mField40 + 0x68);
    return 1;
}

