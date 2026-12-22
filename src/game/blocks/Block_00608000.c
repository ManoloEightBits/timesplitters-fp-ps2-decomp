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

/* Synthesized from m2c (0x00609E18) */
typedef struct UnkObj609E18
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj609E18;

void func_00609E18(UnkObj609E18 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x00609E40) */
typedef struct UnkObj609E40
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj609E40;

void func_00609E40(UnkObj609E40 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x0060A368) */
typedef struct UnkObj60A368
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60A368;

void func_0060A368(UnkObj60A368 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x0060A390) */
typedef struct UnkObj60A390
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60A390;

void func_0060A390(UnkObj60A390 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x0060A9E0) */
typedef struct UnkObj60A9E0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60A9E0;

void func_0060A9E0(UnkObj60A9E0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x0060B0B0) */
typedef struct UnkObj60B0B0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60B0B0;

void func_0060B0B0(UnkObj60B0B0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x0060B3B0) */
typedef struct UnkObj60B3B0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60B3B0;

void func_0060B3B0(UnkObj60B3B0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

extern char data_0070C068;
void func_00592EC0(void *, s32);
void func_005A2520();
extern char data_0070C178;
void func_005A2DA0();
extern char data_0070C710;
void func_005ABB80();

/* Synthesized from m2c (0x00608038) */
typedef struct UnkObj608038
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj608038;

void func_00608038(UnkObj608038 *arg0)
{
    arg0->mField00 = &data_0070C068;
    arg0->mField04 = (void *) (&data_0070C068 + 0x20);
    func_005A2520();
    func_00592EC0(arg0, 0xC);
}

/* Synthesized from m2c (0x00609CE0) */
typedef struct UnkObj609CE0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj609CE0;

void func_00609CE0(UnkObj609CE0 *arg0)
{
    arg0->mField00 = &data_0070C178;
    arg0->mField04 = (void *) (&data_0070C178 + 0x24);
    func_005A2DA0();
    func_00592EC0(arg0, 0xC);
}

/* Synthesized from m2c (0x0060BB28) */
typedef struct UnkObj60BB28
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj60BB28;

void func_0060BB28(UnkObj60BB28 *arg0)
{
    arg0->mField00 = &data_0070C710;
    arg0->mField04 = (void *) (&data_0070C710 + 0x34);
    func_005ABB80();
    func_00592EC0(arg0, 0xD8);
}

/* Synthesized from m2c (0x00608FA8) */
typedef struct UnkObj608FA8
{
    char pad00[0x204];
    s32 mField204; /* 0x204 */
} UnkObj608FA8;

s32 func_00608FA8(UnkObj608FA8 *arg0)
{
    return arg0->mField204;
}

/* Synthesized from m2c (0x0060A338) */
typedef struct UnkObj60A338
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60A338;

s32 func_0060A338(UnkObj60A338 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x0060A4B8) */
typedef struct UnkObj60A4B8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60A4B8;

s32 func_0060A4B8(UnkObj60A4B8 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x0060A4C0) */
typedef struct UnkObj60A4C0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60A4C0;

s32 func_0060A4C0(UnkObj60A4C0 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x0060AAB0) */
typedef struct UnkObj60AAB0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60AAB0;

s32 func_0060AAB0(UnkObj60AAB0 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x0060B180) */
typedef struct UnkObj60B180
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60B180;

s32 func_0060B180(UnkObj60B180 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x0060B4D0) */
typedef struct UnkObj60B4D0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60B4D0;

s32 func_0060B4D0(UnkObj60B4D0 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x0060BAF0) */
typedef struct UnkObj60BAF0
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
} UnkObj60BAF0;

s32 func_0060BAF0(UnkObj60BAF0 *arg0)
{
    return arg0->mFieldD4;
}

