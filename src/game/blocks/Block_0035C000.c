#include "common/types.h"
#include "game/player.h"
#include "game/rsqrt.h"

// Functions of 0x0035C000..0x0035FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_00696668;
extern s32 data_00828720;

void func_0035C0A8()
{
}

void func_0035C510()
{
    data_00828720 = 1;
}

void func_0035F140()
{
}

void func_0035FE00()
{
    func_005D7F08(&data_00696668, 0, 0x2C);
}

void func_003E6088(s32, s32);
void func_0035EA60(s32 arg0)
{
    func_003E6088(arg0, 2);
}

void func_003E6088(s32, s32);
void func_0035EA88(s32 arg0)
{
    func_003E6088(arg0, 8);
}

void func_003E6088(s32, s32);
void func_0035EAB0(s32 arg0)
{
    func_003E6088(arg0, 3);
}

void func_003E6088(s32, s32);
void func_0035EAD8(s32 arg0)
{
    func_003E6088(arg0, 4);
}

void func_003E6088(s32, s32);
void func_0035EB00(s32 arg0)
{
    func_003E6088(arg0, 6);
}

void func_003E6088(s32, s32);
void func_0035EB28(s32 arg0)
{
    func_003E6088(arg0, 7);
}

void func_003E6088(s32, s32);
void func_0035EB50(s32 arg0)
{
    func_003E6088(arg0, 0);
}

void func_0035C200();
void func_0018C060(void *, s32, void *);
void *func_003960C0(s32);

/* Synthesized from m2c (0x0035C4B8) */
typedef struct UnkObj35C4B8_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj35C4B8_temp_v0;

void func_0035C4B8(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x4A42504B);
    func_0018C060(temp_v0, 3, func_0035C200);
    ((UnkObj35C4B8_temp_v0 *)temp_v0)->mField1A0 = 0;
    ((UnkObj35C4B8_temp_v0 *)temp_v0)->mField1A4 = 0;
}

void func_00361828();

/* Synthesized from m2c (0x0035ED78) */
typedef struct UnkObj35ED78
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj35ED78;

void func_0035ED78(UnkObj35ED78 *arg0)
{
    if (arg0->mField60 == 0x52424352)
    {
        func_00361828(arg0, 0);
    }
}

void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x0035DCD0) */
void func_0035DCD0(void)
{
    func_00375BF8(9, 0.0f);
}

void func_00295AB0(); // 0x00295AB0
void func_0035DCD0(); // 0x0035DCD0

void func_0035DD50()
{
    func_00295AB0();
    func_0035DCD0();
}

/* Synthesized from m2c (0x0035EA38) */
void func_0035EA38(s32 arg0)
{
    func_003E6088(arg0, 1);
}

/* Synthesized from m2c (0x0035C0C8) */
typedef struct UnkObj35C0C8_temp_t2
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj35C0C8_temp_t2;
typedef struct UnkObj35C0C8_elem
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj35C0C8_elem;

void func_0035C0C8(void **arg0)
{
    void *temp_t2;

    temp_t2 = (*(void **)((u8 *)(func_003960C0(((UnkObj35C0C8_elem *)(u8 *)(*arg0))->mFieldAC)) + 0x7C));
    if (((UnkObj35C0C8_temp_t2 *)temp_t2)->mField38 == 0)
    {
        ((UnkObj35C0C8_temp_t2 *)temp_t2)->mField38 = 1;
    }
}

s32 *func_0012F7A8(void *);
void *func_00286218(s32);
void func_0051B8E8(s32);
void func_0051B918();

/* Synthesized from m2c (0x0035DB18) */
typedef struct UnkObj35DB18_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj35DB18_elem;
typedef struct UnkObj35DB18_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    char pad2C[0x4];
} UnkObj35DB18_sp0;

