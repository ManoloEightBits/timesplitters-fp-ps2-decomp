#include "common/types.h"
#include "game/vertex.h"

// Functions of 0x00424000..0x00427FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);  // 0x001079D8
void func_004272C0(s32, s32); // 0x004272C0
extern s32 data_006B1688;

void func_004273E0(s32 arg0, s32 arg1)
{
    data_006B1688 = memAlloc(0xD818, 1);
    func_004272C0(arg0, arg1);
}

/* Synthesized from m2c (0x00425330) */
void func_00425330(void)
{

}

void func_004261A8(s32);
void func_004263D8(s32 arg0);
void func_004265A0(s32);
void func_00426AE8(s32 arg0, s32 arg1);
void func_00426BA0(s32);
void func_00426E28(s32);

/* Synthesized from m2c (0x004272C0) */
typedef struct UnkObj4272C0_data_006B1688
{
    char pad00[0xD808];
    s32 mFieldD808; /* 0xD808 */
} UnkObj4272C0_data_006B1688;
typedef struct UnkObj4272C0_var_t1
{
    char pad00[0x3600];
    f32 mField3600; /* 0x3600 */
    f32 mField3604; /* 0x3604 */
    f32 mField3608; /* 0x3608 */
} UnkObj4272C0_var_t1;
typedef struct UnkObj4272C0_var_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4272C0_var_t2;
typedef struct UnkObj4272C0_var_t2_2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0xD7E8];
    s32 mFieldD800; /* 0xD800 */
    s32 mFieldD804; /* 0xD804 */
    char padD808[0x8];
    f32 mFieldD810; /* 0xD810 */
    s32 mFieldD814; /* 0xD814 */
} UnkObj4272C0_var_t2_2;

void func_004272C0(s32 arg0, s32 arg1)
{
    void *temp_t0;
    void *temp_t1;
    void *var_t1;
    void *var_t2;
    void *var_t2_2;

    var_t2 = data_006B1688;
    temp_t1 = var_t2 + 0x3600;
    do
    {
        ((UnkObj4272C0_var_t2 *)var_t2)->mField00 = 0;
        ((UnkObj4272C0_var_t2 *)var_t2)->mField04 = 0;
        ((UnkObj4272C0_var_t2 *)var_t2)->mField08 = 0;
        ((UnkObj4272C0_var_t2 *)var_t2)->mField0C = 0;
        ((UnkObj4272C0_var_t2 *)var_t2)->mField10 = 0;
        ((UnkObj4272C0_var_t2 *)var_t2)->mField14 = 0;
        var_t2 += 0x18;
    } while ((s32) var_t2 < (s32) temp_t1);
    ((UnkObj4272C0_data_006B1688 *)data_006B1688)->mFieldD808 = 0;
    func_004261A8(arg0);
    func_004263D8(arg0);
    func_004265A0(arg0);
    func_00426BA0(arg0);
    func_00426E28(arg0);
    func_00426AE8(arg0, arg1);
    var_t2_2 = data_006B1688;
    var_t1 = var_t2_2;
    ((UnkObj4272C0_var_t2_2 *)var_t2_2)->mFieldD804 = 0x32;
    temp_t0 = var_t2_2 + 0x3600;
    ((UnkObj4272C0_var_t2_2 *)var_t2_2)->mFieldD814 = 0;
    ((UnkObj4272C0_var_t2_2 *)var_t2_2)->mFieldD800 = 0;
    ((UnkObj4272C0_var_t2_2 *)var_t2_2)->mFieldD810 = (f32) arg0;
    do
    {
        ((UnkObj4272C0_var_t2_2 *)var_t2_2)->mField0C = (f32) ((UnkObj4272C0_var_t1 *)var_t1)->mField3600;
        ((UnkObj4272C0_var_t2_2 *)var_t2_2)->mField10 = (f32) ((UnkObj4272C0_var_t1 *)var_t1)->mField3604;
        ((UnkObj4272C0_var_t2_2 *)var_t2_2)->mField14 = (f32) ((UnkObj4272C0_var_t1 *)var_t1)->mField3608;
        var_t2_2 += 0x18;
        var_t1 += 0xC;
    } while ((s32) var_t2_2 < (s32) temp_t0);
}

s32 func_001D85F0(s32);
s32 newrnd();

/* Synthesized from m2c (0x00424968) */
typedef struct UnkObj424968
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj424968;
typedef struct UnkObj424968_temp_s0
{
    char pad00[0xA04];
    f32 mFieldA04; /* 0xA04 */
} UnkObj424968_temp_s0;

