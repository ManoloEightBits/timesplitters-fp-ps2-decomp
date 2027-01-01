#include "common/types.h"
#include "game/view.h"
#include "game/player.h"
#include "game/vertex.h"

// Functions of 0x00348000..0x0034BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
extern s32 data_0082869C;

void func_0034BBB8()
{
    data_0082869C = memAlloc(0x10, 1);
    func_00111F70(0x1E);
    func_00111F70(0x1F);
}

void func_0034BDF8()
{
}

/* Synthesized from m2c (0x0034BE18) */
typedef struct UnkObj34BE18
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj34BE18;

s32 func_0034BE18(UnkObj34BE18 *arg0)
{
    return arg0->mField34 != 0x29;
}

/* Synthesized from m2c (0x0034BE40) */
typedef struct UnkObj34BE40
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj34BE40;

s32 func_0034BE40(UnkObj34BE40 *arg0)
{
    return arg0->mField34 != 0x29;
}

extern s32 updateframesi;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003488F0) */
typedef struct UnkObj3488F0
{
    char pad00[0x1A4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj3488F0;

void func_003488F0(UnkObj3488F0 *arg0)
{
    f32 temp_f0;

    temp_f0 = arg0->mField1A4 + ((1.0f / (f32) data_0066EBA8) * (f32) updateframesi);
    arg0->mField1A4 = temp_f0;
    if (1.0f < temp_f0)
    {
        arg0->mField1A4 = (f32) 1.0f;
    }
}

/* Synthesized from m2c (0x003488D0) */
void func_003488D0(void)
{

}

void matrixTrans(s32, f32, f32, f32);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x0034A7E8) */
typedef struct UnkObj34A7E8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj34A7E8;
typedef struct UnkObj34A7E8_temp_s0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x5C];
    s32 mField94; /* 0x94 */
} UnkObj34A7E8_temp_s0;
typedef struct UnkObj34A7E8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj34A7E8_elem;

void func_0034A7E8(UnkObj34A7E8 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField20 = (f32) ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C;
    ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField24 = (f32) ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30;
    ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField28 = (f32) ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34;
    if (((UnkObj34A7E8_temp_s0 *)temp_s0)->mField94 != 0)
    {
        sceVu0UnitMatrix(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10);
        matrixTrans(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34);
        matrixTrans(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34);
        matrixTrans(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x100, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34);
        matrixTrans(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x140, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34);
        sceVu0UnitMatrix(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0);
        arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    }
}

extern f32 data_00669388;
f32 func_00278288(f32);
void func_00278650(f32, f32, f32);