void func_0035DB18(void)
{
    UnkObj35DB18_sp0 sp0;
    s32 *temp_v0_2;
    s32 temp_s1;
    s32 temp_t3_2;
    s32 var_s1;
    s32 var_t2;
    s32 var_t3;
    void **var_s0;
    void *temp_t3;
    void *temp_v0;

    var_s0 = &sp0;
    var_s1 = 0xA;
    sp0.mField00 = func_003960C0(0x435A3031);
    sp0.mField04 = func_003960C0(0x435A3032);
    sp0.mField08 = func_003960C0(0x435A3033);
    sp0.mField0C = func_003960C0(0x435A3034);
    sp0.mField10 = func_003960C0(0x435A3035);
    sp0.mField14 = func_003960C0(0x435A3036);
    sp0.mField18 = func_003960C0(0x435A3037);
    sp0.mField1C = func_003960C0(0x435A3038);
    sp0.mField20 = func_003960C0(0x435A3039);
    sp0.mField24 = func_003960C0(0x435A3130);
    sp0.mField28 = func_003960C0(0x435A3131);
    do
    {
        temp_t3 = *var_s0;
        if (temp_t3 != ((void *)0))
        {
            temp_t3_2 = *func_0012F7A8(temp_t3);
            if (temp_t3_2 == 0x22A)
            {
                var_t3 = ((UnkObj35DB18_elem *)(u8 *)(*var_s0))->mField28 & ~1;
                goto block_4;
            }
            if ((u32) (temp_t3_2 - 0x228) < 2U)
            {
                var_t3 = ((UnkObj35DB18_elem *)(u8 *)(*var_s0))->mField28 | 1;
block_4:
                ((UnkObj35DB18_elem *)(u8 *)(*var_s0))->mField28 = var_t3;
            }
        }
        var_s1 -= 1;
        var_s0 += 1;
    } while (var_s1 >= 0);
    temp_s1 = func_003960C0(0x4C637032);
    temp_v0 = func_00286218(0x4A425448);
    if (temp_v0 != ((void *)0))
    {
        temp_v0_2 = func_0012F7A8(temp_v0);
        var_t2 = *temp_v0_2;
        if (var_t2 == 0x225)
        {
            func_0051B8E8(temp_s1);
            var_t2 = *temp_v0_2;
        }
        if (var_t2 == 0x227)
        {
            func_0051B918();
        }
    }
}

extern f32 data_00696610;

/* Synthesized from m2c (0x0035ED08) */
void func_0035ED08(void)
{
    f32 *var_s0;

    func_005D7F08(&data_00696610, 0, 0x54);
    var_s0 = &data_00696610;
    do
    {
        *var_s0 = 3.4028235e+38f;
        var_s0 = (f32 *)((u8 *)var_s0 + 0x1C);
    } while ((s32) var_s0 < (s32) ((u8 *)&data_00696610 + 0x54));
}

extern char data_00694458;

/* Synthesized from m2c (0x0035E020) */
typedef struct UnkObj35E020_row
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj35E020_row;

void func_0035E020(void)
{
    s32 var_t2;

    for (var_t2 = 0; var_t2 < 10; var_t2++)
    {
        ((UnkObj35E020_row *)&data_00694458)[var_t2].mField08 = 0;
    }
}

void func_00295EA8(s32, void *);

/* Synthesized from m2c (0x0035DD00) */
typedef struct UnkObj35DD00_elem
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj35DD00_elem;

void func_0035DD00(s32 arg0, void **arg1)
{
    if (((UnkObj35DD00_elem *)(u8 *)(*arg1))->mField150 != 0)
    {
        func_00295EA8(arg0, arg1);
        func_0035DCD0();
    }
}

extern f32 data_0082871C;
extern s32 updateframesi;
extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);
u32 newrnd();

/* Synthesized from m2c (0x0035C538) */

void func_0035C538(void)
{
    f32 at[4];
    f32 dir[4];

    if (data_00828720 != 0 && updateframesi != 0)
    {
        data_0082871C += 1.0f / (f32)data_0066EBA8 * data_00669388;
        if ((u32)newrnd() % 5 == 0)
        {
            f32 up[3] = { 0.0f, 1.0f, 0.0f };
            f32 rate = data_0082871C / 6.5f;

            rate = rate < 1.0f ? 1.0f - rate : 0.0f;
            at[0] = currentplayer->feetpos[0];
            at[1] = currentplayer->feetpos[1];
            at[2] = currentplayer->feetpos[2];
            dir[0] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
            dir[1] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
            dir[2] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
            {
                f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
                if (length > 1e-07f)
                {
                    f32 scale = rsqrtf(1.0f, length);

                    dir[0] *= scale;
                    dir[1] *= scale;
                    dir[2] *= scale;
                }
            }
            dir[1] /= 10.0f;
            at[0] += dir[0] * (rate * 18.0f);
            at[1] += dir[1] * (rate * 18.0f);
            at[2] += dir[2] * (rate * 18.0f);
            func_001E2720(0x12, -1, at, up, 0, 0, 1, 0.0f);
        }
    }
    return;
}

