#include "common/types.h"
#include "game/player.h"
#include "game/chrdata.h"

s32 func_002F14F0();
s32 func_002F15D8(void *);

/* Synthesized from m2c (0x002F1628) */
typedef struct UnkObj2F1628
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0xC];
    s32 mField40; /* 0x40 */
} UnkObj2F1628;

s32 func_002F1628(UnkObj2F1628 *arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_002F14F0() == arg0->mField30)
    {
        var_s1 = func_002F15D8(arg0) == arg0->mField40;
    }
    return var_s1;
}

void func_00580750(s32);

/* Synthesized from m2c (0x002F2368) */
typedef struct UnkObj2F2368
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj2F2368;
typedef struct UnkObj2F2368_var_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj2F2368_var_t1;
typedef struct UnkObj2F2368_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2F2368_elem;

void func_002F2368(UnkObj2F2368 *arg0)
{
    s32 temp_t3;
    s32 var_s0;
    void *var_t1;

    var_t1 = arg0->mField04;
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    var_s0 = 0;
    if (((UnkObj2F2368_elem *)(u8 *)(((UnkObj2F2368_var_t1 *)var_t1)->mField04))->mField04 > 0)
    {
        do
        {
            temp_t3 = var_s0 << 6;
            var_s0 += 1;
            func_00580750(((UnkObj2F2368_var_t1 *)var_t1)->mField10 + temp_t3);
            var_t1 = arg0->mField04;
        } while (var_s0 < ((UnkObj2F2368_elem *)(u8 *)(((UnkObj2F2368_var_t1 *)var_t1)->mField04))->mField04);
    }
}

s32 func_002F15D8(void *arg0)
{
    return data_006834A8[((chrdata_s *)currentplayer->prop->chrdata)->mField94].mField0C != -1;
}

s32 func_002F1498()
{
    if (currentplayer->prop != NULL)
    {
        return data_006834A8[((chrdata_s *)currentplayer->prop->chrdata)->mFieldA0].gunType;
    }
    return -1;
}

extern s32 data_00628EA0;
s32 func_0010E7E8(s32);
void func_002F0120(s32);

/* Synthesized from m2c (0x002F02F0) */
typedef struct UnkObj2F02F0_currentplayer
{
    s32 mField00; /* 0x00 */
    char pad04[0x4C];
    s32 mField50; /* 0x50 */
} UnkObj2F02F0_currentplayer;

void func_002F02F0(s32 arg0)
{
    if (!(data_00628EA0 & 0x4000) && (func_0010E7E8(((UnkObj2F02F0_currentplayer *)currentplayer)->mField00) & ((UnkObj2F02F0_currentplayer *)currentplayer)->mField50))
    {
        func_002F0120(arg0);
    }
    return;
}

void func_0026A390();
void func_002E7C48(void *, s32);
s32 func_002E9720();

/* Synthesized from m2c (0x002F2450) */
typedef struct UnkObj2F2450
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
} UnkObj2F2450;

void func_002F2450(UnkObj2F2450 *arg0)
{
    if (arg0->mField94 == 0x21)
    {
        func_002E7C48(arg0, func_002E9720(arg0, 0x21, 1));
        func_0026A390();
    }
    return;
}
