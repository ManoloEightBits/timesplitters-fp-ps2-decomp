#include "common/types.h"

/* Synthesized from m2c (0x005C8288) */
s32 func_005C8288(s32 arg0)
{
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    return (((temp_a0 / 10U) * 6) + temp_a0) & 0xFF;
}

u8 func_005C82B8(u8);

/* Synthesized from m2c (0x005C82D8) */
typedef struct UnkObj5C82D8
{
    char pad00[0x1];
    u8 mField01; /* 0x01 */
    u8 mField02; /* 0x02 */
    u8 mField03; /* 0x03 */
    char pad04[0x1];
    u8 mField05; /* 0x05 */
    u8 mField06; /* 0x06 */
    u8 mField07; /* 0x07 */
} UnkObj5C82D8;

void func_005C82D8(UnkObj5C82D8 *arg0)
{
    arg0->mField07 = func_005C82B8(arg0->mField07);
    arg0->mField06 = func_005C82B8(arg0->mField06);
    arg0->mField05 = func_005C82B8(arg0->mField05);
    arg0->mField03 = func_005C82B8(arg0->mField03);
    arg0->mField02 = func_005C82B8(arg0->mField02);
    arg0->mField01 = func_005C82B8(arg0->mField01);
}

/* Synthesized from m2c (0x005C8340) */
typedef struct UnkObj5C8340
{
    char pad00[0x1];
    u8 mField01; /* 0x01 */
    u8 mField02; /* 0x02 */
    u8 mField03; /* 0x03 */
    char pad04[0x1];
    u8 mField05; /* 0x05 */
    u8 mField06; /* 0x06 */
    u8 mField07; /* 0x07 */
} UnkObj5C8340;

void func_005C8340(UnkObj5C8340 *arg0)
{
    arg0->mField07 = func_005C8288(arg0->mField07);
    arg0->mField06 = func_005C8288(arg0->mField06);
    arg0->mField05 = func_005C8288(arg0->mField05);
    arg0->mField03 = func_005C8288(arg0->mField03);
    arg0->mField02 = func_005C8288(arg0->mField02);
    arg0->mField01 = func_005C8288(arg0->mField01);
}

extern u8 data_00704D0A;
void GetOsdConfigParam(u32 *);
s32 func_005C7FC0();

/* Synthesized from m2c (0x005C8080) */
// name: TS2 OPM53 SCUS-97176 symtab sceScfGetAspect (libscf.c)
u8 sceScfGetAspect(void)
{
    u32 sp0;

    if (func_005C7FC0() != 0)
    {
        return data_00704D0A;
    }
    GetOsdConfigParam(&sp0);
    return (sp0 >> 1) & 3;
}

s32 func_005C8640();

/* Synthesized from m2c (0x005C8668) */
s32 func_005C8668(void)
{
    return func_005C8640();
}

typedef struct UnkObj5C8508
{
    /* 0x00 */ u8 mField00;
    /* 0x01 */ u8 mField01;
    /* 0x02 */ u8 mField02;
    /* 0x03 */ u8 mField03;
} UnkObj5C8508;

extern void func_005C83A8(UnkObj5C8508 *);

void func_005C8508(UnkObj5C8508 *arg0)
{
    if (++arg0->mField03 == 0x18)
    {
        arg0->mField03 = 0;
        func_005C83A8(arg0);
    }
}

extern void func_005C8560(s32, s32);

void func_005C85F0(s32 arg0)
{
    func_005C8560(arg0, -0x21C);
}

/* The settings of the console, as GetOsdConfigParam() gives them. */
typedef struct UnkObj5C8000
{
    u32 mBit0 : 1;
    u32 mBit1 : 2;
    u32 mBit3 : 1;
    u32 mBit4 : 1;
    u32 mBit5 : 8;
    u32 mBit13 : 3;
    u32 mBit16 : 5;
    s32 mBit21 : 11;
} UnkObj5C8000;

extern s16 data_00704D08;
extern u8 data_00704D0C;
extern u8 data_00704D0D;

s32 sceScfGetLanguage(void)
{
    UnkObj5C8000 config;
    s32 result;

    GetOsdConfigParam((u32 *)&config);
    if (func_005C7FC0() != 0)
    {
        result = data_00704D0C;
    }
    else
    {
        GetOsdConfigParam((u32 *)&config);
        if (config.mBit13 == 0)
        {
            result = config.mBit4;
        }
        else
        {
            result = config.mBit16;
        }
    }
    return result;
}

u8 sceScfGetSpdif(void)
{
    UnkObj5C8000 config;

    if (func_005C7FC0() != 0)
    {
        return data_00704D0D;
    }
    GetOsdConfigParam((u32 *)&config);
    return config.mBit0;
}

s32 func_005C8100(void)
{
    UnkObj5C8000 config;
    s32 result;

    if (func_005C7FC0() != 0)
    {
        result = data_00704D08;
    }
    else
    {
        GetOsdConfigParam((u32 *)&config);
        if (config.mBit13 == 0)
        {
            result = 540;
        }
        else
        {
            result = config.mBit21;
        }
    }
    return result;
}

typedef struct UnkObj5C8538
{
    /* 0x00 */ u8 mField00;
    /* 0x01 */ u8 mField01;
    /* 0x02 */ u8 mField02;
    /* 0x03 */ u8 mField03;
} UnkObj5C8538;

extern void func_005C8460(UnkObj5C8538 *);

void func_005C8538(UnkObj5C8538 *t)
{
    if (t->mField03 == 0)
    {
        t->mField03 = 23;
        func_005C8460(t);
    }
    else
    {
        t->mField03--;
    }
}