/* Synthesized from m2c (0x0034BCE8) */
typedef struct UnkObj34BCE8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x3C];
    f32 mField68; /* 0x68 */
    char pad6C[0x40];
    f32 mFieldAC; /* 0xAC */
    char padB0[0xF4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj34BCE8;

void func_0034BCE8(UnkObj34BCE8 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;

    temp_f2 = arg0->mField1A4 + (data_00669388 * (1.0f / (f32) data_0066EBA8) * 32.0f);
    arg0->mField1A4 = temp_f2;
    func_00278650(temp_f2, 0.0f, 3.6e+02f);
    temp_f0 = func_00278288(((arg0->mField1A4 * 3.1415927f) / 1.8e+02f) - 1.5707964f) * 0.5f;
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    arg0->mField68 = (f32) (arg0->mFieldAC + temp_f0);
}

#ifdef NON_MATCHING
/* 0x003483B0, 1312 bytes: a strip of 0x90 pairs of vertices that turns around a point and goes up, with the alpha of each
   pair from its distance to data_00691998. Same length; 46 of 328 words differ: two saved registers are swapped (the alpha
   and the z of the vertex), the registers of the byte swap, and the order of the instructions after the first texture
   coordinates, where the game loads 1.0 and 44.15 first. Tried with variants.py: the orders of the four parts of the byte
   swap; the colour through a local pointer, a parameter of 32 or 64 bits, or the global; vectors by component or through
   inline functions; the texture coordinates before, between and after the vector. */
typedef struct UnkObj3483B0_vector
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj3483B0_vector;

typedef struct UnkObj3483B0
{
    u8 pad00[0x1A4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj3483B0;

extern f32 data_00669400[];
extern f32 data_00691994;
extern s32 data_00691998;
UnkObj3483B0 *func_003960C0(s32);
s32 dlSetZB(s32);
s32 dlSetBlend(s32);
s32 miscTextureGetNum(s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48(void);

static inline f32 sine3483B0(f32 angle)
{
    return data_00669400[(s32)(angle * 325.9493103027344f + 0.5f) & 0x7FF];
}

static inline f32 cosine3483B0(f32 angle)
{
    return data_00669400[((s32)(angle * 325.9493103027344f + 0.5f) + 0x200) & 0x7FF];
}

static inline u32 swap3483B0(u32 c)
{
    return (((c >> 8) & 0xFF) << 16) | (c >> 24) | (((c >> 16) & 0xFF) << 8) | ((c & 0xFF) << 24);
}

static inline void colour3483B0(u32 c)
{
    u32 *p = data_00672E28;

    *p++ = c;
    data_00672E28 = p;
}

void func_003483B0(void)
{
    UnkObj3483B0_vector pos = {20.4f, 38.6f, 164.9f};
    UnkObj3483B0_vector d;
    UnkObj3483B0_vector v;
    s32 step = data_00691998;
    f32 angle = data_00691994;
    UnkObj3483B0 *obj = func_003960C0(0x434F5245); /* 'CORE' */
    f32 twice;
    f32 fade;
    f32 t;
    f32 alpha;
    u32 white;
    s32 i;

    if (obj == 0)
    {
        return;
    }
    if (obj->mField1A4 <= 0.0f)
    {
        return;
    }
    twice = obj->mField1A4 * 2.0f;
    fade = (twice < 1.0f) ? 1.0f - twice : 0.0f;
    dlSetZB(2);
    dlSetBlend(2);
    func_002E0B58(2, 0x92, 0, 0x120, miscTextureGetNum(0));
    angle = (s32)(angle / 0.2617993950843811f) * 6.2831854820251465f / 24.0f;
    for (i = 0; i < 0x90; i++)
    {
        alpha = fabsf((i - step) / 144.0f);
        t = alpha / fade;
        t = (t < 1.0f) ? t : 1.0f;
        alpha = 1.0f - t;
        d.x = cosine3483B0(angle) * 1.3f;
        d.y = 0.0f;
        d.z = sine3483B0(angle) * 1.3f;
        v.x = pos.x + d.x;
        v.y = pos.y + d.y;
        v.z = pos.z + d.z;
        vertexPutBatch(v.x, v.y, v.z);
        if (i == 0 || i == 0x8F)
        {
            vertexColour(0xFFFFFF);
        }
        else
        {
            colour3483B0(swap3483B0((s32)(alpha * 127.0f) & ~0x80));
        }
        vertexTexture(0.0f, 0.0f);
        d.y = (pos.y - 44.15f) * 0.1f;
        v.x = pos.x + d.x * 7.69231f;
        v.y = pos.y + d.y * 7.69231f;
        v.z = pos.z + d.z * 7.69231f;
        vertexPutBatch(v.x, v.y, v.z);
        white = 0xFFFFFF;
        colour3483B0(white);
        vertexTexture(0.0f, 0.0f);
        pos.y += 0.0770833f;
        angle += 0.2617993950843811f;
    }
    func_002E0F48();
    return;
}
#endif

extern s32 lvlevelnum;
void func_00375BF8(s32, f32);
void propDelete(void *);
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);

/* Synthesized from m2c (0x0034AE48) */
typedef struct UnkObj34AE48
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    char pad24[0xC];
    s32 mField30; /* 0x30 */
} UnkObj34AE48;
typedef struct UnkObj34AE48_temp_t1
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x24];
    f32 mField1CC; /* 0x1CC */
} UnkObj34AE48_temp_t1;

