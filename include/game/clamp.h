#ifndef TSFP_GAME_CLAMP_H
#define TSFP_GAME_CLAMP_H

#include "common/types.h"

/* The upper limit goes first and is tested twice. As a macro or as statements the compiler shares the two tests, and the game
   does not: it was an inline function. The name is ours. */
static inline f32 clampf(f32 value, f32 low, f32 high)
{
    return (value > high ? high : value) < low ? low : (value > high ? high : value);
}

#endif
