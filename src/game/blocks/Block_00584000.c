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

/* Synthesized from m2c (0x005842C0) */
typedef struct UnkObj5842C0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5842C0;

void func_005842C0(UnkObj5842C0 *arg0)
{
    arg0->mField0C = (s32) arg0->mField08;
}

/* Synthesized from m2c (0x005842D0) */
typedef struct UnkObj5842D0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5842D0;

void func_005842D0(UnkObj5842D0 *arg0)
{
    arg0->mField08 = (s32) arg0->mField0C;
}

/* Synthesized from m2c (0x00584350) */
typedef struct UnkObj584350
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj584350;

s32 func_00584350(UnkObj584350 *arg0)
{
    return (arg0->mField00 + arg0->mField04) - arg0->mField08;
}

