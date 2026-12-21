#ifndef TSFP_GAME_GUN_H
#define TSFP_GAME_GUN_H

#include "common/types.h"

typedef struct gunHeat_s
{
    u8 pad00[0x04];
    s32 value;                  /* 0x0004 */
} gunHeat_s;

/* Weapon instance state (TS2 OPM53 SCUS-97176 symtab chrgun_s).
   Field offsets below are verified directly against SLUS_211.48 (func_002E7048,
   func_002E8378). */
typedef struct chrgun_s
{
    u8 pad00[0x38];
    u16 clip[1];                /* 0x0038: indexed by ammo slot */
    u8 pad3A[0x1A];
    gunHeat_s *heat;            /* 0x0054 */
    u8 pad58[0xB4];
    s32 shots;                  /* 0x010C */
} chrgun_s;

STATIC_ASSERT(((u32)&(((gunHeat_s *)0)->value)) == 0x04, gunHeat_value_off);
STATIC_ASSERT(((u32)&(((chrgun_s *)0)->clip)) == 0x38, chrgun_clip_off);
STATIC_ASSERT(((u32)&(((chrgun_s *)0)->heat)) == 0x54, chrgun_heat_off);
STATIC_ASSERT(((u32)&(((chrgun_s *)0)->shots)) == 0x10C, chrgun_shots_off);

#endif /* TSFP_GAME_GUN_H */
