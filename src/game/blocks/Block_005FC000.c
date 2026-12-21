#include "common/types.h"

/* Synthesized from m2c (0x005FC988) */
typedef struct UnkObj5FC988
{
    char pad00[0x2B0];
    s32 mField2B0; /* 0x2B0 */
} UnkObj5FC988;

s32 func_005FC988(UnkObj5FC988 *arg0)
{
    return arg0->mField2B0 == 1;
}

/* Synthesized from m2c (0x005FCA58) */
typedef struct UnkObj5FCA58
{
    char pad00[0x44];
    s8 mField44; /* 0x44 */
} UnkObj5FCA58;

s32 func_005FCA58(UnkObj5FCA58 *arg0)
{
    return arg0->mField44 == 0x54;
}

/* Synthesized from m2c (0x005FF098) */
typedef struct UnkObj5FF098
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj5FF098;

void func_005FF098(UnkObj5FF098 *arg0, s32 arg1)
{
    arg0->mFieldA0 = (s32) ((arg0->mFieldA0 & ~0x100) | ((arg1 & 1) << 8));
}

/* Synthesized from m2c (0x005FF108) */
typedef struct UnkObj5FF108
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5FF108;

s32 func_005FF108(UnkObj5FF108 *arg0)
{
    s32 var_v0;

    var_v0 = arg0->mField2C;
    if (var_v0 == 0)
    {
        var_v0 = arg0->mField28;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005FCDE0) */
typedef struct UnkObj5FCDE0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5FCDE0;

void func_005FCDE0(UnkObj5FCDE0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE818) */
typedef struct UnkObj5FE818
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE818;

void func_005FE818(UnkObj5FE818 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE830) */
typedef struct UnkObj5FE830
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE830;

void func_005FE830(UnkObj5FE830 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE8E0) */
typedef struct UnkObj5FE8E0
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8E0;

void func_005FE8E0(UnkObj5FE8E0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE8F8) */
typedef struct UnkObj5FE8F8
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8F8;

void func_005FE8F8(UnkObj5FE8F8 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

extern s32 data_0076E978;
s32 func_00598768(s32, void *, s32);
extern s32 data_0076EB08;
extern s32 data_0076EB10;
void func_00597230();
extern s32 data_0070B850;
extern char data_0070B7E0;
void func_00592EC0(void *, s32);
void func_0058F2C8();

/* Synthesized from m2c (0x005FC2C0) */
typedef struct UnkObj5FC2C0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FC2C0;

void func_005FC2C0(UnkObj5FC2C0 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField04 = func_00598768(arg1, &data_0076E978, 0);
}

/* Synthesized from m2c (0x005FC300) */
typedef struct UnkObj5FC300
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FC300;

void func_005FC300(UnkObj5FC300 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField04 = func_00598768(arg1, &data_0076E978, 0);
}

/* Synthesized from m2c (0x005FE380) */
typedef struct UnkObj5FE380
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FE380;

void func_005FE380(UnkObj5FE380 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = func_00598768(arg1, &data_0076EB08, 0);
    arg0->mField0C = func_00598768(arg1, &data_0076EB10, 0);
}

/* Synthesized from m2c (0x005FE3E0) */
typedef struct UnkObj5FE3E0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FE3E0;

void func_005FE3E0(UnkObj5FE3E0 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = func_00598768(arg1, &data_0076EB08, 0);
    arg0->mField0C = func_00598768(arg1, &data_0076EB10, 0);
}

/* Synthesized from m2c (0x005FEB78) */
typedef struct UnkObj5FEB78
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FEB78;

void func_005FEB78(UnkObj5FEB78 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
    arg0->mField00 = &data_0070B850;
}

/* Synthesized from m2c (0x005FEB90) */
typedef struct UnkObj5FEB90
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FEB90;

void func_005FEB90(UnkObj5FEB90 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
    arg0->mField00 = &data_0070B850;
}

/* Synthesized from m2c (0x005FFF18) */
typedef struct UnkObj5FFF18
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj5FFF18;

void func_005FFF18(UnkObj5FFF18 *arg0)
{
    arg0->mField00 = &data_0070B7E0;
    arg0->mField04 = (void *) (&data_0070B7E0 + 0x64);
    func_0058F2C8();
    func_00592EC0(arg0, 0xC);
}

