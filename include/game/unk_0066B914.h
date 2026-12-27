#ifndef TSFP_GAME_UNK_0066B914_H
#define TSFP_GAME_UNK_0066B914_H

#include "common/types.h"

/* What data_0066B914 points to. The names are address based; offsets come from the
   fields read through data_0066B914 in the decompiled blocks and sweep drafts. */
typedef struct UnkObj66B914
{
    u8 pad00[0x0C];
    s32 mField0C;   /* 0x0C */
    s32 mField10;   /* 0x10 */
    u8 pad14[0x1C];
    s32 mField30;   /* 0x30 */
    s32 mField34;   /* 0x34 */
    u8 pad38[0x04];
    s32 mField3C;   /* 0x3C */
    s32 mField40;   /* 0x40 */
    u8 pad44[0x10];
    s32 mField54;   /* 0x54 */
    s32 mField58;   /* 0x58 */
    s32 mField5C;   /* 0x5C */
    u8 pad60[0x08];
    s32 mField68;   /* 0x68 */
    s32 mField6C;   /* 0x6C */
    s32 mField70;   /* 0x70 */
    s32 mField74;   /* 0x74 */
    s32 mField78;   /* 0x78 */
    u8 pad7C[0x0C];
    s32 mField88;   /* 0x88 */
    u8 pad8C[0x50];
    s32 mFieldDC;   /* 0xDC */
    s32 mFieldE0;   /* 0xE0 */
    u8 padE4[0x04];
    s32 mFieldE8;   /* 0xE8 */
    u8 padEC[0x3C];
    s32 mField128;  /* 0x128 */
    u8 pad12C[0x20];
    void *mField14C; /* 0x14C */
} UnkObj66B914;

extern UnkObj66B914 *data_0066B914;

#endif /* TSFP_GAME_UNK_0066B914_H */
