#ifndef TSFP_GAME_VIEW_H
#define TSFP_GAME_VIEW_H

#include "common/types.h"

/* A rectangle of the screen, both edges included. func_00122738(window, left, top, right, bottom) fills it.
   name: TS2 OPM53 SCUS-97176 STABS window_s (window/window.c): the same fields at the same offsets. */
typedef struct window_s
{
    s32 left;            /* 0x00 */
    s32 right;           /* 0x04 */
    s32 midx;            /* 0x08 */
    s32 width;           /* 0x0C */
    s32 halfwidth;       /* 0x10 */
    s32 top;             /* 0x14 */
    s32 bottom;          /* 0x18 */
    s32 midy;            /* 0x1C */
    s32 height;          /* 0x20 */
    s32 halfheight;      /* 0x24 */
    f32 scalex;          /* 0x28 */
    f32 scaley;          /* 0x2C */
    s32 scaleshiftx;     /* 0x30: 1 when the window is at most half the screen wide */
    s32 scaleshifty;     /* 0x34: the same for its height */
    f32 zbufferrange;    /* 0x38 */
    f32 zbufferoffset;   /* 0x3C */
    f32 zbufferbias;     /* 0x40 */
} window_s;

/* A view of the world, 0x1000 bytes: func_001BF608 allocates six at camAllViews; a player's is at +0x08 of player_s.
   name: TS2 OPM53 SCUS-97176 STABS ViewDef_s (cam/cam.c). Each named field does here what its TS2 name says, in the
   same order (docs/BINARY.md, "ViewDef_s"). */
typedef struct ViewDef_s
{
    f32 pm[2][16];                /* 0x0000 */
    f32 mvm[2][16];               /* 0x0080 */
    f32 mvpm[2][16];              /* 0x0100 */
    f32 imvm[2][16];              /* 0x0180 */
    u8 pad200[0x04];
    void *perspmtx;               /* 0x0204: into pm (func_001C1610 sets the four) */
    void *modelviewmtx;           /* 0x0208: into mvm */
    void *modelviewperspmtx;      /* 0x020C: into mvpm */
    void *inv_modelviewmtx;       /* 0x0210: into imvm */
    s32 num;                      /* 0x0214: index in camAllViews (func_001BF608) */
    u8 pad218[0x04];
    s32 flags;                    /* 0x021C */
    u8 pad220[0x04];
    window_s window;              /* 0x0224 */
    f32 particleScale;            /* 0x0268 */
    void *pCam;                   /* 0x026C */
    u8 pad270[0x0C];
    f32 pos[3];                   /* 0x027C */
    f32 mField288[3];             /* 0x0288: a copy of pos (func_001BEC10) */
    u8 pad294[0x0C];
    s32 room;                     /* 0x02A0: the room pos is in (func_001BEC10) */
    s32 lastroom;                 /* 0x02A4 */
    u8 pad2A8[0x8C];
    f32 lookat[3];                /* 0x0334 */
    u8 pad340[0x18];
    f32 lookdir[3];               /* 0x0358 */
    f32 up[3];                    /* 0x0364: (0, 1, 0) at first (func_001BF1D8) */
    f32 right[3];                 /* 0x0370: (1, 0, 0) at first */
    f32 cam1mfrustrumhalfheight;  /* 0x037C: from the tangent of the angle (func_001C3318) */
    f32 cam1mfrustrumhalfwidth;   /* 0x0380: that by the aspect */
    f32 fovy;                     /* 0x0384 */
    f32 destfovy;                 /* 0x0388 */
    u8 pad38C[0xC74];
} ViewDef_s;

extern ViewDef_s *camAllViews;   /* 0x00653A48 */
extern s32 camNumViews;          /* 0x00653A4C */
extern ViewDef_s *currentview;   /* 0x00653A50 */
extern window_s *currentwindow;  /* 0x0061ED4C: that of the current view, or one made for the occasion (func_00249620) */

#endif