void func_0034AE48(UnkObj34AE48 *arg0)
{
    void *temp_t1;

    temp_t1 = arg0->mField00;
    ((UnkObj34AE48_temp_t1 *)temp_t1)->mField1CC = (f32) (((UnkObj34AE48_temp_t1 *)temp_t1)->mField1CC - arg0->mField20);
    if (arg0->mField18 == 0x1A)
    {
        ((UnkObj34AE48_temp_t1 *)temp_t1)->mField1A0 = 1;
        f32 tmp1 = arg0->mField20;
        ((UnkObj34AE48_temp_t1 *)temp_t1)->mField1A4 = (f32) (((UnkObj34AE48_temp_t1 *)temp_t1)->mField1A4 + tmp1);
    }
    if ((((UnkObj34AE48_temp_t1 *)temp_t1)->mField1CC <= 0.0f) || (arg0->mField18 == 0x24))
    {
        propDelete(temp_t1);
        func_001E2720(0x28, arg0->mField18, arg0->mField00 + 0x64, arg0->mField30, arg0->mField04, 0, 1, 0.0f);
        if (lvlevelnum == 2)
        {
            func_00375BF8(3, 0.0f);
        }
    }
}

extern f32 data_00690CE4;
extern void * data_00690CE8;
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_00113AC8(void *, s32, s32, s32, f32, f32, f32);
void func_00113DD8(void *, s32, f32, f32);
void func_001CEDC0(s32, f32, f32, f32);
s32 func_002752F8(void *, f32, f32);

/* Synthesized from m2c (0x003480B8) */
typedef struct UnkObj3480B8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x1AC];
    s32 mField22C; /* 0x22C */
} UnkObj3480B8;
typedef struct UnkObj3480B8_data_00690CE8
{
    char pad00[0x78];
    f32 mField78; /* 0x78 */
    f32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
} UnkObj3480B8_data_00690CE8;
typedef struct UnkObj3480B8_temp_s2
{
    char pad00[0x108];
    f32 mField108; /* 0x108 */
} UnkObj3480B8_temp_s2;
typedef struct UnkObj3480B8_temp_t2
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
    char pad28[0x44];
    void *mField6C; /* 0x6C */
} UnkObj3480B8_temp_t2;
typedef struct UnkObj3480B8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj3480B8_sp0;

