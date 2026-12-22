#include "common/types.h"

void func_00180308(s32, s32);

/* Synthesized from m2c (0x003F2240) */
typedef struct UnkObj3F2240
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3F2240;

void func_003F2240(UnkObj3F2240 *arg0)
{
    func_00180308(arg0->mField04, 8);
}

extern void * data_006B0A30;
void func_0018F328(s32);

/* Synthesized from m2c (0x003F3FB0) */
typedef struct UnkObj3F3FB0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3F3FB0;
typedef struct UnkObj3F3FB0_temp_t3
{
    char pad00[0x4270];
    s32 mField4270; /* 0x4270 */
    char pad4274[0x958];
    s32 mField4BCC; /* 0x4BCC */
    char pad4BD0[0x8];
    s32 mField4BD8; /* 0x4BD8 */
    s32 mField4BDC; /* 0x4BDC */
} UnkObj3F3FB0_temp_t3;

s32 func_003F3FB0(UnkObj3F3FB0 *arg0, s32 arg1)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 var_v0;

    var_v0 = 0;
    switch (arg1)                                   /* irregular */
    {
    case 1:
block_3:
        var_v0 = -1;
        break;
    case 2:
block_5:
        goto block_3;
    case 6:
        arg0->mField28 = (s32) (arg0->mField28 & ~1);
        break;
    case 5:
        temp_a0 = ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BDC;
        if (temp_a0 != 0)
        {
            func_0018F328(temp_a0);
        }
        temp_a0_2 = ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BD8;
        if (temp_a0_2 != 0)
        {
            func_0018F328(temp_a0_2);
        }
        temp_a0_3 = ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BCC;
        if (temp_a0_3 != 0)
        {
            func_0018F328(temp_a0_3);
        }
        temp_a0_4 = ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4270;
        if (temp_a0_4 != 0)
        {
            func_0018F328(temp_a0_4);
        }
        ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BDC = 0;
        ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BD8 = 0;
        ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BCC = 0;
        ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4270 = 0;
        goto block_5;
    }
    return var_v0;
}

/* Synthesized from m2c (0x003F2198) */
typedef struct UnkObj3F2198_temp_t2
{
    char pad00[0x4270];
    s32 mField4270; /* 0x4270 */
    char pad4274[0x958];
    s32 mField4BCC; /* 0x4BCC */
    char pad4BD0[0x8];
    s32 mField4BD8; /* 0x4BD8 */
    s32 mField4BDC; /* 0x4BDC */
} UnkObj3F2198_temp_t2;

void func_003F2198(void)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_t3_3;
    s32 temp_t3_4;

    temp_t3 = ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BDC;
    if (temp_t3 != 0)
    {
        func_0018F328(temp_t3);
    }
    temp_t3_2 = ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BD8;
    if (temp_t3_2 != 0)
    {
        func_0018F328(temp_t3_2);
    }
    temp_t3_3 = ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BCC;
    if (temp_t3_3 != 0)
    {
        func_0018F328(temp_t3_3);
    }
    temp_t3_4 = ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4270;
    if (temp_t3_4 != 0)
    {
        func_0018F328(temp_t3_4);
    }
    ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BDC = 0;
    ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BD8 = 0;
    ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BCC = 0;
    ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4270 = 0;
}
