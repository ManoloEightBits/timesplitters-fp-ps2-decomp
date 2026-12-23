#ifndef TSFP_GAME_PROP_H
#define TSFP_GAME_PROP_H

#include "common/types.h"

struct chrdata_s;

/* World prop instance (TS2 OPM53 SCUS-97176 symtab prop_s).
   Field offsets below are verified directly against SLUS_211.48 (hudHealthArmourTick). */
typedef struct prop_s
{
    u8 pad00[0x20];
    s32 type;                   /* 0x0020 (8 = player) */
    u8 pad24[0x58];
    struct chrdata_s *chrdata;  /* 0x007C */
    u8 pad80[0x14C];
    f32 health;                 /* 0x01CC */
    u8 pad1D0[0x08];
    f32 maxHealth;              /* 0x01D8 */
} prop_s;

STATIC_ASSERT(((u32)&(((prop_s *)0)->type)) == 0x20, prop_type_off);
STATIC_ASSERT(((u32)&(((prop_s *)0)->chrdata)) == 0x7C, prop_chrdata_off);
STATIC_ASSERT(((u32)&(((prop_s *)0)->health)) == 0x1CC, prop_health_off);
STATIC_ASSERT(((u32)&(((prop_s *)0)->maxHealth)) == 0x1D8, prop_maxHealth_off);

extern s32 data_0064A4D4; /* the table of props, 0x300 bytes each */

/* A prop from the number that names it: its place in the table above bit 22, compared whole with the prop's own number.
   A number that is out of date is cleared. Inline in the game: func_004E0528 and func_001D37C8 need this form. */
static inline void *propFromHandle64A4D4(u32 *handle)
{
    u8 *prop;

    if (*handle == 0)
    {
        return ((void *)0);
    }
    prop = (u8 *)(data_0064A4D4 + ((*handle >> 0x16) * 0x300));
    if (*(u32 *)(prop + 0x2C) != *handle)
    {
        *handle = 0;
        return ((void *)0);
    }
    return prop;
}

#endif /* TSFP_GAME_PROP_H */
