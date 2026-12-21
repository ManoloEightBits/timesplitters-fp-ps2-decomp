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

