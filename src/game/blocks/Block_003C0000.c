#include "common/types.h"

extern void * data_0066B914;
extern char data_006DC1D0;
s32 func_00188C10(void *, f32);
s32 func_001BC848(void *, f32, f32);
f32 func_001BC9B0(void *, s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x003C03B0) */
typedef struct UnkObj3C03B0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x8];
    s32 mField34; /* 0x34 */
    char pad38[0x30];
    f32 mField68; /* 0x68 */
    char pad6C[0x10];
    void *mField7C; /* 0x7C */
} UnkObj3C03B0;
typedef struct UnkObj3C03B0_data_0066B914
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj3C03B0_data_0066B914;
typedef struct UnkObj3C03B0_temp_a0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0xC8];
    s32 mFieldAA8; /* 0xAA8 */
} UnkObj3C03B0_temp_a0;
typedef struct UnkObj3C03B0_temp_s3
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x24];
    s16 mField48; /* 0x48 */
    char pad4A[0x63A];
    s32 mField684; /* 0x684 */
    char pad688[0x354];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0x14];
    s32 mField9F4; /* 0x9F4 */
    char pad9F8[0x20C];
    f32 mFieldC04; /* 0xC04 */
} UnkObj3C03B0_temp_s3;
typedef struct UnkObj3C03B0_temp_t2
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
} UnkObj3C03B0_temp_t2;
typedef struct UnkObj3C03B0_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x20];
    s32 mField58; /* 0x58 */
} UnkObj3C03B0_elem;

s32 func_003C03B0(UnkObj3C03B0 *arg0, s32 arg1, s32 *arg2)
{
    f32 temp_f0;
    s8 var_v0;
    void *temp_a0;
    void *temp_s0;
    void *temp_s3;

    void *temp_t2;
    var_v0 = 0;
    switch (arg1)                                   /* irregular */
    {
    case 0x1:
        temp_s3 = arg0->mField7C;
        if (((UnkObj3C03B0_elem *)(u8 *)(((((UnkObj3C03B0_temp_s3 *)temp_s3)->mField9F4 * 0x48) + ((UnkObj3C03B0_data_0066B914 *)data_0066B914)->mField3C)))->mField34 & 0x100000)
        {
            temp_s0 = ((u8 *)arg0) + 0x64;
            temp_t2 = (((UnkObj3C03B0_temp_s3 *)temp_s3)->mField48 * 0x30) + &data_006DC1D0;
            temp_f0 = func_001BC9B0(temp_s0, 0, 0, 0, ((UnkObj3C03B0_temp_t2 *)temp_t2)->mField1C, ((UnkObj3C03B0_temp_t2 *)temp_t2)->mField24);
            arg0->mField68 = ((UnkObj3C03B0_temp_s3 *)temp_s3)->mFieldC04 = temp_f0;
            arg0->mField34 = func_001BC848(temp_s0, 0.1f, 0.1f);
            ((UnkObj3C03B0_temp_s3 *)temp_s3)->mField684 = func_00188C10(temp_s0, 0.0f);
            ((UnkObj3C03B0_temp_s3 *)temp_s3)->mField9F4 = (s32) (((UnkObj3C03B0_temp_s3 *)temp_s3)->mField9F4 + 1);
            if (((UnkObj3C03B0_temp_s3 *)temp_s3)->mField20 != arg1)
            {
                ((UnkObj3C03B0_temp_s3 *)temp_s3)->mField9DC = arg1;
            }
block_7:
            var_v0 = -2;
        }
        break;
    case 0x3EB:
        temp_a0 = arg0->mField7C;
        if (((UnkObj3C03B0_temp_a0 *)temp_a0)->mField20 != 0x64)
        {
            ((UnkObj3C03B0_temp_a0 *)temp_a0)->mField9DC = 0x64;
        }
        var_v0 = -2;
        ((UnkObj3C03B0_temp_a0 *)temp_a0)->mFieldAA8 = (s32) *arg2;
        break;
    case 0x3EA:
        if (!(((UnkObj3C03B0_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField7C) + 0xBF8))))->mField58 & 0x400))
        {
            arg0->mField28 = (s32) (1 | arg0->mField28);
            goto block_7;
        }
        else
        {
            var_v0 = -2;
        }
        break;
    }
    return var_v0;
}
