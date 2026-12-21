#include "common/types.h"

/* Synthesized from m2c (0x0047C2E0) */
typedef struct UnkObj47C2E0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
} UnkObj47C2E0;

void func_0047C2E0(UnkObj47C2E0 *arg0)
{
    u8 temp_t3;

    temp_t3 = arg0->mField14;
    if (temp_t3 & 0x10)
    {
        arg0->mField14 = (u8) ((temp_t3 & 0xEF) | 2);
    }
}

extern void * data_006C3E60;
void func_005D7F08(void *, s32, s32);
void func_0047DE18();

/* Synthesized from m2c (0x0047D968) */
typedef struct UnkObj47D968_data_006C3E60
{
    char pad00[0x280];
    s32 mField280; /* 0x280 */
    s32 mField284; /* 0x284 */
} UnkObj47D968_data_006C3E60;

void func_0047D968(void)
{
    ((UnkObj47D968_data_006C3E60 *)data_006C3E60)->mField280 = 0;
    ((UnkObj47D968_data_006C3E60 *)data_006C3E60)->mField284 = -1;
    func_005D7F08(data_006C3E60 + 0x288, 0, 0x2C88);
}

/* Synthesized from m2c (0x0047E978) */
typedef struct UnkObj47E978_data_006C3E60
{
    char pad00[0x11854];
    s8 mField11854; /* 0x11854 */
} UnkObj47E978_data_006C3E60;

void func_0047E978(void)
{
    if (((UnkObj47E978_data_006C3E60 *)data_006C3E60)->mField11854 == 0)
    {
        func_0047DE18();
    }
}

