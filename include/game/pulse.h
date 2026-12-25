#ifndef TSFP_GAME_PULSE_H
#define TSFP_GAME_PULSE_H

#include "common/types.h"

/* What the pulsing light of the menu's texts is made of. Both were inline functions in the game; the names are ours. The
   addresses are parameters because each block declares the globals with its own types. */

/* A table of 0x800 sines, by an angle in radians. */
static inline f32 sineIn(f32 *table, f32 angle)
{
    return table[(s32)(angle * 325.9493f + 0.5f) & 0x7FF];
}

/* The frame counter in seconds. The game reads it again each time: it is volatile. */
static inline f32 secondsIn(volatile s32 *frames, s32 *rate)
{
    return *frames * (1.0f / *rate);
}

#endif
