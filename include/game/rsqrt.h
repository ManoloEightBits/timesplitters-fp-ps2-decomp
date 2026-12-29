#ifndef TSFP_GAME_RSQRT_H
#define TSFP_GAME_RSQRT_H

#include "common/types.h"

/* number / sqrt(squared) in one instruction. Why it is inline assembly: the mark below. The name is ours. */
static inline f32 rsqrtf(f32 number, f32 squared)
{
    f32 result;

    /* ASM(rsqrt.s): number / sqrt(squared) in one instruction. From C the compiler makes sqrt.s and div.s, or with -ffast-math its own
       rsqrt.s, always after two nop; none of the 332 of the game has them, and no function matches that way (docs/MATCHING.md). */
    __asm__("rsqrt.s %0, %1, %2" : "=f"(result) : "f"(number), "f"(squared));
    return result;
}

#endif