#include "game/view.h"
#include "game/vertex.h"

typedef struct UnkObj35C828_link
{
    char pad00[0x4];
    s32 mField04; /* 0x04: number of the matrix, from 1 */
} UnkObj35C828_link;

typedef struct UnkObj35C828_bone
{
    char pad00[0x4];
    UnkObj35C828_link *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10: address of the matrices, 0x40 bytes each */
} UnkObj35C828_bone;

typedef struct UnkObj35C828
{
    char pad00[0x4];
    UnkObj35C828_bone *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64: position */
    f32 mField68;
    f32 mField6C;
} UnkObj35C828;

typedef struct UnkObj35C828_view
{
    char pad00[0x364];
    f32 mField364; /* 0x364: one side of a square that faces the camera */
    f32 mField368;
    f32 mField36C;
    f32 mField370; /* 0x370: the other side */
    f32 mField374;
    f32 mField378;
} UnkObj35C828_view;

extern s32 data_007460F0;
u32 newrnd(void);
void *memcpy(void *, const void *, u32);
void matrixVecMul(s32, f32 *);
void dlSetZB(s32);
void dlSetBlend(s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48(void);
s32 miscTextureGetNum(s32);

/* 0x0035C828: draws a square that faces the camera at a point of a bone, with a random opacity. */
void func_0035C828(UnkObj35C828 *arg0)
{
    f32 at[3];
    f32 pos[3];
    UnkObj35C828_bone *bone;
    u32 colour;

    colour = ((s32)((newrnd() * 2.3283064e-10f * 0.9f + 0.1f) * 127.0f) << 24) | 0x7F6450;
    memcpy(pos, &data_007460F0, sizeof(pos));
    bone = arg0->mField04;
    matrixVecMul(bone->mField10 + (bone->mField04->mField04 << 6) - 0x40, pos);
    at[0] = arg0->mField64 + pos[0];
    at[1] = arg0->mField68 + pos[1];
    at[2] = arg0->mField6C + pos[2];
    dlSetZB(2);
    dlSetBlend(2);
    func_002E0B58(2, 0x92, 0, 4, miscTextureGetNum(0x290));
    at[0] += ((UnkObj35C828_view *)currentview)->mField364 * -0.5f;
    at[1] += ((UnkObj35C828_view *)currentview)->mField368 * -0.5f;
    at[2] += ((UnkObj35C828_view *)currentview)->mField36C * -0.5f;
    at[0] += ((UnkObj35C828_view *)currentview)->mField370 * -0.5f;
    at[1] += ((UnkObj35C828_view *)currentview)->mField374 * -0.5f;
    at[2] += ((UnkObj35C828_view *)currentview)->mField378 * -0.5f;
    vertexPutBatch(at[0], at[1], at[2]);
    vertexColour(colour);
    vertexTexture(0.0f, 0.0f);
    at[0] += ((UnkObj35C828_view *)currentview)->mField370;
    at[1] += ((UnkObj35C828_view *)currentview)->mField374;
    at[2] += ((UnkObj35C828_view *)currentview)->mField378;
    vertexPutBatch(at[0], at[1], at[2]);
    vertexColour(colour);
    vertexTexture(1.0f, 0.0f);
    at[0] -= ((UnkObj35C828_view *)currentview)->mField370;
    at[1] -= ((UnkObj35C828_view *)currentview)->mField374;
    at[2] -= ((UnkObj35C828_view *)currentview)->mField378;
    at[0] += ((UnkObj35C828_view *)currentview)->mField364;
    at[1] += ((UnkObj35C828_view *)currentview)->mField368;
    at[2] += ((UnkObj35C828_view *)currentview)->mField36C;
    vertexPutBatch(at[0], at[1], at[2]);
    vertexColour(colour);
    vertexTexture(0.0f, 1.0f);
    at[0] += ((UnkObj35C828_view *)currentview)->mField370;
    at[1] += ((UnkObj35C828_view *)currentview)->mField374;
    at[2] += ((UnkObj35C828_view *)currentview)->mField378;
    vertexPutBatch(at[0], at[1], at[2]);
    vertexColour(colour);
    vertexTexture(1.0f, 1.0f);
    func_002E0F48();
}

void func_0035EB78();
void func_0035EC08();

/* Synthesized from m2c (0x0035ECB0) */
s32 func_0035ECB0(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 1: func_0035EC08(); break;
    case 2: func_0035EB78(); break;
    }
}
