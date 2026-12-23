#ifndef TSFP_GAME_CHRDATA_H
#define TSFP_GAME_CHRDATA_H

#include "common/types.h"
#include "game/gun.h"

struct prop_s;

/* Character runtime state (TS2 OPM53 SCUS-97176 symtab and STABS chrdata_s). The evidence for each name is in
   docs/BINARY.md ("chrdata_s"); offsets come from the code that reads them. A prop keeps it at +0x7C only when it is a
   character: other types of prop have their own data there. */
typedef struct chrdata_s
{
    struct prop_s *mField00;    /* 0x0000: a prop (func_0034D910) */
    u8 pad04[0x04];
    s32 id;                     /* 0x0008 */
    u8 pad0C[0x04];
    s64 mField10;               /* 0x0010: 64 bits, like mField18, mFieldAB0 and mFieldAC0 */
    s64 mField18;               /* 0x0018 */
    s32 curstate;               /* 0x0020 */
    u8 pad24[0x04];
    s32 mField28;               /* 0x0028: flags */
    s32 mField2C;               /* 0x002C: flags */
    f32 mField30;               /* 0x0030: +0x30 to +0x38 are three floats in a row */
    f32 mField34;               /* 0x0034 */
    f32 mField38;               /* 0x0038 */
    u8 pad3C[0x0C];
    s16 chrtype;                /* 0x0048 */
    s16 chrtypeoriginal;        /* 0x004A */
    u8 pad4C[0x2C];
    f32 armour;                 /* 0x0078 */
    f32 maxArmour;              /* 0x007C */
    u8 pad80[0x04];
    s32 team;                   /* 0x0084 */
    u8 pad88[0x0C];
    s32 mField94;               /* 0x0094: index in data_006834A8 and gunsheld (func_002F15D8) */
    u8 pad98[0x04];
    s32 mField9C;               /* 0x009C: another (func_002E7A88) */
    s32 mFieldA0;               /* 0x00A0: another (func_002F1498) */
    u8 padA4[0x13C];
    chrgun_s mField1E0;         /* 0x01E0: the weapon in use; code passes its address as a chrgun_s */
    u8 pad2F0[0x268];
    u8 gunsheld[0x46];          /* 0x0558: indexed as data_006834A8 */
    u8 pad59E[0x8C];
    u16 ammo[1];                /* 0x062A: indexed by ammo type */
    u8 pad62C[0x58];
    s32 mField684;              /* 0x0684 */
    u8 pad688[0x08];
    s32 mField690;              /* 0x0690: compared with mField684, often copied from the player's */
    u8 pad694[0x320];
    s32 mField9B4;              /* 0x09B4 */
    s32 mField9B8;              /* 0x09B8 */
    u8 pad9BC[0x20];
    s32 mField9DC;              /* 0x09DC: the state to change to, -1 for none */
    s32 laststate;              /* 0x09E0 */
    s32 mField9E4;              /* 0x09E4: 0 on each change of state; other states use it as an f32 */
    u8 pad9E8[0xB0];
    f32 mFieldA98;              /* 0x0A98: grows with time while mField2C has 0x80 (func_003C6970) */
    u8 padA9C[0x14];
    s64 mFieldAB0;              /* 0x0AB0 */
    u8 padAB8[0x08];
    s64 mFieldAC0;              /* 0x0AC0 */
    u8 padAC8[0x34];
    f32 mFieldAFC;              /* 0x0AFC */
    u8 padB00[0x38];
    f32 mFieldB38;              /* 0x0B38 */
    f32 mFieldB3C;              /* 0x0B3C */
    u8 padB40[0xB8];
    void *mFieldBF8;            /* 0x0BF8 */
    u8 padBFC[0x7C];
    s32 mFieldC78;              /* 0x0C78: flags */
} chrdata_s;

STATIC_ASSERT(sizeof(chrgun_s) == 0x110, chrgun_size);
STATIC_ASSERT(sizeof(u16) == 2, chrdata_u16_size);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->id)) == 0x08, chrdata_id_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->armour)) == 0x78, chrdata_armour_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->maxArmour)) == 0x7C, chrdata_maxArmour_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField94)) == 0x94, chrdata_94_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField1E0)) == 0x1E0, chrdata_1E0_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->ammo)) == 0x62A, chrdata_ammo_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField684)) == 0x684, chrdata_684_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->curstate)) == 0x20, chrdata_curstate_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->chrtype)) == 0x48, chrdata_chrtype_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->team)) == 0x84, chrdata_team_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->gunsheld)) == 0x558, chrdata_gunsheld_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField690)) == 0x690, chrdata_690_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->laststate)) == 0x9E0, chrdata_laststate_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField10)) == 0x10, chrdata_10_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField30)) == 0x30, chrdata_30_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField9B4)) == 0x9B4, chrdata_9B4_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mFieldAB0)) == 0xAB0, chrdata_AB0_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mFieldAC0)) == 0xAC0, chrdata_AC0_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mFieldAFC)) == 0xAFC, chrdata_AFC_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mFieldB38)) == 0xB38, chrdata_B38_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mFieldBF8)) == 0xBF8, chrdata_BF8_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mFieldC78)) == 0xC78, chrdata_C78_off);

#endif /* TSFP_GAME_CHRDATA_H */
