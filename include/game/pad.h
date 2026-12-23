#ifndef TSFP_GAME_PAD_H
#define TSFP_GAME_PAD_H

#include "common/types.h"

/* Places of a level and the links between them. The names are those of TS2's pad_s and link_s (OPM53 SCUS-97176 STABS, pad/pad.c),
   kept where our functions use the field as their TS2 counterparts do; offsets and sizes are the same. The tables are levelpads and
   levellinks, which the blocks still declare as numbers. */
typedef struct pad_s
{
    s32 extref; /* 0x00: the number a level script knows it by */
    u32 flags;  /* 0x04 */
    u8 pad08[0x4];
    f32 pos[3]; /* 0x0C */
    u8 pad18[0x8];
} pad_s;

typedef struct link_s
{
    u32 flags;      /* 0x00: 0x10000 linkEnable, 0x20000 not to be used (r_calclinkcost) */
    s32 pad1num;    /* 0x04 */
    s32 pad2num;    /* 0x08 */
    f32 multiplier; /* 0x0C */
    u8 pad10[0x4];
} link_s;

STATIC_ASSERT(((u32)&(((pad_s *)0)->pos)) == 0xC, pad_pos_off);
STATIC_ASSERT(sizeof(pad_s) == 0x20, pad_size);
STATIC_ASSERT(sizeof(link_s) == 0x14, link_size);

#endif /* TSFP_GAME_PAD_H */
