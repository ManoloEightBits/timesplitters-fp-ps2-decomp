#ifndef TSFP_GAME_VERTEX_H
#define TSFP_GAME_VERTEX_H

#include "common/types.h"

/* Where the next vertex of a primitive goes: position, colour and texture coordinates are written through a pointer
   each. func_002E0B58 starts a primitive and func_002E0F48 ends it. The names of the types are ours. */
typedef struct Vertex
{
    f32 x;
    f32 y;
    f32 z;
    s32 w; /* 0x0C: taken from the ring at data_00672E30 */
} Vertex;

typedef struct VertexRing
{
    s32 value;
    struct VertexRing *next;
} VertexRing;

extern u16 data_00672E20; /* vertices written */
extern Vertex *data_00672E24;
extern u32 *data_00672E28; /* colours */
extern f32 *data_00672E2C; /* texture coordinates */
extern VertexRing *data_00672E30;

/* The game's code only comes out with the pointer in a local that advances word by word (docs/MATCHING.md). */
static inline void vertexPut(f32 x, f32 y, f32 z)
{
    f32 *p = (f32 *)data_00672E24;

    *p++ = x;
    *p++ = y;
    *p++ = z;
    *(s32 *)p++ = data_00672E30->value;
    data_00672E30 = data_00672E30->next;
    data_00672E24 = (Vertex *)p;
}

/* The same with integer coordinates; it also counts the vertex. */
static inline void vertexPutInt(s32 x, s32 y, s32 z)
{
    s32 *p = (s32 *)data_00672E24;

    *p++ = x;
    *p++ = y;
    *p++ = z;
    *p++ = data_00672E30->value;
    data_00672E30 = data_00672E30->next;
    data_00672E20++;
    data_00672E24 = (Vertex *)p;
}

#endif /* TSFP_GAME_VERTEX_H */
