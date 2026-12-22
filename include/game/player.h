#ifndef TSFP_GAME_PLAYER_H
#define TSFP_GAME_PLAYER_H

#include "common/types.h"
#include "game/gun.h"
#include "game/prop.h"

/* State of one player, 0x1430 bytes: func_001C9490 allocates data_00687674 of them at players, and
   currentplayer points to the current one (func_004E5EB0: players + i * 0x1430).
   name: TS2 OPM53 SCUS-97176 STABS player_s (player/player.c), for the struct and for the fields that have a name.
   Each named field does here what its TS2 name says, in the same order (docs/BINARY.md, "player_s"). */
typedef struct player_s
{
    s32 mField00;           /* 0x0000 */
    s32 localnum;           /* 0x0004: index of the player on this console, negative for none (func_0026A490) */
    struct ViewDef_s *view; /* 0x0008: becomes currentview (func_001C8970) */
    s32 flags;              /* 0x000C */
    u8 pad10[0x04];
    prop_s *prop;           /* 0x0014: its health and chrdata are read through here */
    s32 mField18;           /* 0x0018: +0x18 to +0x24 are masks for the word func_0010E7E8(mField00) returns */
    s32 mField1C;           /* 0x001C */
    s32 mField20;           /* 0x0020 */
    s32 mField24;           /* 0x0024 */
    u8 pad28[0x5C];
    f32 height;             /* 0x0084 */
    f32 crouchheight;       /* 0x0088 */
    u8 pad8C[0x04];
    f32 eyedist;            /* 0x0090: desteyeheight is height or crouchheight less this (func_001CDDA0) */
    f32 eyeheight;          /* 0x0094: moves towards desteyeheight */
    f32 desteyeheight;      /* 0x0098 */
    u8 pad9C[0x10];
    f32 feetpos[3];         /* 0x00AC: func_003B4130 copies it from +0x64 of the prop */
    f32 eyepos[3];          /* 0x00B8: feetpos plus an offset (func_003B4130) */
    u8 padC4[0x40];
    f32 dirx;               /* 0x0104: func_003B4130 copies it from +0x70 of the prop */
    f32 diry;               /* 0x0108: kept between limits (func_003B2CA0) */
    u8 pad10C[0x04];
    s32 numframes;          /* 0x0110 */
    u8 pad114[0x04];
    s32 movementtype;       /* 0x0118: one bit each (func_001CEA60) */
    u8 pad11C[0x30];
    s32 lastnumframes;      /* 0x014C */
    f32 lastfeetpos[3];     /* 0x0150 */
    f32 lasteyepos[3];      /* 0x015C */
    f32 lastdirx;           /* 0x0168 */
    f32 lastdiry;           /* 0x016C */
    f32 lastmovedist;       /* 0x0170: length of the last move (func_001CDDA0) */
    f32 lastmovedistxz;     /* 0x0174: the same without the vertical */
    u8 pad178[0xBB0];
    gunHeat_s *heatPtr;     /* 0x0D28 */
    u8 padD2C[0xCC];
    s32 mFieldDF8;          /* 0x0DF8 */
    u8 padDFC[0x04];
    s32 mFieldE00;          /* 0x0E00 */
    u8 padE04[0x58];
    f32 mFieldE5C;          /* 0x0E5C: goes between 0 and 1 (func_003B62E8) */
    u8 padE60[0x38];
    void *mFieldE98;        /* 0x0E98 */
    u8 padE9C[0x508];
    void *mField13A4;       /* 0x13A4 */
    u8 pad13A8[0x58];
    s32 mField1400;         /* 0x1400: last value of chrdata_s.mField684 (func_003B76C8) */
    s32 mField1404;         /* 0x1404: the value before it */
    s32 mField1408;         /* 0x1408: and the one before that */
    u8 pad140C[0x24];
} player_s;

STATIC_ASSERT(((u32)&(((player_s *)0)->prop)) == 0x14, player_prop_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->height)) == 0x84, player_height_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->eyedist)) == 0x90, player_eyedist_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->feetpos)) == 0xAC, player_feetpos_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->dirx)) == 0x104, player_dirx_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->numframes)) == 0x110, player_numframes_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->movementtype)) == 0x118, player_movementtype_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->lastnumframes)) == 0x14C, player_lastnumframes_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->lastmovedistxz)) == 0x174, player_lastmovedistxz_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->heatPtr)) == 0xD28, player_heatPtr_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mFieldDF8)) == 0xDF8, player_mFieldDF8_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mFieldE5C)) == 0xE5C, player_mFieldE5C_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mFieldE98)) == 0xE98, player_mFieldE98_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mField13A4)) == 0x13A4, player_mField13A4_off);
STATIC_ASSERT(((u32)&(((player_s *)0)->mField1400)) == 0x1400, player_mField1400_off);
STATIC_ASSERT(sizeof(player_s) == 0x1430, player_size);

// name: TS2 OPM53 SCUS-97176 symtab players (player/player.c)
extern player_s *players;       /* 0x00653AAC */
// name: TS2 OPM53 SCUS-97176 symtab currentplayer (player/player.c)
extern player_s *currentplayer; /* 0x00653AB0 */
extern s32 data_00687674;       /* number of players */

#endif /* TSFP_GAME_PLAYER_H */
