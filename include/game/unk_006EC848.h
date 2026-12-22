#ifndef TSFP_GAME_UNK_006EC848_H
#define TSFP_GAME_UNK_006EC848_H

#include "common/types.h"

/* What data_006EC848 points to. The names are address based; the offsets are the ones read by the matching
   functions of 0x00510000..0x00517FFF (func_00512260, func_00512990, func_00512C08, func_005143C0,
   func_00514928, func_005154E8, func_00516328). */
typedef struct UnkObj6EC848Info
{
    u8 pad00[0x10];
    s32 mField10; /* 0x10 */
    u8 pad14[0x14];
    s32 mField28; /* 0x28 */
    u8 pad2C[0x04];
    s32 mField30; /* 0x30 */
    u8 pad34[0x04];
    s32 mField38; /* 0x38 */
    u8 pad3C[0x0C];
    s32 mField48; /* 0x48 */
} UnkObj6EC848Info;

typedef struct UnkObj6EC848
{
    UnkObj6EC848Info *mField00; /* 0x00 */
    u8 pad04[0x08];
    s32 mField0C;               /* 0x0C: address of an array of 0x4C-byte elements */
} UnkObj6EC848;

extern UnkObj6EC848 *data_006EC848;

#endif /* TSFP_GAME_UNK_006EC848_H */
