#ifndef TSFP_GAME_UNK_00643674_H
#define TSFP_GAME_UNK_00643674_H

#include "common/types.h"

/* Settings that data_00643674 points to through +0x1C; func_0014E3B0 and func_00159998 copy the defaults from it. */
typedef struct UnkObj643674_1C
{
    u8 pad00[0x04];
    s32 mField04;       /* 0x0004 */
    s32 mField08;       /* 0x0008 */
    u8 pad0C[0x20];
    f32 mField2C;       /* 0x002C */
    f32 mField30;       /* 0x0030 */
    u8 pad34[0x34];
    f32 mField68;       /* 0x0068 */
    f32 mField6C;       /* 0x006C */
} UnkObj643674_1C;

/* What data_00643674 points to: the top of a stack of up to five (func_0014C9F8 pushes, func_0014CB10 pops). Its
   purpose is not known; the size is not known either. */
typedef struct UnkObj643674
{
    u8 pad00[0x1C];
    UnkObj643674_1C *mField1C; /* 0x001C */
    u8 pad20[0x20];
    s32 flags;          /* 0x0040: bits 0x4000 (func_00539E30), 0x40000 (func_0014CB10) */
    u8 pad44[0x08];
    f32 mField4C;       /* 0x004C */
    u8 pad50[0x14];
    f32 mField64;       /* 0x0064 */
    f32 mField68;       /* 0x0068 */
    u8 pad6C[0x30];
    f32 mField9C;       /* 0x009C */
    f32 mFieldA0;       /* 0x00A0 */
    u8 padA4[0x78];
    f32 mField11C;      /* 0x011C */
    f32 mField120;      /* 0x0120 */
    u8 pad124[0x50];
    void *mField174;    /* 0x0174: first of a list linked at +0x04 (func_0014E468) */
    u8 pad178[0x04];
    s32 mField17C;      /* 0x017C */
    u8 pad180[0x5C];
    s32 mField1DC;      /* 0x01DC */
    s32 mField1E0;      /* 0x01E0 */
} UnkObj643674;

STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->flags)) == 0x40, unk643674_flags_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField9C)) == 0x9C, unk643674_9C_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField11C)) == 0x11C, unk643674_11C_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField17C)) == 0x17C, unk643674_17C_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField1E0)) == 0x1E0, unk643674_1E0_off);
STATIC_ASSERT(((u32)&(((UnkObj643674_1C *)0)->mField30)) == 0x30, unk643674_1C_30_off);
STATIC_ASSERT(((u32)&(((UnkObj643674_1C *)0)->mField6C)) == 0x6C, unk643674_1C_6C_off);

extern UnkObj643674 *data_00643674;

#endif /* TSFP_GAME_UNK_00643674_H */
