#ifndef TSFP_GAME_UNK_0083138C_H
#define TSFP_GAME_UNK_0083138C_H

#include "common/types.h"

/* What data_0083138C points to. The names are address based; offsets come from the
   fields read through data_0083138C in the decompiled blocks and sweep drafts. */
typedef struct UnkObj83138C
{
    s32 mField00;   /* 0x00 */
    u8 pad04[0x78];
    s32 mField7C;   /* 0x7C */
    s32 mField80;   /* 0x80 */
    s32 mField84;   /* 0x84 */
    s32 mField88;   /* 0x88 */
    s32 mField8C;   /* 0x8C */
    s32 mField90;   /* 0x90 */
    s32 mField94;   /* 0x94 */
    s32 mField98;   /* 0x98 */
    s32 mField9C;   /* 0x9C */
    s32 mFieldA0;   /* 0xA0 */
    s32 mFieldA4;   /* 0xA4 */
    s32 mFieldA8;   /* 0xA8 */
    s32 mFieldAC;   /* 0xAC */
    s32 mFieldB0;   /* 0xB0 */
    u8 padB4[0x189C];
    s32 mField1950; /* 0x1950 */
    s32 mField1954; /* 0x1954 */
} UnkObj83138C;

extern UnkObj83138C *data_0083138C;

#endif /* TSFP_GAME_UNK_0083138C_H */
