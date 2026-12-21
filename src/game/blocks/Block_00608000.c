#include "common/types.h"

/* Synthesized from m2c (0x006092F0) */
typedef struct UnkObj6092F0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
} UnkObj6092F0;

void func_006092F0(UnkObj6092F0 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField2C = arg1;
    arg0->mField30 = arg2;
}

/* Synthesized from m2c (0x00609F78) */
typedef struct UnkObj609F78
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj609F78;

s32 func_00609F78(UnkObj609F78 *arg0, s32 arg1)
{
    if (arg1 < arg0->mField04)
    {
        return arg0->mField00 + (arg1 * 8);
    }
    return 0;
}

/* Synthesized from m2c (0x0060A340) */
typedef struct UnkObj60A340
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60A340;

s32 func_0060A340(UnkObj60A340 *arg0, s32 arg1)
{
    if (arg1 < arg0->mField04)
    {
        return arg0->mField00 + (arg1 * 8);
    }
    return 0;
}

