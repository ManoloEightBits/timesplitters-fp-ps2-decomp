#include "common/types.h"
#include "game/player.h"
#include "game/view.h"
#include "game/pad.h"

// Functions of 0x00184000..0x00187FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);                   // 0x001079D8
void func_00147278(s32);                       // 0x00147278
void func_0038B2A8();                          // 0x0038B2A8
void func_005D9A18(void *, const char *, ...); // 0x005D9A18
extern s32 data_0064A16C;
extern s32 levelpads;
extern s32 levellinks;
extern s32 levelplacementpads;
extern s32 leveldynaplacepads;
extern s32 numlinks;
extern s32 data_0064A364;
extern s32 data_0064A368;
extern s32 lvlevelnum;
extern s32 restart;
extern s32 data_007D5CD0;
extern s32 data_007D5D10;

s32 func_00184278()
{
    data_0064A16C = 0;
    return 0;
}

void func_001845D8(s32 arg0)
{
    data_0064A368 = 0;
    data_0064A364 = memAlloc(((arg0 * 6) + 0xF) & ~0xF, 1);
}

void func_00184628()
{
    data_0064A368 = 0;
}

s32 func_00184650()
{
    return numlinks;
}

s32 func_00184678()
{
    return levellinks;
}

// name: TS2 OPM53 SCUS-97176 symtab padFileInName (pad/pad.c)
void *padFileInName()
{
    func_005D9A18(&data_007D5CD0, "pad/data/level%d.raw", lvlevelnum);
    return &data_007D5CD0;
}

// name: TS2 OPM53 SCUS-97176 symtab padFileOutName (pad/pad.c)
void *padFileOutName()
{
    func_005D9A18(&data_007D5D10, "pad/data/level%d.s", lvlevelnum);
    return &data_007D5D10;
}

// name: TS2 OPM53 SCUS-97176 symtab padEnd (pad/pad.c)
void padEnd()
{
    if (restart == 0)
    {
        levelpads = 0;
        levellinks = 0;
        levelplacementpads = 0;
        leveldynaplacepads = 0;
    }
}

void func_00185A28(s32 arg0)
{
    func_0038B2A8();
    func_00147278(arg0);
}

// name: TS2 OPM53 SCUS-97176 symtab linkEnable (pad/pad.c)
void linkEnable(s32 arg0)
{
    s32 *temp_a0;

    temp_a0 = (arg0 * 0x14) + levellinks;
    *temp_a0 |= 0x10000;
}

// name: TS2 OPM53 SCUS-97176 symtab linkDisable (pad/pad.c)
void linkDisable(s32 arg0)
{
    s32 *temp_t1;

    if (arg0 >= 0)
    {
        temp_t1 = (arg0 * 0x14) + levellinks;
        *temp_t1 &= 0xFFFEFFFF;
    }
}

/* Synthesized from m2c (0x00185A60) */

// name: TS2 OPM53 SCUS-97176 symtab padValid (pad/pad.c)
s32 padValid(pad_s *arg0)
{
    s32 temp_t1;
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        temp_t1 = arg0->flags;
        if (temp_t1 & 1)
        {
            if (temp_t1 & 0x800)
            {
                if (arg0->extref >= 0x2329)
                {
                    goto block_4;
                }
            }
            else if (temp_t1 & 0x400000)
            {
                if (arg0->extref == -2)
                {
block_4:
                    var_v0 = 1;
                }
            }
            else
            {
                var_v0 = (u32) (arg0->extref - 0x3E9) < 0x1F40U;
            }
        }
    }
    return var_v0;
}