void func_003480B8(UnkObj3480B8 *arg0)
{
    UnkObj3480B8_sp0 sp0;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f4;
    f32 var_f2;
    s32 temp_t2_2;
    s32 var_s0;
    void *temp_s2;
    void *temp_t2;

    if (updateframesi != 0)
    {
        temp_t2 = arg0->mField7C;
        temp_f4 = ((UnkObj3480B8_temp_t2 *)temp_t2)->mField24;
        temp_s2 = ((UnkObj3480B8_temp_t2 *)temp_t2)->mField6C;
        var_f2 = fabsf(((UnkObj3480B8_data_00690CE8 *)data_00690CE8)->mField78 - temp_f4);
        temp_f25 = fabsf(((UnkObj3480B8_data_00690CE8 *)data_00690CE8)->mField7C - ((UnkObj3480B8_temp_t2 *)temp_t2)->mField1C);
        if (3.6e+02f <= var_f2)
        {
            var_f2 -= 3.6e+02f;
        }
        temp_f20 = 1.0f;
        temp_f23 = 5e+01f;
        ((UnkObj3480B8_data_00690CE8 *)data_00690CE8)->mField78 = temp_f4;
        temp_f22 = 0.1f;
        ((UnkObj3480B8_data_00690CE8 *)data_00690CE8)->mField7C = (f32) ((UnkObj3480B8_temp_t2 *)temp_t2)->mField1C;
        temp_f21 = 0.05f;
        temp_f24 = 0.95f;
        func_002752F8(data_00690CE8 + 0x80, var_f2 / (data_00669388 * (temp_f20 / (f32) data_0066EBA8) * temp_f23), temp_f22);
        func_002752F8(data_00690CE8 + 0x84, temp_f25 / (data_00669388 * (temp_f20 / (f32) data_0066EBA8) * 3e+01f), temp_f22);
        temp_f12 = ((UnkObj3480B8_data_00690CE8 *)data_00690CE8)->mField80;
        func_00113AC8(data_00690CE8 + 0x88, 0, 0x4EC, 1, temp_f12, temp_f23, (temp_f12 * temp_f21) + temp_f24);
        temp_f12_2 = ((UnkObj3480B8_data_00690CE8 *)data_00690CE8)->mField84;
        func_00113AC8(data_00690CE8 + 0x8C, 0, 0x4EB, 1, temp_f12_2, temp_f23, (temp_f12_2 * temp_f21) + temp_f24);
        temp_f1 = ((UnkObj3480B8_temp_s2 *)temp_s2)->mField108;
        if ((data_00690CE4 <= temp_f1) && (0.01f <= temp_f1))
        {
            if (arg0->mField22C < 0)
            {
                func_00111B00(&sp0);
                sp0.mField00 = 0x4ED;
                arg0->mField22C = func_00111A00(&sp0);
                goto block_7;
            }
        }
        else
        {
            func_00113DD8(((u8 *)arg0) + 0x22C, 0, 1.0f, 0.1f);
block_7:
        }
        if (0.05f < ((UnkObj3480B8_temp_s2 *)temp_s2)->mField108)
        {
            var_s0 = 0;
            if (lvnumplayers > 0)
            {
                do
                {
                    temp_t2_2 = var_s0 * 0x1430;
                    var_s0 += 1;
                    func_001CEDC0((s32)players + temp_t2_2, 0.1f, 2.0f * ((UnkObj3480B8_temp_s2 *)temp_s2)->mField108, ((UnkObj3480B8_temp_s2 *)temp_s2)->mField108 * 0.04f);
                } while (var_s0 < lvnumplayers);
            }
        }
        data_00690CE4 = ((UnkObj3480B8_temp_s2 *)temp_s2)->mField108;
    }
    return;
}

extern s32 data_00691020;
void func_0017A460(void *, s32, s32);
void func_002CFEF8(s32, s32, s32, s32, s32, s32);
void func_002D0488(s32);
void func_00349318(f32, void *, f32 *, s32, f32);

/* Synthesized from m2c (0x0034A3B8) */
typedef struct UnkObj34A3B8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0xC];
    s16 mField14; /* 0x14 */
    char pad16[0x12];
    s32 mField28; /* 0x28 */
} UnkObj34A3B8;
typedef struct UnkObj34A3B8_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x1E6];
    u16 mField1F2; /* 0x1F2 */
} UnkObj34A3B8_elem;
typedef struct UnkObj34A3B8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj34A3B8_sp0;
typedef struct UnkObj34A3B8_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj34A3B8_sp10;

