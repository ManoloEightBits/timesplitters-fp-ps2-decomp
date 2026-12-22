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

void func_002CFC20(s32);
void func_002D0960(s32);
void func_003FE810();
void func_0040E550(s32, f32);
void func_00410408(s32);

/* Synthesized from m2c (0x00404B58) */
typedef struct UnkObj404B58_data_00653A50
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj404B58_data_00653A50;
typedef struct UnkObj404B58_data_006B0BAC
{
    char pad00[0x98];
    u8 mField98; /* 0x98 */
    char pad99[0x4E7];
    f32 mField580; /* 0x580 */
    char pad584[0x1C];
    f32 mField5A0; /* 0x5A0 */
} UnkObj404B58_data_006B0BAC;
typedef struct UnkObj404B58_temp_a0
{
    char pad00[0x194];
    f32 mField194; /* 0x194 */
    char pad198[0x128];
    f32 mField2C0; /* 0x2C0 */
    char pad2C4[0x200];
    f32 mField4C4; /* 0x4C4 */
    char pad4C8[0x5C];
    f32 mField524; /* 0x524 */
} UnkObj404B58_temp_a0;

void func_00404B58(void)
{

    if ((data_006B0BAC != ((void *)0)) && ((u32) (((UnkObj404B58_data_006B0BAC *)data_006B0BAC)->mField98 - 1) < 2U))
    {
        func_002CFC20(1);
        func_002D0960(2);
        func_00410408(((UnkObj404B58_data_00653A50 *)data_00653A50)->mField208);
        func_002D0960(1);
        func_0040E550(((UnkObj404B58_data_00653A50 *)data_00653A50)->mField208, 2.5f);
        func_003FE810();
        func_002D0960(2);
        func_00415F28(data_006B0BAC + 0x554, data_006B0BAC + 0x574, ((UnkObj404B58_data_00653A50 *)data_00653A50)->mField208, ((UnkObj404B58_data_006B0BAC *)data_006B0BAC)->mField580 * 0.016666666f * ((UnkObj404B58_data_006B0BAC *)data_006B0BAC)->mField5A0);
        func_002D0960(1);
        if (((UnkObj404B58_temp_a0 *)data_006B0BAC)->mField194 > 0.0f)
        {
            func_00404AE8(data_006B0BAC + 0x164);
        }
        if (((UnkObj404B58_temp_a0 *)data_006B0BAC)->mField2C0 > 0.0f)
        {
            func_00404AE8(data_006B0BAC + 0x290);
        }
        if (((UnkObj404B58_temp_a0 *)data_006B0BAC)->mField524 > 0.0f)
        {
            func_00404AE8(data_006B0BAC + 0x4F4);
        }
        if (((UnkObj404B58_temp_a0 *)data_006B0BAC)->mField4C4 > 0.0f)
        {
            func_00404AE8(data_006B0BAC + 0x494);
        }
    }
}
