#ifndef TSFP_GAME_SAVE_H
#define TSFP_GAME_SAVE_H

#include "common/types.h"

/* Save profile / unlock bitmasks.
   Field offsets below are verified directly against SLUS_211.48 (func_003066E0,
   func_003069C0). */
typedef struct savedata_s
{
    u8 pad00[0xBF4];
    u32 unlockMasks[3];         /* 0x0BF4: story/co-op (BF4), challenge/league/char/level (BFC) */
    u32 cheatMask[1];           /* 0x0C00: cheat unlock bitmask */
} savedata_s;

STATIC_ASSERT(((u32)&(((savedata_s *)0)->unlockMasks)) == 0xBF4, savedata_unlockMasks_off);
STATIC_ASSERT(((u32)&(((savedata_s *)0)->cheatMask)) == 0xC00, savedata_cheatMask_off);

savedata_s *func_00141FD0(void);

#endif /* TSFP_GAME_SAVE_H */
