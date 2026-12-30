#include "common/types.h"
#include "game/vertex.h"

// Functions of 0x00454000..0x00457FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_00456388(s32);     // 0x00456388
extern s32 data_006B63B0;
extern s32 data_006B63B4;

void func_004564E8(s32 arg0)
{
    data_006B63B4 = memAlloc(0x3B828, 1);
    data_006B63B0 = memAlloc(0x3B828, 1);
    func_00456388(arg0);
}

void func_0055F740(void *);

/* Synthesized from m2c (0x004565F8) */
typedef struct UnkObj4565F8_data_006B63B0
{
    char pad00[0x3B810];
    s32 mField3B810; /* 0x3B810 */
} UnkObj4565F8_data_006B63B0;

void func_004565F8(void)
{
    func_0055F740(data_006B63B0);
    ((UnkObj4565F8_data_006B63B0 *)data_006B63B0)->mField3B810 = 1;
}

/* Synthesized from m2c (0x00456B60) */
typedef struct UnkObj456B60_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
} UnkObj456B60_data_006B63B0;

void *func_00456B60(void)
{
    return data_006B63B0 + (((UnkObj456B60_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670);
}

/* Synthesized from m2c (0x00456BA0) */
typedef struct UnkObj456BA0_data_006B63B0
{
    char pad00[0x3B6D4];
    s32 mField3B6D4; /* 0x3B6D4 */
} UnkObj456BA0_data_006B63B0;

void func_00456BA0(s32 arg0)
{
    ((UnkObj456BA0_data_006B63B0 *)data_006B63B0)->mField3B6D4 = arg0;
}

extern s32 mmtempbuffer;
s32 func_0055CED0(void *, s32);

/* Synthesized from m2c (0x00456948) */
typedef struct UnkObj456948_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
    char pad3B6D4[0x40];
    f32 mField3B714; /* 0x3B714 */
    char pad3B718[0xF0];
    s32 mField3B808; /* 0x3B808 */
} UnkObj456948_data_006B63B0;
typedef struct UnkObj456948_elem
{
    char pad00[0x5668];
    s32 mField5668; /* 0x5668 */
} UnkObj456948_elem;

void func_00456948(s32 arg0)
{
    if ((((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B808 == 0) && (((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B714 == 1.0f) && (func_0055CED0((((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670) + (arg0 * 0x170) + data_006B63B0 + 0x28, mmtempbuffer) == 0))
    {
        ((UnkObj456948_elem *)(u8 *)(((((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670) + data_006B63B0)))->mField5668 = arg0;
        ((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B808 = 1;
    }
}

/* Synthesized from m2c (0x00455DA0) */
typedef struct UnkObj455DA0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x10];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
} UnkObj455DA0;

void func_00455DA0(UnkObj455DA0 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_t3;

    temp_f3 = arg0->mField24 * fparg0;
    temp_f0 = arg0->mField20 + temp_f3;
    arg0->mField20 = temp_f0;
    if (temp_f0 > 0.0f)
    {
        arg0->mField3C = 1;
    }
    temp_f2 = arg0->mField20;
    if (1.8e+02f < temp_f2)
    {
        if (temp_f2 <= (temp_f3 + 1.8e+02f))
        {
            if (arg0->mField3C == 1)
            {
                temp_t3 = arg0->mField38 + 1;
                arg0->mField38 = temp_t3;
                if (temp_t3 >= 2)
                {
                    arg0->mField38 = 0;
                }
            }
        }
        else if (3.6e+02f <= temp_f2)
        {
            arg0->mField20 = (f32) (temp_f2 - 3.6e+02f);
        }
    }
}

extern s32 gameframe;
extern s32 data_0082D8A0;
s32 func_0055D140(void *, void *);

/* Synthesized from m2c (0x00456728) */
typedef struct UnkObj456728_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
    char pad3B6D4[0x38];
    f32 mField3B70C; /* 0x3B70C */
    char pad3B710[0xF8];
    s32 mField3B808; /* 0x3B808 */
} UnkObj456728_data_006B63B0;
typedef struct UnkObj456728_elem
{
    char pad00[0x5668];
    s32 mField5668; /* 0x5668 */
} UnkObj456728_elem;

void func_00456728(s32 arg0)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;

    if (((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B808 == 0)
    {
        temp_a0 = ((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B6D0;
        if ((temp_a0 < 9) && (((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B70C == 1.0f))
        {
            temp_a0_2 = temp_a0 * 0x5670;
            temp_v0 = func_0055D140(temp_a0_2 + (arg0 * 0x170) + data_006B63B0 + 0x28, data_006B63B0 + temp_a0_2 + 0x5670);
            if (temp_v0 == 0)
            {
                ((UnkObj456728_elem *)(u8 *)(((((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670) + data_006B63B0)))->mField5668 = arg0;
                ((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B808 = 1;
            }
            else if (temp_v0 == 1)
            {
                data_0082D8A0 = gameframe;
            }
        }
    }
}

/* Synthesized from m2c (0x00456BD8) */
typedef struct UnkObj456BD8_data_006B63B0
{
    char pad00[0x3B6D4];
    s32 mField3B6D4; /* 0x3B6D4 */
} UnkObj456BD8_data_006B63B0;

s32 func_00456BD8(void)
{
    return ((UnkObj456BD8_data_006B63B0 *)data_006B63B0)->mField3B6D4;
}

void func_0055D000();

/* Synthesized from m2c (0x004565A8) */
typedef struct UnkObj4565A8_data_006B63B0
{
    char pad00[0x3B810];
    s32 mField3B810; /* 0x3B810 */
} UnkObj4565A8_data_006B63B0;

void func_004565A8(s32 arg0)
{
    func_0055D000(arg0, data_006B63B0);
    ((UnkObj4565A8_data_006B63B0 *)data_006B63B0)->mField3B810 = 1;
}

s32 func_0055F6F0();

/* Synthesized from m2c (0x00456A10) */
typedef struct UnkObj456A10_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
    char pad3B6D4[0x38];
    f32 mField3B70C; /* 0x3B70C */
    char pad3B710[0x4];
    f32 mField3B714; /* 0x3B714 */
    char pad3B718[0xF0];
    s32 mField3B808; /* 0x3B808 */
} UnkObj456A10_data_006B63B0;
typedef struct UnkObj456A10_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj456A10_elem;

s32 func_00456A10(void)
{
    s32 temp_t1;
    s32 var_v0;

    temp_t1 = ((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B6D0;
    if (temp_t1 > 0)
    {
        var_v0 = 1;
        if (((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B808 == 0)
        {
            ((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B714 = (f32) -1.0f;
            ((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B70C = (f32) (((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B70C - (0.15f / (f32) ((UnkObj456A10_elem *)(u8 *)(((temp_t1 * 0x5670) + data_006B63B0)))->mField20));
        }
    }
    else
    {
        func_0055F6F0();
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00454348) */
typedef struct UnkObj454348
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj454348;

void func_00454348(UnkObj454348 *arg0, f32 fparg0)
{
    arg0->mField10 += (arg0->mField14 * fparg0);
    if (arg0->mField10 > 3.6e+02f)
    {
        arg0->mField10 -= 3.6e+02f;
    }
    else if (arg0->mField10 < -3.6e+02f)
    {
        arg0->mField10 += 3.6e+02f;
    }
}

s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x00456AB8) */
typedef struct UnkObj456AB8_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
} UnkObj456AB8_data_006B63B0;
typedef struct UnkObj456AB8_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj456AB8_elem;
typedef struct UnkObj456AB8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj456AB8_sp0;

s32 func_00456AB8(void)
{
    UnkObj456AB8_sp0 sp0;
    f32 *var_t1;
    s32 temp_t2;
    s32 var_t2;

    temp_t2 = ((UnkObj456AB8_data_006B63B0 *)data_006B63B0)->mField3B6D0 - 1;
    ((UnkObj456AB8_data_006B63B0 *)data_006B63B0)->mField3B6D0 = temp_t2;
    var_t2 = ((UnkObj456AB8_elem *)(u8 *)(((temp_t2 * 0x5670) + data_006B63B0)))->mField20;
    if (var_t2 > 0)
    {
        var_t1 = data_006B63B0 + 0x3B718;
        do
        {
            *var_t1 = 1.0f;
            var_t2 -= 1;
            var_t1 += 1;
        } while (var_t2 != 0);
    }
    func_00111B00(&sp0);
    sp0.mField00 = 0xD1C;
    func_00111A00(&sp0);
    return 1;
}

/* Synthesized from m2c (0x00456818) */
typedef struct UnkObj456818_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
    char pad3B6D4[0x38];
    f32 mField3B70C; /* 0x3B70C */
    char pad3B710[0x4];
    f32 mField3B714; /* 0x3B714 */
    char pad3B718[0xF0];
    s32 mField3B808; /* 0x3B808 */
    s32 mField3B80C; /* 0x3B80C */
} UnkObj456818_data_006B63B0;
typedef struct UnkObj456818_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj456818_elem;

void func_00456818(s32 arg0)
{
    s32 temp_t0;
    s32 temp_v0;

    if (((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B808 == 0)
    {
        temp_t0 = ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B6D0;
        if ((temp_t0 < 9) && (((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B70C == 1.0f))
        {
            temp_v0 = func_0055D140((temp_t0 * 0x5670) + (arg0 * 0x170) + data_006B63B0 + 0x28, data_006B63B0 + 0x36060);
            if (temp_v0 == 0)
            {
                if (((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B808 == 0)
                {
                    ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B714 = (f32) -1.0f;
                    ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B70C = (f32) (((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B70C - (0.15f / (f32) ((UnkObj456818_elem *)(u8 *)(((((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670) + data_006B63B0)))->mField20));
                }
                ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B808 = 1;
                ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B80C = 1;
            }
            else if (temp_v0 == 1)
            {
                data_0082D8A0 = gameframe;
            }
        }
    }
}

/* Synthesized from m2c (0x00456550) */
typedef struct UnkObj456550_data_006B63B0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x3B6AC];
    s32 mField3B6D0; /* 0x3B6D0 */
    s32 mField3B6D4; /* 0x3B6D4 */
} UnkObj456550_data_006B63B0;

s32 func_00456550(void)
{
    if (((UnkObj456550_data_006B63B0 *)data_006B63B0)->mField3B6D0 == 0 && (((UnkObj456550_data_006B63B0 *)data_006B63B0)->mField20 == 0 || ((UnkObj456550_data_006B63B0 *)data_006B63B0)->mField3B6D4 < 0))
    {
        return 1;
    }
    return 0;
}

extern void * gfxtag;
s32 func_00275420();
void matrixRotY(s32, f32);
void dlSetClipTag(s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48();
void func_002E10E0();
void func_00580458(s32, s32, s32);

/* Synthesized from m2c (0x004543B8) */
typedef struct UnkObj4543B8
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    f32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj4543B8;
typedef struct UnkObj4543B8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4543B8_arg2;
typedef struct UnkObj4543B8_data_00672E2C
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj4543B8_data_00672E2C;
typedef struct UnkObj4543B8_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4543B8_data_0076E90C;
typedef struct UnkObj4543B8_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4543B8_temp_t0;
typedef struct UnkObj4543B8_temp_t1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj4543B8_temp_t1;
typedef struct UnkObj4543B8_temp_t1_2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj4543B8_temp_t1_2;
typedef struct UnkObj4543B8_temp_t2_2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj4543B8_temp_t2_2;
typedef struct UnkObj4543B8_temp_t2_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4543B8_temp_t2_3;
typedef struct UnkObj4543B8_temp_t3
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj4543B8_temp_t3;
typedef struct UnkObj4543B8_temp_t3_2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj4543B8_temp_t3_2;
typedef struct UnkObj4543B8_temp_t3_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4543B8_temp_t3_3;
typedef struct UnkObj4543B8_var_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4543B8_var_s0;
typedef struct UnkObj4543B8_var_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4543B8_var_s1;

typedef struct UnkObj4543B8_point
{
    f32 x;
    f32 y;
    f32 z;
    f32 u;
    f32 v;
} UnkObj4543B8_point;

typedef struct UnkObj4543B8_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj4543B8_tag;

static inline void UnkObj4543B8_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj4543B8_tag *)gfxtag)->op = 0x30;
    ((UnkObj4543B8_tag *)gfxtag)->at = at;
    ((UnkObj4543B8_tag *)gfxtag)->s08 = vif0;
    ((UnkObj4543B8_tag *)gfxtag)->s0C = vif1;
    ((UnkObj4543B8_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj4543B8_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj4543B8_tag *)gfxtag)->at = at;
    ((UnkObj4543B8_tag *)gfxtag)->s08 = vif0;
    ((UnkObj4543B8_tag *)gfxtag)->s0C = vif1;
    ((UnkObj4543B8_tag *)gfxtag)->word = count;
    gfxtag += 0x10;
}

void func_004543B8(s32 *arg0, s32 arg1, UnkObj4543B8_arg2 *arg2)
{
    UnkObj4543B8_point *p;
    UnkObj4543B8_point *q;
    s32 i;
    s32 j;
    u32 colour = ((UnkObj4543B8 *)arg0)->mField24;
    s32 mtx = func_00275420();

    matrixRotY(mtx, ((UnkObj4543B8 *)arg0)->mField10 * 3.1415927f / 180.0f);
    func_00580458(mtx, arg1, mtx);
    dlSetClipTag(1);
    UnkObj4543B8_ref(4, (void *)mtx, 0x01000404, 0x6C048008);
    UnkObj4543B8_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    for (i = 0; i < ((UnkObj4543B8 *)arg0)->mField1C - 1; i++)
    {
        p = ((UnkObj4543B8_point **)((UnkObj4543B8 *)arg0)->mField00)[i];
        q = ((UnkObj4543B8_point **)((UnkObj4543B8 *)arg0)->mField00)[i + 1];
        func_002E0B58(2, 0x92, 0, ((UnkObj4543B8 *)arg0)->mField20 * 2, ((UnkObj4543B8 *)arg0)->mField18);
        for (j = 0; j < ((UnkObj4543B8 *)arg0)->mField20; j++)
        {
            vertexPutBatch(p->x + arg2->mField00, p->y + arg2->mField04, p->z + arg2->mField08);
            vertexColour(colour);
            vertexTexture(p->u, p->v);
            vertexPutBatch(q->x + arg2->mField00, q->y + arg2->mField04, q->z + arg2->mField08);
            vertexColour(colour);
            vertexTexture(q->u, q->v);
            p++;
            q++;
        }
        func_002E0F48();
    }
}

void matrixTransRotY(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00455E58) */
typedef struct UnkObj455E58
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj455E58;
typedef struct UnkObj455E58_arg4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj455E58_arg4;
typedef struct UnkObj455E58_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj455E58_data_0076E90C;
typedef struct UnkObj455E58_temp_a6
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj455E58_temp_a6;
typedef struct UnkObj455E58_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj455E58_temp_t0;
typedef struct UnkObj455E58_temp_t0_2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj455E58_temp_t0_2;
typedef struct UnkObj455E58_temp_t1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj455E58_temp_t1;
typedef struct UnkObj455E58_temp_t3
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj455E58_temp_t3;
typedef struct UnkObj455E58_var_a6
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj455E58_var_a6;
typedef struct UnkObj455E58_var_a7
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj455E58_var_a7;
typedef struct UnkObj455E58_var_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj455E58_var_s0;
typedef struct UnkObj455E58_var_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj455E58_var_s1;
typedef struct UnkObj455E58_var_t0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj455E58_var_t0;
typedef struct UnkObj455E58_var_t1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj455E58_var_t1;

typedef struct UnkObj455E58_point
{
    f32 x;
    f32 y;
    f32 z;
    f32 u;
    f32 v;
} UnkObj455E58_point;

typedef struct UnkObj455E58_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj455E58_tag;

static inline void UnkObj455E58_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj455E58_tag *)gfxtag)->op = 0x30;
    ((UnkObj455E58_tag *)gfxtag)->at = at;
    ((UnkObj455E58_tag *)gfxtag)->s08 = vif0;
    ((UnkObj455E58_tag *)gfxtag)->s0C = vif1;
    ((UnkObj455E58_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj455E58_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj455E58_tag *)gfxtag)->at = at;
    ((UnkObj455E58_tag *)gfxtag)->s08 = vif0;
    ((UnkObj455E58_tag *)gfxtag)->s0C = vif1;
    ((UnkObj455E58_tag *)gfxtag)->word = count;
    gfxtag += 0x10;
}

void func_00455E58(UnkObj455E58 *arg0, s32 arg1, s32 arg2, u32 arg3, UnkObj455E58_arg4 *arg4)
{
    UnkObj455E58_point *p;
    UnkObj455E58_point *q;
    s32 i;
    s32 j;
    s32 mtx = func_00275420();

    matrixTransRotY(mtx, arg4->mField00, arg4->mField04, arg4->mField08, arg0->mField20 * 3.1415927f / 180.0f);
    func_00580458(mtx, arg2, mtx);
    UnkObj455E58_ref(4, (void *)mtx, 0x01000404, 0x6C048008);
    UnkObj455E58_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    for (i = 0; i < arg0->mField2C - 1; i++)
    {
        p = ((UnkObj455E58_point **)arg0->mField00)[i];
        q = ((UnkObj455E58_point **)arg0->mField00)[i + 1];
        func_002E0B58(2, 0x91, 0, arg0->mField28 * 2, arg1);
        for (j = 0; j < arg0->mField28; j++)
        {
            vertexPut(p->x, p->y, p->z);
            vertexColour(arg3);
            vertexTexture(p->u, p->v);
            vertexPut(q->x, q->y, q->z);
            vertexColour(arg3);
            vertexTexture(q->u, q->v);
            p++;
            q++;
        }
        func_002E0F48();
    }
}

/* Synthesized from m2c (0x004560E0) */
typedef struct UnkObj4560E0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    char pad30[0x8];
    s32 mField38; /* 0x38 */
} UnkObj4560E0;
typedef struct UnkObj4560E0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4560E0_arg2;
typedef struct UnkObj4560E0_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4560E0_data_0076E90C;
typedef struct UnkObj4560E0_temp_a6
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj4560E0_temp_a6;
typedef struct UnkObj4560E0_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4560E0_temp_t0;
typedef struct UnkObj4560E0_temp_t0_2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4560E0_temp_t0_2;
typedef struct UnkObj4560E0_temp_t2
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj4560E0_temp_t2;
typedef struct UnkObj4560E0_temp_t2_2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4560E0_temp_t2_2;
typedef struct UnkObj4560E0_var_a6
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj4560E0_var_a6;
typedef struct UnkObj4560E0_var_a7
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4560E0_var_a7;
typedef struct UnkObj4560E0_var_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4560E0_var_s0;
typedef struct UnkObj4560E0_var_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4560E0_var_s1;
typedef struct UnkObj4560E0_var_t0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4560E0_var_t0;
typedef struct UnkObj4560E0_var_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4560E0_var_t2;
typedef struct UnkObj4560E0_elem
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj4560E0_elem;

typedef struct UnkObj4560E0_point
{
    f32 x;
    f32 y;
    f32 z;
    f32 u;
    f32 v;
} UnkObj4560E0_point;

typedef struct UnkObj4560E0_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj4560E0_tag;

static inline void UnkObj4560E0_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj4560E0_tag *)gfxtag)->op = 0x30;
    ((UnkObj4560E0_tag *)gfxtag)->at = at;
    ((UnkObj4560E0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj4560E0_tag *)gfxtag)->s0C = vif1;
    ((UnkObj4560E0_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj4560E0_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj4560E0_tag *)gfxtag)->at = at;
    ((UnkObj4560E0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj4560E0_tag *)gfxtag)->s0C = vif1;
    ((UnkObj4560E0_tag *)gfxtag)->word = count;
    gfxtag += 0x10;
}

void func_004560E0(UnkObj4560E0 *arg0, s32 arg1, UnkObj4560E0_arg2 *arg2, f32 fparg0)
{
    UnkObj4560E0_point *p;
    UnkObj4560E0_point *q;
    s32 i;
    s32 j;
    f32 angle = arg0->mField20 * fparg0 * 3.1415927f / 180.0f;
    s32 mtx = func_00275420();

    matrixRotY(mtx, angle);
    func_00580458(mtx, arg1, mtx);
    UnkObj4560E0_ref(4, (void *)mtx, 0x01000404, 0x6C048008);
    UnkObj4560E0_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    for (i = 0; i < arg0->mField2C - 1; i++)
    {
        p = ((UnkObj4560E0_point **)arg0->mField00)[i];
        q = ((UnkObj4560E0_point **)arg0->mField00)[i + 1];
        func_002E0B58(2, 0x91, 0, arg0->mField28 * 2, ((UnkObj4560E0_elem *)((u8 *)arg0 + arg0->mField38 * 4))->mField30);
        for (j = 0; j < arg0->mField28; j++)
        {
            vertexPut(p->x + arg2->mField00, p->y + arg2->mField04, p->z + arg2->mField08);
            vertexColour(0x5A7F7F7F);
            vertexTexture(p->u, p->v);
            vertexPut(q->x + arg2->mField00, q->y + arg2->mField04, q->z + arg2->mField08);
            vertexColour(0x5A7F7F7F);
            vertexTexture(q->u, q->v);
            p++;
            q++;
        }
        func_002E0F48();
    }
}