void func_0034A3B8(UnkObj34A3B8 *arg0)
{
    UnkObj34A3B8_sp0 sp0;
    UnkObj34A3B8_sp10 sp10;
    f32 temp_f20;
    s32 temp_s1;
    s32 temp_s2;

    if (((UnkObj34A3B8_elem *)(u8 *)(arg0->mField04))->mField1F2 & 8)
    {
        temp_s2 = dlSetBlend(2);
        temp_f20 = 5.0f;
        temp_s1 = dlSetZB(2);
        sp0.mField00 = ((UnkObj34A3B8_elem *)(u8 *)(&data_00691020))->mField00 - (currentview->right[0] * 0.3f);
        sp0.mField04 = ((UnkObj34A3B8_elem *)(u8 *)(&data_00691020))->mField04 - (currentview->right[1] * 0.3f);
        sp0.mField08 = ((UnkObj34A3B8_elem *)(u8 *)(&data_00691020))->mField08 - (currentview->right[2] * 0.3f);
        sp10.mField00 = ((UnkObj34A3B8_elem *)(u8 *)(&data_00691020))->mField00 + (currentview->right[0] * 0.3f);
        sp10.mField04 = ((UnkObj34A3B8_elem *)(u8 *)(&data_00691020))->mField04 + (currentview->right[1] * 0.3f);
        sp10.mField08 = ((UnkObj34A3B8_elem *)(u8 *)(&data_00691020))->mField08 + (currentview->right[2] * 0.3f);
        func_002D0488(3);
        func_00349318(temp_f20, &sp0, &sp10, 0x7F7F7F7F, 0.0f);
        func_002D0488(1);
        func_002CFEF8(2, 0, 0, 2, 3, 0);
        arg0->mField14 = 0;
        arg0->mField28 = (s32) ((arg0->mField28 | 0x200001) & ~0x1000);
        func_0017A460(arg0->mField04, 0, 0);
        func_0017A460(arg0->mField04, 1, 0);
        func_0017A460(arg0->mField04, 2, 0);
        dlSetBlend(2);
        dlSetZB(2);
        func_002D0488(3);
        func_00349318(temp_f20, &sp0, &sp10, 0x7F7F7F00, 0.0f);
        dlSetBlend(temp_s2);
        dlSetZB(temp_s1);
    }
    return;
}

extern s32 data_00628EA0;
extern s32 levelpads;
s32 padNumFromExtref(s32);

/* Synthesized from m2c (0x0034BC00) */
typedef struct UnkObj34BC00_data_0082869C
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj34BC00_data_0082869C;
typedef struct UnkObj34BC00_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj34BC00_temp_v0;
typedef struct UnkObj34BC00_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj34BC00_temp_v0_2;
typedef struct UnkObj34BC00_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj34BC00_temp_v0_3;
typedef struct UnkObj34BC00_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj34BC00_temp_v0_4;

void func_0034BC00(void)
{
    s32 *tmp2 = &data_0082869C;
    s32 *tmp1 = &data_00628EA0;
    void *temp_v0;
    void *temp_v0_2;
    ((UnkObj34BC00_data_0082869C *)(*tmp2))->mField00 = 0;
    void *temp_v0_3;
    void *temp_v0_4;

    ((UnkObj34BC00_data_0082869C *)(*tmp2))->mField04 = ((UnkObj34BC00_data_0082869C *)(*tmp2))->mField00 = -1;
    if ((*tmp1) & 0x40)
    {
        temp_v0 = (padNumFromExtref(0x3F2) << 5) + levelpads;
        ((UnkObj34BC00_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj34BC00_temp_v0 *)temp_v0)->mField04 | 0x20000);
        temp_v0_2 = (padNumFromExtref(0x47F) << 5) + levelpads;
        ((UnkObj34BC00_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj34BC00_temp_v0_2 *)temp_v0_2)->mField04 | 0x20000);
        temp_v0_3 = (padNumFromExtref(0x486) << 5) + levelpads;
        ((UnkObj34BC00_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj34BC00_temp_v0_3 *)temp_v0_3)->mField04 | 0x20000);
        temp_v0_4 = (padNumFromExtref(0x3FD) << 5) + levelpads;
        ((UnkObj34BC00_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj34BC00_temp_v0_4 *)temp_v0_4)->mField04 | 0x20000);
    }
}

s32 func_005D01B8(f32);
s32 func_005D0A18(s32);
extern char data_00691040;
void *func_0016CC78(s32, s32);
double func_005CACC0(double);

/* Synthesized from m2c (0x0034A8E0) */
typedef struct UnkObj34A8E0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x48];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x14C];
    f32 mField1CC; /* 0x1CC */
} UnkObj34A8E0;
typedef struct UnkObj34A8E0_temp_s0
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x18];
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x5C];
    u32 mField94; /* 0x94 */
    f32 mField98; /* 0x98 */
} UnkObj34A8E0_temp_s0;
typedef struct UnkObj34A8E0_temp_t3_3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj34A8E0_temp_t3_3;
typedef struct UnkObj34A8E0_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj34A8E0_temp_v0;
typedef struct UnkObj34A8E0_var_s2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj34A8E0_var_s2;