s32 padNumFromExtref(s32 arg0);
s32 padNumFromPlacementExtref(s32 arg0);
extern s32 levelpads;
extern s32 levelplacementpads;
// name: TS2 OPM53 SCUS-97176 symtab padPtrFromExtref (pad/pad.c)
s32 padPtrFromExtref(s32 arg0)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    if ((u32) (arg0 - 0x3E9) < 0x1F40U)
    {
        temp_v0 = padNumFromExtref(arg0);
        if (temp_v0 != -1)
        {
            var_v0 = levelpads + (temp_v0 << 5);
        }
        else
        {
            goto block_4;
        }
    }
    else
    {
        var_v0 = 0;
        if (arg0 >= 0x2329)
        {
            temp_v0_2 = padNumFromPlacementExtref(arg0);
            if (temp_v0_2 != -1)
            {
                var_v0 = levelplacementpads + (temp_v0_2 << 5) + 0xFFFC1800;
            }
            else
            {
block_4:
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

extern s32 data_0064A344;

/* Synthesized from m2c (0x00185AE0) */
typedef struct UnkObj185AE0_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj185AE0_temp_t3;

s32 func_00185AE0(s32 arg0, void **arg1)
{
    void *temp_t3;

    temp_t3 = *(s32 *)((arg0 * 4) + data_0064A344);
    *arg1 = temp_t3 + (((UnkObj185AE0_temp_t3 *)temp_t3)->mField00 * 4) + 0x18;
    return ((UnkObj185AE0_temp_t3 *)temp_t3)->mField04;
}

f32 hr_calcestcost(s32, s32);

/* Synthesized from m2c (0x00187C30) */
typedef struct UnkObj187C30
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj187C30;

// name: TS2 OPM53 SCUS-97176 symtab hr_calclinkcost (pad/pad.c)
f32 hr_calclinkcost(UnkObj187C30 *arg0)
{
    f32 temp_f20;
    f32 temp_f20_2;
    f32 var_f0;
    f32 var_f20;

    var_f0 = 5e+05f;
    if (!(arg0->mField00 & 0x20000))
    {
        temp_f20 = arg0->mField0C;
        temp_f20_2 = temp_f20 * temp_f20;
        var_f20 = temp_f20_2 * hr_calcestcost(arg0->mField04, arg0->mField08);
        if (arg0->mField00 & 0x40)
        {
            var_f20 *= 3.0f;
        }
        var_f0 = var_f20;
    }
    return var_f0;
}

s32 func_001851C8(s32, s32, s32, s32);
struct UnkObj186078;
struct UnkObj186078;
s32 padNumFromPtr(struct UnkObj186078 *arg0);

/* Synthesized from m2c (0x001853C0) */
s32 func_001853C0(s32 arg0, s32 arg1)
{
    s32 temp_s0;

    if (arg0 != 0)
    {
        if (arg1 != 0)
        {
            temp_s0 = padNumFromPtr(arg0);
            return func_001851C8(temp_s0, padNumFromPtr(arg1), 0x10000, 0);
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

/* Synthesized from m2c (0x001854C0) */
s32 func_001854C0(s32 arg0, s32 arg1)
{
    s32 temp_s0;

    if (arg0 != 0)
    {
        if (arg1 != 0)
        {
            temp_s0 = padNumFromPtr(arg0);
            return func_001851C8(temp_s0, padNumFromPtr(arg1), 0, 0);
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

extern s32 data_007D9BD0;
extern s32 data_007D9BD8;
extern s32 data_007D9BE0;
extern s32 data_007D9BE4;

/* Synthesized from m2c (0x001878E8) */
// name: TS2 OPM53 SCUS-97176 symtab hr_initroutes (pad/pad.c)
void hr_initroutes(void)
{
    data_007D9BE0 = -1;
    data_007D9BD8 = -1;
    data_007D9BE4 = 0;
    data_007D9BD0 = -1;
}

extern s32 data_0064A160;
void func_00132560();
void func_0014A2A8(s32, s32);
void func_0014B098();
void func_00183310();
void func_00184118(void);

/* Synthesized from m2c (0x00184220) */
void func_00184220(void)
{
    func_0014B098();
    func_00184118();
    func_00183310();
    func_00132560();
    func_0014A2A8(0, 0);
    data_0064A160 = 0;
}

s32 func_00112DE8();

/* Synthesized from m2c (0x001842A0) */
s32 func_001842A0(void)
{
    s32 temp_t3;

    temp_t3 = data_0064A16C | func_00112DE8();
    data_0064A16C = temp_t3;
    return temp_t3;
}

/* Synthesized from m2c (0x00187BC0) */

// name: TS2 OPM53 SCUS-97176 symtab hr_calcestcost (pad/pad.c)
f32 hr_calcestcost(s32 arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_t2;

    temp_t2 = levelpads + (arg0 << 5);
    temp_f2 = ((pad_s *)(levelpads + (arg1 << 5)))->pos[0] - ((pad_s *)temp_t2)->pos[0];
    temp_f1 = ((pad_s *)(levelpads + (arg1 << 5)))->pos[1] - ((pad_s *)temp_t2)->pos[1];
    temp_f0 = ((pad_s *)(levelpads + (arg1 << 5)))->pos[2] - ((pad_s *)temp_t2)->pos[2];
    return sqrtf((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0));
}

/* Synthesized from m2c (0x00185548) */
s32 func_00185548(s32 arg0, s32 arg1)
{
    s32 temp_s1;
    s32 temp_v0;
    s32 var_v0;

    temp_s1 = padPtrFromExtref(arg0);
    temp_v0 = func_001854C0(temp_s1, padPtrFromExtref(arg1));
    if (temp_v0 != 0)
    {
        var_v0 = ((s32) (temp_v0 - levellinks) >> 2) * 0xCCCCCCCD;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 numpads;

/* Synthesized from m2c (0x00185D78) */
// name: TS2 OPM53 SCUS-97176 symtab padNumFromExtref (pad/pad.c)
s32 padNumFromExtref(s32 arg0)
{
    s32 lo;
    s32 hi;
    s32 mid;
    s32 old;
    s32 v;

    if (arg0 >= 0x2329)
    {
        return padNumFromPlacementExtref(arg0);
    }
    lo = 0;
    hi = numpads;
    mid = -1;
    while (1)
    {
        old = mid;
        mid = lo + ((hi - lo) >> 1);
        if (mid == old)
        {
            return -1;
        }
        v = *(s32 *)((mid << 5) + levelpads);
        if (arg0 < v)
        {
            hi = mid;
        }
        else if (v < arg0)
        {
            lo = mid;
        }
        else
        {
            return mid;
        }
    }
}

/* Synthesized from m2c (0x00185F38) */
// name: TS2 OPM53 SCUS-97176 symtab padPtrFromNum (pad/pad.c)
s32 padPtrFromNum(s32 arg0)
{
    s32 s0 = 0;

    if (arg0 != -1)
    {
        if ((u32) (arg0 - 0x1F40) < 0x15EU || (lvlevelnum == 0x64 && (u32) (arg0 - 0x1F40) < 0x500U))
        {
            s0 = levelplacementpads + (arg0 - 0x1F40) * 0x20;
        }
        else if ((u32) (arg0 - 0x209E) < 0x14U)
        {
            s0 = leveldynaplacepads + (arg0 - 0x209E) * 0x20;
        }
        else
        {
            s0 = levelpads + arg0 * 0x20;
        }
    }
    if (padValid(s0) == 0)
    {
        return 0;
    }
    return s0;
}

/* Synthesized from m2c (0x00185448) */
typedef struct UnkObj185448_var_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj185448_var_v0;

void *func_00185448(s32 arg0, s32 arg1)
{
    s32 temp_t2;
    s32 var_t1;
    void *var_v0;

    var_t1 = 0;
    if (numlinks > 0)
    {
        var_v0 = levellinks;
        while (1)
        {
            temp_t2 = ((UnkObj185448_var_v0 *)var_v0)->mField04;
            if (!(((temp_t2 != arg0) || (((UnkObj185448_var_v0 *)var_v0)->mField08 != arg1)) && ((temp_t2 != arg1) || (((UnkObj185448_var_v0 *)var_v0)->mField08 != arg0))))
            {
                break;
            }
            var_t1 += 1;
            var_v0 += 0x14;
            if (var_t1 >= numlinks)
            {
                goto block_7;
            }
        }
    }
    else
    {
block_7:
        var_v0 = ((void *)0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x00185B28) */
s32 func_00185B28(s32 arg0, s32 *arg1, s32 arg2)
{
    s32 *var_a1;
    s32 temp_t3;
    s32 var_t1;
    s32 var_v0;

    var_a1 = arg1;
    var_t1 = 0;
    if (arg2 > 0)
    {
        while (1)
        {
            temp_t3 = *var_a1;
            if (arg0 == temp_t3)
            {
                var_v0 = var_t1;
                break;
            }
            var_t1 += 1;
            var_a1 = (s32 *)((u8 *)var_a1 + 4);
            if (var_t1 >= arg2)
            {
                goto block_3;
            }
        }
    }
    else
    {
block_3:
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 numplacementpads;

/* Synthesized from m2c (0x00185E20) */
// name: TS2 OPM53 SCUS-97176 symtab padNumFromPlacementExtref (pad/pad.c)
s32 padNumFromPlacementExtref(s32 arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    s32 var_a6;
    s32 var_t0;
    s32 var_t1;
    s32 var_v0;

    var_t0 = 0;
    var_t1 = -1;
    var_a6 = numplacementpads;
    while (1)
    {
        temp_t2 = var_t1;
        var_v0 = -1;
        var_t1 = var_t0 + ((s32) (var_a6 - var_t0) >> 1);
        if (var_t1 != temp_t2)
        {
            temp_t3 = *(s32 *)((var_t1 << 5) + levelplacementpads);
            if (arg0 < temp_t3)
            {
                var_a6 = var_t1;
                continue;
            }
            var_t0 = var_t1;
            if (temp_t3 >= arg0)
            {
                var_v0 = var_t1 + 0x1F40;
            }
            else
            {
                continue;
            }
        }
        break;
    }
    return var_v0;
}

extern s32 data_00628EA0;
extern s32 data_00685E90;
extern char data_006A7DE8;
void func_001750B0(s32);
void propDelete(void *);

/* Synthesized from m2c (0x00184118) */
typedef struct UnkObj184118_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj184118_temp_s0;
typedef struct UnkObj184118_temp_s1
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj184118_temp_s1;
typedef struct UnkObj184118_elem
{
    char pad00[0x24];
    u32 mField24; /* 0x24 */
    char pad28[0x20];
    s32 mField48; /* 0x48 */
} UnkObj184118_elem;

void func_00184118(void)
{
    u32 var_s3;
    void *temp_s0;
    void *temp_s1;

    if ((data_00628EA0 & 0x200) && (data_0064A160 != ((void *)0)))
    {
        for (var_s3 = 0; var_s3 < (u32) ((UnkObj184118_elem *)(u8 *)(data_0064A160))->mField24; var_s3++)
        {
            temp_s1 = (*(void **)((u8 *)((((var_s3 * 0x2C)) + data_0064A160)) + 0x48));
            if (temp_s1 != ((void *)0))
            {
                temp_s0 = data_00685E90 + (*(s16 *)((((UnkObj184118_temp_s1 *)temp_s1)->mField94 * 2) + (u8 *)&data_006A7DE8) * 0x30);
                func_001750B0(((UnkObj184118_temp_s0 *)temp_s0)->mField04);
                ((UnkObj184118_temp_s0 *)temp_s0)->mField04 = 0;
                propDelete(temp_s1);
                *(f32 *)&((UnkObj184118_elem *)(u8 *)((((var_s3 * 0x2C)) + data_0064A160)))->mField48 = 0.0f;
            }
        }
    }
    return;
}

extern s32 data_007D3FB0;
void func_001C0F38(s32, s32, void *, f32, f32);
void func_0014A0A8(s32);
f32 func_001832B8();
void func_00183430(void *);
void func_001835F8(s32);
void func_001838A0(void *);
s32 func_001842E0();
f32 func_001BF6C0(s32);
void func_003891A0(s32);
void func_00391FF8(void *);

/* Synthesized from m2c (0x00184010) */
typedef struct UnkObj184010_temp_s0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj184010_temp_s0;
typedef struct UnkObj184010_temp_s0_2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj184010_temp_s0_2;
typedef struct UnkObj184010_var_s1
{
    void *mField00; /* 0x00 */
} UnkObj184010_var_s1;

void func_00184010(void)
{
    s32 temp_s1;
    void *temp_s0;
    void *temp_s0_2;

    if (func_001842E0() != 0)
    {
        if (data_007D3FB0 == 0)
        {
            func_003891A0(0x53465831);
            data_007D3FB0 = 1;
        }
        func_00183430(((UnkObj184010_var_s1 *)&data_0064A160)->mField00);
        func_001838A0(((UnkObj184010_var_s1 *)&data_0064A160)->mField00);
        func_00391FF8(((UnkObj184010_var_s1 *)&data_0064A160)->mField00);
        temp_s0 = ((UnkObj184010_var_s1 *)&data_0064A160)->mField00;
        if (func_001832B8() <= ((UnkObj184010_temp_s0 *)temp_s0)->mField08)
        {
            func_00184220();
            temp_s0_2 = currentplayer;
            temp_s1 = (s32)currentview + 0x27C;
            func_001C0F38(((UnkObj184010_temp_s0_2 *)temp_s0_2)->mField08, temp_s1, temp_s0_2 + 0xC4, 0.0f, func_001BF6C0(currentview));
            return;
        }
        func_001835F8((*(s32 *)((u8 *)&data_0064A160)));
        func_0014A0A8((*(s32 *)((u8 *)&data_0064A160)));
    }
    return;
}

extern char data_00624520;
extern s32 data_006227BC;
s32 memdbAlloc(s32);
void sceVu0CopyMatrix(s32, s32);

/* Synthesized from m2c (0x00184400) */
typedef struct UnkObj184400
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj184400;
typedef struct UnkObj184400_temp_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x6C];
    void *mField84; /* 0x84 */
    void *mField88; /* 0x88 */
} UnkObj184400_temp_s0;
typedef struct UnkObj184400_temp_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj184400_temp_t3;
typedef struct UnkObj184400_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj184400_elem;

void func_00184400(UnkObj184400 *arg0)
{
    s32 temp_t1;
    s32 temp_t2;
    s32 var_s1;
    s32 var_s2;
    void *temp_s0;
    void *temp_t3;

    temp_s0 = arg0->mField04;
    temp_t3 = ((UnkObj184400_temp_s0 *)temp_s0)->mField84;
    if (temp_t3 != ((void *)0))
    {
        var_s1 = ((UnkObj184400_elem *)(u8 *)(*(s32 *)((*(s16 *)((((UnkObj184400_temp_t3 *)temp_t3)->mField08 * 2) + &data_00624520) * 4) + data_006227BC)))->mField14;
    }
    else
    {
        var_s1 = 0;
    }
    if ((((UnkObj184400_temp_s0 *)temp_s0)->mField10 != 0) && (((UnkObj184400_temp_s0 *)temp_s0)->mField08 != 0))
    {
        var_s2 = 0;
        ((UnkObj184400_temp_s0 *)temp_s0)->mField14 = memdbAlloc(var_s1 << 6);
        if (var_s1 > 0)
        {
            do
            {
                temp_t2 = var_s2 * 4;
                temp_t1 = var_s2 << 6;
                var_s2 += 1;
                sceVu0CopyMatrix(((UnkObj184400_temp_s0 *)temp_s0)->mField14 + temp_t1, ((UnkObj184400_temp_s0 *)temp_s0)->mField10 + (*(s32 *)(temp_t2 + *(s32 *)((UnkObj184400_temp_s0 *)temp_s0)->mField88) << 6));
            } while (var_s2 < var_s1);
        }
    }
    return;
}

s32 func_001855C8(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00185890) */
void func_00185890(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_001855C8(arg0, arg1, 0, arg2, arg3, arg4);
}

/* Synthesized from m2c (0x00185168) */
typedef struct UnkObj185168_var_t2
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj185168_var_t2;

void *func_00185168(s32 arg0)
{
    s32 var_t1;
    void *var_t2;
    void *var_v0;

    var_t1 = 0;
    if (numplacementpads > 0)
    {
        var_t2 = levelplacementpads;
        while (1)
        {
            var_v0 = var_t2;
            UnkObj185168_var_t2 *tmp1 = ((UnkObj185168_var_t2 *)var_t2);
            var_t2 = var_t2 + 0x20;
            if (arg0 == tmp1->mField08)
            {
                break;
            }
            var_t1 += 1;
            if (var_t1 >= numplacementpads)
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

/* Synthesized from m2c (0x00187828) */
void func_00187828(void)
{
    s32 *var_t2;
    s32 var_t1;

    s32 var_t3_2;
    s32 var_t3;
    var_t1 = numpads;
    if (var_t1 != 4)
    {
        if (var_t1 > 0)
        {
            s32 tmp1 = var_t1;
            var_t2 = levelpads + 4;
            do
            {
                if ((*var_t2 & 1) && (numlinks > 0))
                {
                    var_t3 = numlinks;
                    do
                    {
                        var_t3 -= 1;
                    } while (var_t3);
                }
                var_t2 += 8;
                tmp1 -= 1;
            } while (tmp1);
        }
        var_t3_2 = numlinks;
        if (var_t3_2 > 0)
        {
            do
            {
                var_t3_2 -= 1;
            } while (var_t3_2);
        }
    }
}

extern f32 data_0065303C;
s32 func_001A3B40(s32);
s16 moveFindRoom(void *, f32, f32);

/* Synthesized from m2c (0x00187690) */
typedef struct UnkObj187690_temp_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj187690_temp_a0;
typedef struct UnkObj187690_temp_s0
{
    char pad00[0xA];
    s16 mField0A; /* 0x0A */
} UnkObj187690_temp_s0;
typedef struct UnkObj187690_temp_s0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x2];
    s16 mField0A; /* 0x0A */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
} UnkObj187690_temp_s0_2;
typedef struct UnkObj187690_temp_s0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x2];
    s16 mField0A; /* 0x0A */
} UnkObj187690_temp_s0_3;

void func_00187690(void)
{
    f32 temp_f20;
    s32 *temp_a0;
    s32 temp_s1;
    s32 temp_t2_2;
    s32 var_s2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;

    var_s2 = 0;
    if (numpads > 0)
    {
        temp_f20 = 0.01f;
        do
        {
            temp_s1 = var_s2 << 5;
            temp_a0 = temp_s1 + levelpads;
            var_s2 += 1;
            if ((((UnkObj187690_temp_a0 *)temp_a0)->mField04 & 1) && (func_001A3B40(((UnkObj187690_temp_a0 *)temp_a0)->mField00) == 0) && (temp_s0 = temp_s1 + levelpads, ((UnkObj187690_temp_s0 *)temp_s0)->mField0A = moveFindRoom(temp_s0 + 0xC, 1.25f, 0.1f), temp_s0_2 = temp_s1 + levelpads, (((UnkObj187690_temp_s0_2 *)temp_s0_2)->mField0A > 0)))
            {
                if ((lvlevelnum != 0x64) || (((UnkObj187690_temp_s0_2 *)temp_s0_2)->mField04 & 0x2000))
                {
                    ((UnkObj187690_temp_s0_2 *)temp_s0_2)->mField10 = (f32) (data_0065303C + temp_f20);
                }
            }
        } while (var_s2 < numpads);
    }
    var_s2 = 0;
    if (numplacementpads > 0)
    {
        do
        {
            temp_t2_2 = var_s2 << 5;
            var_s2 += 1;
            temp_s0_3 = temp_t2_2 + levelplacementpads;
            if (((UnkObj187690_temp_s0_3 *)temp_s0_3)->mField04 & 1)
            {
                ((UnkObj187690_temp_s0_3 *)temp_s0_3)->mField0A = moveFindRoom(temp_s0_3 + 0xC, 1.25f, 0.0f);
            }
        } while (var_s2 < numplacementpads);
    }
    return;
}

/* Synthesized from m2c (0x001866A8) */
typedef struct UnkObj1866A8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1866A8;
typedef struct UnkObj1866A8_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1866A8_arg1;
typedef struct UnkObj1866A8_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj1866A8_vec;

void func_001866A8(UnkObj1866A8 *arg0, UnkObj1866A8_arg1 *arg1)
{
    UnkObj1866A8_vec vec0;

    if (!(arg0->mField04 & 0x1000) && !(arg1->mField04 & 0x1000))
    {
        vec0.x = arg0->mField0C;
        vec0.y = arg0->mField10;
        arg0->mField0C = (f32) arg1->mField0C;
        vec0.z = arg0->mField14;
        arg0->mField10 = (f32) arg1->mField10;
        arg0->mField14 = (f32) arg1->mField14;
        arg1->mField14 = vec0.z;
        arg1->mField0C = vec0.x;
        arg1->mField10 = vec0.y;
        arg1->mField14 = vec0.z;
    }
}

typedef struct UnkObj186000_name
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
} UnkObj186000_name;

/* Synthesized from m2c (0x00186000) */
s32 padExtrefFromNum(s32 arg0)
{
    if (arg0 == -1)
    {
        return -1;
    }
    if (arg0 >= 0x209E && arg0 < 0x20B2)
    {
        return -2;
    }
    if (arg0 >= 0x1F40 && arg0 < 0x209E)
    {
        return ((UnkObj186000_name *)levelplacementpads)[arg0 - 0x1F40].mField00;
    }
    return ((UnkObj186000_name *)levelpads)[arg0].mField00;
}

extern s32 levelpadsextra;
extern s32 data_0064A340;
extern s32 data_0064A348;
extern s32 data_0064A34C;
extern s32 data_0064A350;
extern s32 data_0064A354;
extern u8 data_00628E9D;
void preloadAddFile(s32, s32);
s32 func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00184740) */
void padPreload(void)
{
    levelpads = memAlloc(0x12C00, 1);
    func_005D7F08(levelpads, 0, 0x12C00);
    levellinks = memAlloc(0x157C0, 1);
    func_005D7F08(levellinks, 0, 0x157C0);
    if (data_00628E9D != 10)
    {
        levelpadsextra = memAlloc(0x19C80, 1);
        func_005D7F08(levelpadsextra, 0, 0x19C80);
    }
    if (lvlevelnum == 100)
    {
        levelplacementpads = memAlloc(0xA000, 1);
        func_005D7F08(levelplacementpads, 0, 0xA000);
    }
    else
    {
        levelplacementpads = memAlloc(0x2BC0, 1);
        func_005D7F08(levelplacementpads, 0, 0x2BC0);
    }
    leveldynaplacepads = memAlloc(0x280, 1);
    func_005D7F08(leveldynaplacepads, 0, 0x280);
    if (!(lvlevelnum != 100))
    {
        numlinks = numpads = 0;
        data_0064A348 = numplacementpads = 0;
        data_0064A350 = data_0064A34C = 0;
        data_0064A340 = data_0064A354 = 0;
    }
    else
    {
        preloadAddFile(padFileInName(), 0);
    }
    return;
}

#ifdef NON_MATCHING
/* 129 vs 130 insns; -0x120 vs -0x110 frame */
void func_00185B70(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6)
{
    s32 sp0[20];
    s32 sp50[20];
    s32 count;
    s32 n1;
    s32 n2;
    s32 i;

    count = func_001855C8(arg0, (s32)arg1, (s32)arg3, arg5, arg6, 0);
    n1 = count;
    n2 = count;
    if (count > 0 && count < arg5)
    {
        i = 0;
        do
        {
            s32 n = func_001855C8(arg1[i], (s32)sp0, (s32)sp50, 0x14, arg6, 0);
            if (n > 0 && (n1 < arg5 || n2 < arg5))
            {
                s32 j = 0;
                do
                {
                    if (arg1 != NULL && n1 < arg5 && func_00185B28(sp0[j], arg1, n1) == -1)
                    {
                        arg1[n1++] = sp0[j];
                    }
                    if (arg3 != NULL && n2 < arg5 && func_00185B28(sp50[j], arg3, n2) == -1)
                    {
                        arg3[n2++] = sp50[j];
                    }
                    j++;
                } while (j < n && (n1 < arg5 || n2 < arg5));
            }
            i++;
        } while (i < count && (n1 < arg5 || n2 < arg5));
    }
    if (arg4 != NULL)
    {
        *arg4 = n2;
    }
    if (arg2 != NULL)
    {
        *arg2 = n1;
    }
}
#endif

void func_005806E8(s32, s32);

/* Synthesized from m2c (0x001844E8) */
typedef struct UnkObj1844E8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj1844E8;
typedef struct UnkObj1844E8_temp_s0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x48];
    void *mField84; /* 0x84 */
    void *mField88; /* 0x88 */
} UnkObj1844E8_temp_s0;
typedef struct UnkObj1844E8_temp_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1844E8_temp_t3;
typedef struct UnkObj1844E8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1844E8_elem;

typedef struct UnkObj1844E8_record
{
    char pad00[0x30];
    s32 ready;   /* 0x30 */
    s32 from;    /* 0x34 */
    s32 to;      /* 0x38 */
    char pad3C[0x48];
    s32 *model;  /* 0x84 */
    s32 **order; /* 0x88 */
} UnkObj1844E8_record;

void func_001844E8(UnkObj1844E8 *arg0)
{
    UnkObj1844E8_record *item = (UnkObj1844E8_record *)arg0->mField04;
    s32 count;
    s32 i;

    if (item->ready != 0 && item->from != 0)
    {
        count = item->model != NULL ? (*(s32 **)((((s16 *)&data_00624520)[item->model[2]] * 4) + *(s32 *)&data_006227BC))[5] : 0;
        item->to = memdbAlloc(count << 6);
        for (i = 0; i < count; i++)
        {
            func_005806E8(item->to + (i << 6), item->from + ((*item->order)[i] << 6));
        }
    }
    else
    {
        item->to = 0;
    }
}

/* Synthesized from m2c (0x00186078) */
typedef struct UnkObj186078
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj186078;

s32 padNumFromPtr(UnkObj186078 *arg0)
{
    s32 temp_t2;
    s32 var_a0;

    if (!(padValid(arg0) != 0))
    {
        return -1;
    }
    temp_t2 = arg0->mField04;
    if (temp_t2 & 0x400000)
    {
        return ((s32) ((u8 *)arg0 - leveldynaplacepads) >> 5) + 0x209E;
    }
    if (temp_t2 & 0x800)
    {
        return ((s32) ((u8 *)arg0 - levelplacementpads) >> 5) + 0x1F40;
    }
    return (s32) ((u8 *)arg0 - levelpads) >> 5;
}
