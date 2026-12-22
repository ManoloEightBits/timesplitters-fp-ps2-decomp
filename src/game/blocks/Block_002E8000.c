#include "common/types.h"
#include "game/chrdata.h"
#include "game/gun.h"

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

void func_002E8378(chrdata_s *arg0, chrgun_s *arg1, s32 arg2, s32 arg3, u32 arg4)
{
    arg1->shots++;
    if (arg4 < 2U)
    {
        s32 temp = arg0->ammo[arg2] - arg3;
        arg0->ammo[arg2] = temp;
        if ((s16)temp < 0)
        {
            arg0->ammo[arg2] = 0;
        }
    }
    else
    {
        s32 temp = arg1->clip[arg2] - arg3;
        arg1->clip[arg2] = temp;
        if ((s16)temp < 0)
        {
            arg1->clip[arg2] = 0;
        }
    }
}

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

extern s32 data_00653AAC;

/* Synthesized from m2c (0x002E9510) */
typedef struct UnkObj2E9510
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
} UnkObj2E9510;
typedef struct UnkObj2E9510_temp_t1
{
    char pad00[0x544];
    void *mField544; /* 0x544 */
    char pad548[0x54];
    s32 mField59C; /* 0x59C */
} UnkObj2E9510_temp_t1;
typedef struct UnkObj2E9510_temp_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj2E9510_temp_t2;
typedef struct UnkObj2E9510_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj2E9510_elem;

s32 func_002E9510(UnkObj2E9510 *arg0)
{
    s32 temp_t0;
    s32 var_v0;
    void *temp_t1;
    void *temp_t2;

    if ((arg0 == ((void *)0)) || (temp_t0 = arg0->mField08, ((temp_t0 < data_00687674) == 0)) || (temp_t1 = data_00653AAC + (temp_t0 * 0x1430), (arg0->mField94 != 0)) || ((temp_t2 = ((UnkObj2E9510_temp_t1 *)temp_t1)->mField544, var_v0 = 0, (temp_t2 != ((void *)0))) && (((UnkObj2E9510_temp_t1 *)temp_t1)->mField59C != 0) && (var_v0 = 1, ((((UnkObj2E9510_elem *)(u8 *)(((UnkObj2E9510_temp_t2 *)temp_t2)->mField04))->mField40 & 0x8000) == 0))))
    {
        var_v0 = 0;
    }
    return var_v0;
}

