#ifndef TSFP_GAME_RSQRT_H
#define TSFP_GAME_RSQRT_H

#include "common/types.h"

/* number / sqrt(squared) in one instruction. The game has 332 rsqrt.s and, in other places, sqrt.s followed by div.s, which is
   what the compiler makes of `a / sqrtf(b)` with the build's flags: so this one was written by hand. The name is ours. */
static inline f32 rsqrtf(f32 number, f32 squared)
{
    f32 result;

    __asm__("rsqrt.s %0, %1, %2" : "=f"(result) : "f"(number), "f"(squared));
    return result;
}

#endif
