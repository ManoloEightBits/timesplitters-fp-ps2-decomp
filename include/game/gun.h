#ifndef TSFP_GAME_GUN_H
#define TSFP_GAME_GUN_H

#include "common/types.h"

typedef struct gunHeat_s
{
    u8 pad00[0x04];
    s32 value;                  /* 0x0004 */
} gunHeat_s;

/* One weapon type, 0x29C bytes; data_00682F2C is the table (func_002F6298 checks the index against 0x42).
   name: TS2 OPM53 SCUS-97176 STABS gunInfo_s (gun/gun.c): a table indexed by chrgun_s.gunType whose elements hold the
   flags, the two ammo types and an array of fire modes. The offsets are the ones our matching functions read. */
typedef struct gunInfo_s
{
    u8 pad00[0x0C];
    s32 gunFlags;               /* 0x000C */
    u8 pad10[0x04];
    s32 ammoType;               /* 0x0014: 0 for none (func_002E59B8) */
    s32 mField18;               /* 0x0018: a count for ammoType */
    s32 ammoTypeSecondary;      /* 0x001C: 0 for none */
    s32 mField20;               /* 0x0020: a count for ammoTypeSecondary */
    u8 pad24[0x0C];
    s32 mField30;               /* 0x0030 */
    u8 pad34[0x218];            /* fire modes of 0x7C bytes from 0x0068 (func_002E50F0) */
    s32 mField24C;              /* 0x024C */
    s32 mField250;              /* 0x0250 */
    u8 pad254[0x48];
} gunInfo_s;

/* Weapon instance state (TS2 OPM53 SCUS-97176 symtab chrgun_s).
   Field offsets below are verified directly against SLUS_211.48 (func_002E7048,
   func_002E8378, func_002E57D0, func_002E83F8). */
typedef struct chrgun_s
{
    u8 pad00[0x30];
    s32 gunType;                /* 0x0030: index in data_00682F2C, -1 for none */
    u8 pad34[0x04];
    u16 clip[1];                /* 0x0038: indexed by ammo slot */
    u8 pad3A[0x0A];
    s32 mField44;               /* 0x0044 */
    u8 pad48[0x0C];
    gunHeat_s *heat;            /* 0x0054 */
    u8 pad58[0xB4];
    s32 shots;                  /* 0x010C */
} chrgun_s;

STATIC_ASSERT(((u32)&(((gunHeat_s *)0)->value)) == 0x04, gunHeat_value_off);
STATIC_ASSERT(((u32)&(((chrgun_s *)0)->clip)) == 0x38, chrgun_clip_off);
STATIC_ASSERT(((u32)&(((chrgun_s *)0)->heat)) == 0x54, chrgun_heat_off);
STATIC_ASSERT(((u32)&(((chrgun_s *)0)->shots)) == 0x10C, chrgun_shots_off);
STATIC_ASSERT(((u32)&(((chrgun_s *)0)->gunType)) == 0x30, chrgun_gunType_off);
STATIC_ASSERT(((u32)&(((chrgun_s *)0)->mField44)) == 0x44, chrgun_44_off);
STATIC_ASSERT(sizeof(gunInfo_s) == 0x29C, gunInfo_size);

extern gunInfo_s *data_00682F2C;

/* 0x3C bytes each, 0x46 of them (func_002F6B28 checks the index). A character holds indexes into this table
   (chrdata_s +0x94, +0x9C, +0xA0), and each entry gives the weapon type. */
typedef struct UnkObj6834A8
{
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;               /* 0x000C */
    s32 gunType;                /* 0x0010: index in data_00682F2C (func_002F6248) */
    u8 pad14[0x24];
    s32 mField38;               /* 0x0038 */
} UnkObj6834A8;

STATIC_ASSERT(sizeof(UnkObj6834A8) == 0x3C, unk6834A8_size);
STATIC_ASSERT(((u32)&(((gunInfo_s *)0)->mField24C)) == 0x24C, gunInfo_24C_off);

extern UnkObj6834A8 data_006834A8[];

#endif /* TSFP_GAME_GUN_H */
