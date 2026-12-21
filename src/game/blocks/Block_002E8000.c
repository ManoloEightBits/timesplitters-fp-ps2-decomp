#include "common/types.h"

// Functions of 0x002E8000..0x002EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001E35C0();         // 0x001E35C0
void func_002EA308(s32, s32); // 0x002EA308
s32 func_002F6B28(s32);       // 0x002F6B28
s32 func_002F6B90(s32);       // 0x002F6B90

void func_002E93D0()
{
    func_001E35C0();
}

void func_002EA3A0(s32 arg0, s32 arg1)
{
    func_002EA308(arg0, func_002F6B28(arg1));
}

void func_002EA3E0(s32 arg0, s32 arg1)
{
    func_002EA308(arg0, func_002F6B90(arg1));
}

typedef struct UnkObj2E8378ChrSub
{
    char pad00[0xA];
    u16 mAmmo[1];
} UnkObj2E8378ChrSub;

typedef struct UnkObj2E8378Chr
{
    char pad00[0x620];
    UnkObj2E8378ChrSub mSub;
} UnkObj2E8378Chr;

typedef struct UnkObj2E8378GunSub
{
    char pad00[0x8];
    u16 mClip[1];
} UnkObj2E8378GunSub;

typedef struct UnkObj2E8378Gun
{
    char pad00[0x30];
    UnkObj2E8378GunSub mSub;
    char pad3A[0xD2];
    s32 mShots;
} UnkObj2E8378Gun;

#ifdef NON_MATCHING
/* Matches 30/32 instructions (exact logic and lengths); only register/scheduling of
   `addu $a2, $t6, $a1` and `$t5` vs `$a0` for `chrSub` differ. */
void func_002E8378(UnkObj2E8378Chr *arg0, UnkObj2E8378Gun *arg1, s32 arg2, s32 arg3, u32 arg4)
{
    arg1->mShots++;
    if (arg4 < 2U)
    {
        UnkObj2E8378ChrSub *chrSub = (UnkObj2E8378ChrSub *)(arg2 * 2 + (char *)arg0 + 0x620);
        s32 temp = chrSub->mAmmo[0] - arg3;
        chrSub->mAmmo[0] = temp;
        if ((s16)temp < 0)
        {
            chrSub->mAmmo[0] = 0;
        }
    }
    else
    {
        UnkObj2E8378GunSub *gunSub = (UnkObj2E8378GunSub *)(arg2 * 2 + (char *)arg1 + 0x30);
        s32 temp = gunSub->mClip[0] - arg3;
        gunSub->mClip[0] = temp;
        if ((s16)temp < 0)
        {
            gunSub->mClip[0] = 0;
        }
    }
}
#endif

extern s32 data_00628EA0;
extern s32 data_00687674;

/* Synthesized from m2c (0x002E93F8) */
typedef struct UnkObj2E93F8
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj2E93F8;

s32 func_002E93F8(UnkObj2E93F8 *arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 1;
    if ((arg0->mField80 != 0) && ((arg1 == 0) || (data_00628EA0 & 0x1000)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002E96A0) */
typedef struct UnkObj2E96A0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2E96A0;

s32 func_002E96A0(UnkObj2E96A0 *arg0)
{
    return arg0->mField08 < data_00687674;
}

extern u8 data_00628E9D;
extern void * data_00653AB0;
extern s32 data_00682F2C;
s32 *func_002E50F0(s32, s32);

/* Synthesized from m2c (0x002E83F8) */
typedef struct UnkObj2E83F8
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x10];
    s32 mField44; /* 0x44 */
} UnkObj2E83F8;
typedef struct UnkObj2E83F8_data_00653AB0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2E83F8_data_00653AB0;

s32 func_002E83F8(UnkObj2E83F8 *arg0)
{
    s32 *temp_t0;
    s32 var_v0;

    if ((arg0->mField44 == 0) || ((temp_t0 = func_002E50F0(data_00682F2C + (arg0->mField30 * 0x29C), 0), var_v0 = 1, ((((UnkObj2E83F8_data_00653AB0 *)data_00653AB0)->mField0C & 0x4000) == 0)) && ((data_00628E9D != 0xA) || !(*temp_t0 & 0x40))))
    {
        var_v0 = 0;
    }
    return var_v0;
}

