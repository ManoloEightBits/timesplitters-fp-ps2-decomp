#ifndef TSFP_GAME_CHRDATA_H
#define TSFP_GAME_CHRDATA_H

#include "common/types.h"

struct gunHeat_s;

/* Character runtime state (TS2 OPM53 SCUS-97176 symtab chrdata_s).
   Field offsets below are verified directly against SLUS_211.48 (func_0025F3B8,
   func_002E7048, func_002E8378, func_003889E8). */
typedef struct chrdata_s
{
    u8 pad00[0x08];
    s32 id;                     /* 0x0008 */
    u8 pad0C[0x6C];
    f32 armour;                 /* 0x0078 */
    f32 maxArmour;              /* 0x007C */
    u8 pad80[0x5AA];
    u16 ammo[1];                /* 0x062A: indexed by ammo type */
    u8 pad62C[0x58];
    s32 mField684;              /* 0x0684 */
    u8 pad688[0x6A0];
    struct gunHeat_s *heatPtr;  /* 0x0D28 */
} chrdata_s;

STATIC_ASSERT(sizeof(u16) == 2, chrdata_u16_size);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->id)) == 0x08, chrdata_id_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->armour)) == 0x78, chrdata_armour_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->maxArmour)) == 0x7C, chrdata_maxArmour_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->ammo)) == 0x62A, chrdata_ammo_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->mField684)) == 0x684, chrdata_684_off);
STATIC_ASSERT(((u32)&(((chrdata_s *)0)->heatPtr)) == 0xD28, chrdata_heatPtr_off);

#endif /* TSFP_GAME_CHRDATA_H */