s32 func_00424968(UnkObj424968 *arg0, s32 arg1)
{
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    if (func_001D85F0(arg1) != 0)
    {
        temp_v0 = newrnd();
        var_f1 = (f32) (u32) temp_v0;
        var_v0 = 0;
        if ((s32) ((var_f1 * 2.3283064e-10f) + 0.5f) != 0)
        {
            goto block_4;
        }
    }
    else
    {
block_4:
        temp_v0_2 = newrnd();
        var_f1_2 = (f32) (u32) temp_v0_2;
        var_v0 = 1;
        if (!(((var_f1_2 * 2.3283064e-10f * fabsf(((UnkObj424968_temp_s0 *)temp_s0)->mFieldA04)) + 0.0f) < 0.02f))
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00424A78) */
typedef struct UnkObj424A78
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj424A78;
typedef struct UnkObj424A78_arg1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj424A78_arg1;
typedef struct UnkObj424A78_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj424A78_elem;

s32 func_00424A78(UnkObj424A78 *arg0, UnkObj424A78_arg1 *arg1)
{
    f32 var_f1;
    s32 var_v0;
    u32 temp_v0;

    var_v0 = 0;
    if ((((UnkObj424A78_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField7C) + 0xBF8))))->mField54 & 0x10) && (arg1->mField1C != 0))
    {
        var_v0 = 1;
        if (arg1->mField18 != 0)
        {
            temp_v0 = newrnd();
            var_f1 = (f32) (u32) temp_v0;
            var_v0 = 0;
            if ((var_f1 * 2.3283064e-10f) < 0.35f)
            {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

void func_001AF010(void *);
void func_001B18D0(void *);
void func_00200F38(s32);

/* Synthesized from m2c (0x00426120) */
typedef struct UnkObj426120_arg1
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj426120_arg1;
typedef struct UnkObj426120_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj426120_temp_t3;
typedef struct UnkObj426120_sp0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    char pad24[0x3C];
} UnkObj426120_sp0;

void func_00426120(s32 arg0, UnkObj426120_arg1 *arg1, f32 fparg0)
{
    UnkObj426120_sp0 sp0;
    void *temp_t3;

    func_001AF010(&sp0);
    sp0.mField00 = arg1;
    sp0.mField08 = sp0.mField04 = arg0;
    sp0.mField18 = sp0.mField14 = 0;
    sp0.mField20 = fparg0;
    func_001B18D0(&sp0);
    temp_t3 = arg1->mField150;
    if (temp_t3 != ((void *)0))
    {
        func_00200F38(((UnkObj426120_temp_t3 *)temp_t3)->mField04);
    }
}

/* Synthesized from m2c (0x00426AE8) */
typedef struct UnkObj426AE8_var_t2
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj426AE8_var_t2;

void func_00426AE8(s32 arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f1;
    s32 var_t0;
    s32 var_t1;
    void *var_t2;

    var_t0 = 0;
    temp_f1 = (f32) arg0 * 0.9f;
    var_t2 = data_006B1688 + 0x8700;
    do
    {
        for (var_t1 = 0; var_t1 < 0x18; var_t1++)
        {
            *(f32 *)&((UnkObj426AE8_var_t2 *)var_t2)->mField04 = 0.0f;
            temp_f0 = (f32) var_t1;
            *(f32 *)&((UnkObj426AE8_var_t2 *)var_t2)->mField08 = 0.0f;
            ((UnkObj426AE8_var_t2 *)var_t2)->mField00 = (f32) ((-temp_f1 * 0.5f) + ((temp_f1 / 24.0f) * temp_f0));
            var_t2 += 0xC;
        }
        var_t0 += 1;
    } while (var_t0 < 0x18);
}

f32 func_00278288(f32);

/* Synthesized from m2c (0x004263D8) */

void func_004263D8(s32 arg0)
{
    f32 ring[24][3];
    f32 *out;
    f32 outer = (f32)arg0 * 0.4f;
    f32 inner = (f32)arg0 * 0.1f;
    f32 angle;
    f32 s;
    f32 side;
    s32 i;
    s32 k;

    out = (f32 *)((u8 *)data_006B1688 + 0x5100);
    angle = 1.5707961f;
    s = func_00278288(angle);
    side = inner * func_00278288(angle - 1.5707964f);
    for (i = 0; i < 24; i++)
    {
        f32 turn = (f32)i * 0.26179934f;

        ring[i][0] = outer + side * func_00278288(turn - 1.5707964f);
        ring[i][1] = inner * s;
        ring[i][2] = side * func_00278288(turn);
    }
    for (i = 0; i < 24; i++)
    {
        f32 c;

        angle = (f32)i * 0.26179934f;
        s = func_00278288(angle);
        c = func_00278288(angle - 1.5707964f);
        for (k = 0; k < 24; k++)
        {
            out[0] = ring[k][0] * s;
            out[1] = ring[k][0] * c;
            out[2] = ring[k][2];
            out += 3;
        }
    }
    return;
}

void func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x00425DE0) */
typedef struct UnkObj425DE0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj425DE0;
typedef struct UnkObj425DE0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj425DE0_sp0;

static inline void UnkObj425DE0_play(s32 id, f32 *pos)
{
    UnkObj425DE0_sp0 block;

    func_00111B00(&block);
    block.mField00 = id;
    block.mField28 = 1;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    func_00111A00(&block);
}

void func_00425DE0(UnkObj425DE0 *arg0)
{
    UnkObj425DE0_play(newrnd() % 6U + 0x5DD, (f32 *)&arg0->mField00);
}

s32 fptoui(f32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48();

/* Synthesized from m2c (0x00427E68) */

typedef struct UnkObj427E68_point
{
    f32 x;
    f32 y;
    f32 z;
    f32 u;
    f32 v;
    s32 mField14;
} UnkObj427E68_point;

typedef struct UnkObj427E68_grid
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    UnkObj427E68_point points[10][10]; /* 0x0C */
} UnkObj427E68_grid;

void func_00427E68(s32 arg0, u32 arg1, s32 *arg2)
{
    UnkObj427E68_grid *grid = (UnkObj427E68_grid *)arg2;
    UnkObj427E68_point *p;
    UnkObj427E68_point *q;
    s32 j;
    s32 i;
    u32 a = arg1 >> 24;
    s32 r = arg1 & 0xFF;
    s32 g = (arg1 >> 8) & 0xFF;
    s32 b = (arg1 >> 16) & 0xFF;
    f32 scale = 1.0f / grid->mField08;

    for (i = 0; i < grid->mField04 - 1; i++)
    {
        func_002E0B58(2, 0x81, 0, grid->mField00 * 2, arg0);
        for (j = 0; j < grid->mField00; j++)
        {
            p = &grid->points[i][j];
            q = &grid->points[i + 1][j];
            {
                f32 t = p->x * scale * 32.0f;
                u32 cr = (u32)(r + t);
                u32 cg = (u32)(g + t);
                u32 cb = (u32)(b + t);
                u32 c = (cr & 0xFF) | ((a & 0xFF) << 24) | (((cb & 0xFF) << 16) | ((cg & 0xFF) << 8));
            
                vertexPut(p->x, p->y, p->z);
                vertexColour(c);
            }
            {
                f32 t = q->x * scale * 32.0f;
                u32 cr = (u32)(r + t);
                u32 cg = (u32)(g + t);
                u32 cb = (u32)(b + t);
                u32 c = (cr & 0xFF) | ((a & 0xFF) << 24) | (((cb & 0xFF) << 16) | ((cg & 0xFF) << 8));
            
                vertexPut(q->x, q->y, q->z);
                vertexColour(c);
            }
        }
        func_002E0F48();
    }
}

s32 func_00199580();

/* Synthesized from m2c (0x00425E68) */
typedef struct UnkObj425E68
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj425E68;
typedef struct UnkObj425E68_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0x158];
    s32 mFieldB38; /* 0xB38 */
} UnkObj425E68_temp_s0;