typedef struct UnkObj34A8E0_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj34A8E0_vec;

void func_0034A8E0(UnkObj34A8E0 *arg0)
{
    UnkObj34A8E0_vec vec0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f3_2;
    s32 temp_v0_2;
    u32 temp_t3;
    void *temp_s0;
    void *temp_t3_2;
    void *temp_t3_3;
    void *temp_v0;
    void *var_s2;

    temp_s0 = arg0->mField7C;
    if (((u32) ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField94 < 2U) && (arg0->mField1CC > 0.0f))
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
        temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
        temp_f0 = ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField98 + temp_f20;
        ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField98 = temp_f0;
        if (temp_f0 > 0.0f)
        {
            temp_t3 = ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField94;
            var_s2 = ((u8 *)arg0) + 0xA8;
            if (temp_t3 != 0)
            {
                temp_t3_2 = (temp_t3 * 8) + &data_00691040;
                var_s2 = func_0016CC78((*(s32 *)((u8 *)temp_t3_2 - 0x4)), (*(s32 *)((u8 *)temp_t3_2 - 0x8)));
            }
            else
            {
            }
            temp_t3_3 = (((UnkObj34A8E0_temp_s0 *)temp_s0)->mField94 * 8) + (u8 *)&data_00691040;
            temp_v0 = func_0016CC78(((UnkObj34A8E0_temp_t3_3 *)temp_t3_3)->mField04, ((UnkObj34A8E0_temp_t3_3 *)temp_t3_3)->mField00);
            vec0.x = ((UnkObj34A8E0_temp_v0 *)temp_v0)->mField00 - ((UnkObj34A8E0_var_s2 *)var_s2)->mField00;
            vec0.y = ((UnkObj34A8E0_temp_v0 *)temp_v0)->mField04 - ((UnkObj34A8E0_var_s2 *)var_s2)->mField04;
            vec0.z = ((UnkObj34A8E0_temp_v0 *)temp_v0)->mField08 - ((UnkObj34A8E0_var_s2 *)var_s2)->mField08;
            if (((UnkObj34A8E0_temp_s0 *)temp_s0)->mField94 != 0)
            {
                temp_f3_2 = ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField10;
                ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField2C = (f32) (vec0.x * temp_f3_2);
                ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField30 = (f32) (vec0.y * temp_f3_2);
                ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField34 = (f32) (vec0.z * temp_f3_2);
            }
            else
            {
                arg0->mField64 = (f32) (((UnkObj34A8E0_var_s2 *)var_s2)->mField00 + (vec0.x * ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField10));
                arg0->mField68 = (f32) (((UnkObj34A8E0_var_s2 *)var_s2)->mField04 + (vec0.y * ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField10));
                arg0->mField6C = (f32) (((UnkObj34A8E0_var_s2 *)var_s2)->mField08 + (vec0.z * ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField10));
            }
            arg0->mField18 = (s32) (arg0->mField18 | 2);
            temp_f0_2 = ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField10 + (temp_f20 * (2.0f / sqrtf((vec0.x * vec0.x) + (vec0.y * vec0.y) + (vec0.z * vec0.z))));
            ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField10 = temp_f0_2;
            temp_v0_2 = ((s32)(func_005CACC0((double) (temp_f0_2))));
            ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField94 = (u32) (((UnkObj34A8E0_temp_s0 *)temp_s0)->mField94 + temp_v0_2);
            ((UnkObj34A8E0_temp_s0 *)temp_s0)->mField10 = (f32) (((UnkObj34A8E0_temp_s0 *)temp_s0)->mField10 - (f32) temp_v0_2);
        }
    }
    return;
}
