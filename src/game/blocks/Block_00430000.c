#include "common/types.h"

extern s32 data_00687670;
void func_00159190(s32);
s32 func_00158B28();
extern void * data_006C3E60;

/* Synthesized from m2c (0x004308C0) */
typedef struct UnkObj4308C0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4308C0;
typedef struct UnkObj4308C0_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj4308C0_data_006C3E60;

void func_004308C0(UnkObj4308C0 *arg0)
{
    if (func_00158B28() != 0)
    {
        if (data_00687670 == 0x66)
        {
            ((UnkObj4308C0_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj4308C0_data_006C3E60 *)data_006C3E60)->mField238 & ~0x100);
        }
        func_00159190(arg0->mField2C);
    }
}

extern char data_0082BFC8;
void func_00159100();

/* Synthesized from m2c (0x004304E0) */
typedef struct UnkObj4304E0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4304E0;
typedef struct UnkObj4304E0_temp_t0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj4304E0_temp_t0;

void func_004304E0(UnkObj4304E0 *arg0)
{
    void *temp_t0;

    temp_t0 = (arg0->mField188 * 0x1C) + &data_0082BFC8;
    if (((UnkObj4304E0_temp_t0 *)temp_t0)->mField00 >= 0)
    {
        ((UnkObj4304E0_temp_t0 *)temp_t0)->mField08 = (s32) ((s32) (((UnkObj4304E0_temp_t0 *)temp_t0)->mField08 + 1) % 5);
    }
}

/* Synthesized from m2c (0x00430F38) */
typedef struct UnkObj430F38
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj430F38;
typedef struct UnkObj430F38_temp_t1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj430F38_temp_t1;

void func_00430F38(UnkObj430F38 *arg0)
{
    void *temp_t1;

    temp_t1 = arg0->mField2C;
    ((UnkObj430F38_temp_t1 *)temp_t1)->mField40 = (s32) (((UnkObj430F38_temp_t1 *)temp_t1)->mField40 & 0xFFDFFFFF);
    func_00159100();
}

