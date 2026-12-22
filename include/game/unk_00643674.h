#ifndef TSFP_GAME_UNK_00643674_H
#define TSFP_GAME_UNK_00643674_H

#include "common/types.h"

/* Settings that data_00643674 points to through +0x1C; func_0014E3B0 and func_00159998 copy the defaults from it. */
typedef struct UnkObj643674_1C
{
    u8 pad00[0x04];
    s32 mField04;       /* 0x0004 */
    s32 mField08;       /* 0x0008 */
    u8 pad0C[0x04];
    f32 mField10;       /* 0x0010 */
    u8 pad14[0x08];
    f32 mField1C;       /* 0x001C */
    f32 mField20;       /* 0x0020 */
    f32 mField24;       /* 0x0024 */
    f32 mField28;       /* 0x0028 */
    f32 mField2C;       /* 0x002C */
    f32 mField30;       /* 0x0030 */
    u8 pad34[0x28];
    f32 mField5C;       /* 0x005C */
    f32 mField60;       /* 0x0060 */
    f32 mField64;       /* 0x0064 */
    f32 mField68;       /* 0x0068 */
    f32 mField6C;       /* 0x006C */
    u8 pad70[0x40];
    void *mFieldB0; /* 0x00B0 */
    u8 padB4[0x08];
    s32 mFieldBC;       /* 0x00BC */
    s32 mFieldC0;       /* 0x00C0 */
} UnkObj643674_1C;

/* What data_00643674 points to: the top of a stack of up to five (func_0014C9F8 pushes, func_0014CB10 pops). Its
   purpose is not known; the size is not known either. */
typedef struct UnkObj643674
{
    u8 pad00[0x18];
    s32 mField18;       /* 0x0018 */
    UnkObj643674_1C *mField1C; /* 0x001C */
    s32 mField20;       /* 0x0020 */
    s32 mField24;       /* 0x0024 */
    u8 pad28[0x18];
    s32 flags;          /* 0x0040: bits 0x4000 (func_00539E30), 0x40000 (func_0014CB10) */
    u8 pad44[0x08];
    f32 mField4C;       /* 0x004C */
    f32 mField50;       /* 0x0050 */
    f32 mField54;       /* 0x0054 */
    u8 pad58[0x04];
    f32 mField5C;       /* 0x005C */
    u8 pad60[0x04];
    f32 mField64;       /* 0x0064 */
    f32 mField68;       /* 0x0068 */
    u8 pad6C[0x04];
    f32 mField70;       /* 0x0070 */
    f32 mField74;       /* 0x0074 */
    u8 pad78[0x10];
    f32 mField88;       /* 0x0088 */
    u8 pad8C[0x04];
    f32 mField90;       /* 0x0090 */
    f32 mField94;       /* 0x0094 */
    u8 pad98[0x04];
    f32 mField9C;       /* 0x009C */
    f32 mFieldA0;       /* 0x00A0 */
    u8 padA4[0x78];
    f32 mField11C;      /* 0x011C */
    f32 mField120;      /* 0x0120 */
    s32 mField124;      /* 0x0124 */
    u8 pad128[0x3C];
    void *mField164; /* 0x0164 */
    u8 pad168[0x0C];
    void *mField174;    /* 0x0174: first of a list linked at +0x04 (func_0014E468) */
    u8 pad178[0x04];
    s32 mField17C;      /* 0x017C */
    u8 pad180[0x38];
    s32 mField1B8;      /* 0x01B8 */
    s32 mField1BC;      /* 0x01BC */
    u8 pad1C0[0x1C];
    s32 mField1DC;      /* 0x01DC */
    s32 mField1E0;      /* 0x01E0 */
    u8 pad1E4[0x1C];
    s32 mField200;      /* 0x0200 */
    u8 pad204[0x0C];
    f32 mField210;      /* 0x0210 */
} UnkObj643674;

STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->flags)) == 0x40, unk643674_flags_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField9C)) == 0x9C, unk643674_9C_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField11C)) == 0x11C, unk643674_11C_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField17C)) == 0x17C, unk643674_17C_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField1E0)) == 0x1E0, unk643674_1E0_off);
STATIC_ASSERT(((u32)&(((UnkObj643674 *)0)->mField210)) == 0x210, unk643674_210_off);
STATIC_ASSERT(((u32)&(((UnkObj643674_1C *)0)->mFieldC0)) == 0xC0, unk643674_1C_C0_off);
STATIC_ASSERT(((u32)&(((UnkObj643674_1C *)0)->mField30)) == 0x30, unk643674_1C_30_off);
STATIC_ASSERT(((u32)&(((UnkObj643674_1C *)0)->mField6C)) == 0x6C, unk643674_1C_6C_off);

extern UnkObj643674 *data_00643674;

#endif /* TSFP_GAME_UNK_00643674_H */
