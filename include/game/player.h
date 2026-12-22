#ifndef TSFP_GAME_PLAYER_H
#define TSFP_GAME_PLAYER_H

#include "common/types.h"
#include "game/gun.h"
#include "game/prop.h"

/* State of one player, 0x1430 bytes: func_001C9490 allocates data_00687674 of them at players, and
   currentplayer points to the current one (func_004E5EB0: players + i * 0x1430).
   name: TS2 OPM53 SCUS-97176 STABS player_s (player/player.c), whose globals `players` and `currentplayer` are two
   adjacent words like ours, and whose first fields have the same kinds (two ints, a pointer, flags).
   The offsets are the ones our matching functions read; the size and the later fields differ from TS2. */
typedef struct player_s
{
    s32 mField00;       /* 0x0000 */
    s32 mField04;       /* 0x0004: an index (func_00381AC0) */
    void *mField08;     /* 0x0008 */
    s32 flags;          /* 0x000C */
    u8 pad10[0x04];
    prop_s *prop;       /* 0x0014: its health and chrdata are read through here */
    u8 pad18[0x100];
    s32 mField118;      /* 0x0118: a state, one bit each (func_001CEA60) */
    u8 pad11C[0xC0C];
    gunHeat_s *heatPtr; /* 0x0D28 */
    u8 padD2C[0xCC];
    s32 mFieldDF8;      /* 0x0DF8 */
    u8 padDFC[0x04];
    s32 mFieldE00;      /* 0x0E00 */
    u8 padE04[0x94];
    void *mFieldE98;    /* 0x0E98 */
    u8 padE9C[0x508];
    void *mField13A4;   /* 0x13A4 */
    u8 pad13A8[0x88];
} player_s;

STATIC_ASSERT(((u32)&(((player_s *)0)->prop)) == 0x14, player_prop_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mField118)) == 0x118, player_118_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->heatPtr)) == 0xD28, player_heatPtr_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mFieldDF8)) == 0xDF8, player_DF8_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mFieldE98)) == 0xE98, player_E98_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mField13A4)) == 0x13A4, player_13A4_off);
STATIC_ASSERT(sizeof(player_s) == 0x1430, player_size);

// name: TS2 OPM53 SCUS-97176 symtab players (player/player.c)
extern player_s *players;       /* 0x00653AAC */
// name: TS2 OPM53 SCUS-97176 symtab currentplayer (player/player.c)
extern player_s *currentplayer; /* 0x00653AB0 */
extern s32 data_00687674;       /* number of players */

#endif /* TSFP_GAME_PLAYER_H */
