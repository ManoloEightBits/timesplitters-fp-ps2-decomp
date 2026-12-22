#include "common/types.h"

extern void * data_00653A50;
extern void * data_006B0BAC;
void func_00415F28(void *, void *, s32, f32);

/* Synthesized from m2c (0x00404AE8) */
typedef struct UnkObj404AE8
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj404AE8;
typedef struct UnkObj404AE8_data_00653A50
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj404AE8_data_00653A50;
typedef struct UnkObj404AE8_data_006B0BAC
{
    char pad00[0x5A0];
    f32 mField5A0; /* 0x5A0 */
} UnkObj404AE8_data_006B0BAC;

void func_00404AE8(UnkObj404AE8 *arg0)
{
    func_00415F28(((u8 *)arg0) + 0x40, ((u8 *)arg0) + 0x24, ((UnkObj404AE8_data_00653A50 *)data_00653A50)->mField208, arg0->mField30 * (1.0f / arg0->mField34) * ((UnkObj404AE8_data_006B0BAC *)data_006B0BAC)->mField5A0);
}

