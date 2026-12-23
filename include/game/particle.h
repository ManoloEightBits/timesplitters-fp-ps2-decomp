#ifndef TSFP_GAME_PARTICLE_H
#define TSFP_GAME_PARTICLE_H

#include "common/types.h"

/* A group of particles. The names are those of TS2's particlegroup_s (OPM53 SCUS-97176 STABS, fx/particle.c), kept where one of our
   functions uses the field at the same point as its TS2 counterpart (`ts2_calls.py fields`); the offsets are the same. */
typedef struct particlegroup_s
{
    s32 type;                         /* 0x00 */
    s32 particleID;                   /* 0x04: row of data_0065B450 (particleIsTrailFull) */
    s32 flags;                        /* 0x08 */
    f32 time;                         /* 0x0C */
    f32 mField10;                     /* 0x10 */
    s32 ref;                          /* 0x14 */
    void *data;                       /* 0x18: depends on the type */
    s32 numPoints;                    /* 0x1C */
    f32 pos[3];                       /* 0x20 */
    f32 mField2C;                     /* 0x2C */
    f32 ratePerSecond;                /* 0x30 */
    s32 viewMask;                     /* 0x34: a bit for each view (particleGroupIsVisible) */
    f32 delay;                        /* 0x38: shown when it gets to 0 */
    f32 velocity[3];                  /* 0x3C */
    u8 pad48[0x18];
    struct particlegroup_s *previous; /* 0x60 */
    struct particlegroup_s *next;     /* 0x64 */
} particlegroup_s;

STATIC_ASSERT(((u32)&(((particlegroup_s *)0)->pos)) == 0x20, particlegroup_pos_off);
STATIC_ASSERT(((u32)&(((particlegroup_s *)0)->velocity)) == 0x3C, particlegroup_velocity_off);
STATIC_ASSERT(((u32)&(((particlegroup_s *)0)->next)) == 0x64, particlegroup_next_off);

#endif /* TSFP_GAME_PARTICLE_H */