typedef struct UnkObj425E68_record
{
    char pad00[0x20];
    s32 state;  /* 0x20 */
    char pad24[0x9B8];
    s32 next;   /* 0x9DC */
    char pad9E0[0x158];
    s32 timer;  /* 0xB38 */
} UnkObj425E68_record;

s32 func_00425E68(UnkObj425E68 *arg0, s32 arg1)
{
    UnkObj425E68_record *chr = (UnkObj425E68_record *)arg0->mField7C;
    s32 result = 0;

    if (arg1 != 1)
    {
        if (arg1 == 2)
        {
            result = chr->state == 2 ? -1 : -2;
        }
    }
    else
    {
        if (chr->state != 2)
        {
            if (chr->state != 3)
            {
                func_00425DE0(func_00199580());
            }
            chr->timer = 0;
            if (chr->state != 3)
            {
                chr->next = 3;
            }
        }
        result = -1;
    }
    return result;
}

extern s32 data_0066B924;
extern char data_0066BF80;
extern s32 lvnumplayers;

/* Synthesized from m2c (0x00425350) */
typedef struct UnkObj425350_temp_t2
{
    char pad00[0x10];
    s64 mField10; /* 0x10 */
} UnkObj425350_temp_t2;

static inline s32 UnkObj425350_bit(s64 a, s64 b) { return (a & b) != 0; }
void *func_00425350(void)
{
    s32 var_t0;
    s64 temp_t3;
    void **var_t1;
    void *temp_t2;
    void *var_v0;
    var_t0 = lvnumplayers;
    if (var_t0 < data_0066B924)
    {
        var_t1 = (var_t0 * 4) + &data_0066BF80;
        while (1)
        {
            temp_t2 = *var_t1;
            temp_t3 = ((UnkObj425350_temp_t2 *)temp_t2)->mField10;
            var_t1 += 1;
            var_v0 = temp_t2;
            if (!(UnkObj425350_bit(temp_t3, 0x200000) == 0))
            {
                break;
            }
            var_t0 += 1;
            if (var_t0 >= data_0066B924)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_v0 = ((void *)0);
    }
    return var_v0;
}
