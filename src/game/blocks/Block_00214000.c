#include "common/types.h"
#include "game/vertex.h"
#include "game/view.h"

void func_002139D8();
void func_00213E50();

/* Synthesized from m2c (0x00214878) */
typedef struct UnkObj214878
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj214878;

void func_00214878(UnkObj214878 *arg0)
{
    if (arg0->mField08 & 0x20000000)
    {
        func_00213E50(arg0);
        return;
    }
    func_002139D8();
}

extern void * gfxtag;
s32 memdbAlloc(s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48();
void func_002E10E0();
void func_00580458(s32, s32, void *);

/* Synthesized from m2c (0x00216018) */
typedef struct UnkObj216018
{
    char pad00[0x18];
    void *mField18; /* 0x18 */
} UnkObj216018;

typedef struct UnkObj216018_quads
{
    f32 matrices[80][16]; /* 0x0000 */
    f32 points[80][4][4]; /* 0x1400 */
    f32 texture[80][4][4]; /* 0x2800 */
    f32 texture2[80][4][4]; /* 0x3C00 */
    u32 colours[80][4]; /* 0x5000 */
    char pad5500[0xC84];
    s32 mField6184; /* 0x6184 */
    s32 mField6188; /* 0x6188 */
    s32 mField618C; /* 0x618C */
    s32 mField6190; /* 0x6190 */
} UnkObj216018_quads;

static inline void UnkObj216018_texture(f32 u, f32 v, f32 q)
{
    f32 *p = data_00672E2C;

    *p++ = u;
    *p++ = v;
    *p++ = q;
    data_00672E2C = p;
}

typedef struct UnkObj216018_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj216018_tag;

static inline void UnkObj216018_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj216018_tag *)gfxtag)->op = 0x30;
    ((UnkObj216018_tag *)gfxtag)->count = count;
    ((UnkObj216018_tag *)gfxtag)->at = at;
    ((UnkObj216018_tag *)gfxtag)->s08 = vif0;
    ((UnkObj216018_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

static inline void UnkObj216018_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj216018_tag *)gfxtag)->word = count;
    ((UnkObj216018_tag *)gfxtag)->at = at;
    ((UnkObj216018_tag *)gfxtag)->s08 = vif0;
    ((UnkObj216018_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

void func_00216018(UnkObj216018 *arg0)
{
    s32 i;
    s32 k;
    s32 mtx;
    UnkObj216018_quads *e = (UnkObj216018_quads *)arg0->mField18;

    for (i = 0; i < e->mField6190; i++)
    {
        mtx = memdbAlloc(0x40);
        func_00580458(mtx, (s32)currentview->modelviewmtx, (void *)e->matrices[i]);
        UnkObj216018_ref(4, (void *)mtx, 0x01000404, 0x6C048008);
        UnkObj216018_cnt(0x10000000, 0, 0x14000012, 0x11000000);
        func_002E0B58(2, 0x92, e->mField618C != 0, 4, e->mField6188);
        for (k = 0; k < 4; k++)
        {
            vertexPutBatch(e->points[i][k][0], e->points[i][k][1], e->points[i][k][2]);
            vertexColour(e->colours[i][k]);
            UnkObj216018_texture(e->texture[i][k][0], e->texture[i][k][1], e->texture[i][k][2]);
        }
        func_002E0F48();
        if (e->mField6184 != -1)
        {
            func_002E0B58(2, 0x92, 0, 4, e->mField6184);
            for (k = 0; k < 4; k++)
            {
                vertexPutBatch(e->points[i][k][0], e->points[i][k][1], e->points[i][k][2]);
                vertexColour(e->colours[i][k]);
                UnkObj216018_texture(e->texture2[i][k][0], e->texture2[i][k][1], e->texture2[i][k][2]);
            }
            func_002E0F48();
        }
    }
}
