#include "common/types.h"

extern s32 data_0082F430;

/* Synthesized from m2c (0x004B1A18) */
typedef struct UnkObj4B1A18
{
    char pad00[0xB0];
    u8 mFieldB0; /* 0xB0 */
} UnkObj4B1A18;

s32 func_004B1A18(UnkObj4B1A18 *arg0)
{
    return ((s32) arg0->mFieldB0 >> data_0082F430) & 1;
}

extern void * data_006C3E60;
extern s32 data_006C64E0;
void func_00159008(s32, void *);
void func_004AB438(s32, void *);
s32 func_004AB398(s32);
void func_004AB3F0(s32, void *);

/* Synthesized from m2c (0x004B1A48) */
typedef struct UnkObj4B1A48
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B1A48;
typedef struct UnkObj4B1A48_data_006C3E60
{
    char pad00[0x11484];
    s32 mField11484; /* 0x11484 */
} UnkObj4B1A48_data_006C3E60;

void func_004B1A48(UnkObj4B1A48 *arg0)
{
    if (func_004AB398(1) != 0)
    {
        ((UnkObj4B1A48_data_006C3E60 *)data_006C3E60)->mField11484 = 1;
        func_004AB3F0(1, arg0);
        func_00159008(arg0->mField2C, &data_006C64E0);
        return;
    }
    func_004AB438(1, arg0);
}

/* Synthesized from m2c (0x004B3A88) */
typedef struct UnkObj4B3A88
{
    char pad00[0xB0];
    u8 mFieldB0; /* 0xB0 */
} UnkObj4B3A88;
typedef struct UnkObj4B3A88_data_006C3E60
{
    char pad00[0x248];
    s32 mField248; /* 0x248 */
} UnkObj4B3A88_data_006C3E60;

s32 func_004B3A88(UnkObj4B3A88 *arg0)
{
    return ((s32) arg0->mFieldB0 >> ((UnkObj4B3A88_data_006C3E60 *)data_006C3E60)->mField248) & 1;
}

