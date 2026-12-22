#ifndef TSFP_GAME_CHRDATA_H
#define TSFP_GAME_CHRDATA_H

#include "common/types.h"

/* Character runtime state (TS2 OPM53 SCUS-97176 symtab chrdata_s).
   Field offsets below are verified directly against SLUS_211.48 (func_0025F3B8,
   func_002E8378, func_003889E8). */
typedef struct chrdata_s
{
    u8 pad00[0x08];
    s32 id;                     /* 0x0008 */
    u8 pad0C[0x6C];
    f32 armour;                 /* 0x0078 */
    f32 maxArmour;              /* 0x007C */
    u8 pad80[0x14];
    s32 mField94;               /* 0x0094: index in data_006834A8 (func_002F15D8) */
    u8 pad98[0x04];
    s32 mField9C;               /* 0x009C: another (func_002E7A88) */
    s32 mFieldA0;               /* 0x00A0: another (func_002F1498) */
    u8 padA4[0x16C];
    s32 mField210;              /* 0x0210: a weapon type (func_002E9FD0) */
    u8 pad214[0x416];
    u16 ammo[1];                /* 0x062A: indexed by ammo type */
    u8 pad62C[0x58];
    s32 mField684;              /* 0x0684 */
} chrdata_s;

STATIC_ASSERT(sizeof(u16) == 2, chrdata_u16_size);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->id)) == 0x08, chrdata_id_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->armour)) == 0x78, chrdata_armour_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->maxArmour)) == 0x7C, chrdata_maxArmour_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField94)) == 0x94, chrdata_94_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField210)) == 0x210, chrdata_210_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->ammo)) == 0x62A, chrdata_ammo_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField684)) == 0x684, chrdata_684_off);

#endif /* TSFP_GAME_CHRDATA_H */
