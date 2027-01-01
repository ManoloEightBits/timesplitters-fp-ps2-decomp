#include "common/types.h"
#include "game/view.h"

// Functions of 0x0023C000..0x0023FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006612CC;
extern s32 restart;

void func_0023C898()
{
}

// name: TS2 OPM53 SCUS-97176 symtab sprayPreload (fx/spray.c)
void sprayPreload()
{
}

// name: TS2 OPM53 SCUS-97176 symtab sprayEnd (fx/spray.c)
void sprayEnd()
{
}

s32 func_0023E850()
{
    return 0xF0;
}

s32 func_0023F178(s32 arg0)
{
    return data_006612CC + (arg0 * 0x98);
}

// name: TS2 OPM53 SCUS-97176 symtab specialfxEnd (fx/specialfx.c)
void specialfxEnd()
{
    if (restart == 0)
    {
        data_006612CC = 0;
    }
}

/* Synthesized from m2c (0x0023DED8) */
typedef struct UnkObj23DED8
{
    char pad00[0xC78];
    s32 mFieldC78; /* 0xC78 */
} UnkObj23DED8;

s32 func_0023DED8(UnkObj23DED8 *arg0)
{
    return ((s32) arg0->mFieldC78 >> 0x15) & 1;
}

/* Synthesized from m2c (0x0023DF70) */
typedef struct UnkObj23DF70
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x174];
    s32 mField17C; /* 0x17C */
    s32 mField180; /* 0x180 */
} UnkObj23DF70;

void func_0023DF70(UnkObj23DF70 *arg0)
{
    if ((arg0->mField04 & 0x200000) && (arg0->mField17C != 2))
    {
        arg0->mField17C = 2;
        arg0->mField180 = 0;
    }
}

/* Synthesized from m2c (0x0023E1F8) */
typedef struct UnkObj23E1F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x194];
    s32 mField19C; /* 0x19C */
} UnkObj23E1F8;

void func_0023E1F8(UnkObj23E1F8 *arg0)
{
    arg0->mField19C = 0;
    arg0->mField04 = (s32) (arg0->mField04 | 0x02000000);
}

/* Synthesized from m2c (0x0023E350) */
typedef struct UnkObj23E350
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x18C];
    f32 mField194; /* 0x194 */
} UnkObj23E350;

s32 func_0023E350(UnkObj23E350 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0->mField04 & 0x08000000) && (0.5f <= arg0->mField194))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x0023E058) */
typedef struct UnkObj23E058
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x174];
    s32 mField17C; /* 0x17C */
    f32 mField180; /* 0x180 */
    f32 mField184; /* 0x184 */
} UnkObj23E058;

void func_0023E058(UnkObj23E058 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f3;
    s32 temp_t2;

    temp_t2 = arg0->mField17C;
    temp_f2 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    temp_f1 = arg0->mField180 + temp_f2;
    arg0->mField180 = temp_f1;
    if ((temp_t2 == 0) && (1.0f < temp_f1))
    {
        arg0->mField17C = 1;
    }
    else if ((temp_t2 == 2) && (1.0f < arg0->mField180))
    {
        arg0->mField04 = (s32) (arg0->mField04 & 0xFFDFFFFF);
    }
    var_f3 = 0.0f;
    temp_f0 = arg0->mField184 - (2.0f * temp_f2);
    if (!(temp_f0 < 0.0f))
    {
        var_f3 = temp_f0;
    }
    arg0->mField184 = var_f3;
}

extern s32 data_0080A1A8;

/* Synthesized from m2c (0x0023F150) */
s32 func_0023F150(void)
{
    return data_0080A1A8;
}

extern f32 data_0080A194;

/* Synthesized from m2c (0x0023E920) */
void func_0023E920(void)
{
    data_0080A194 += data_00669388 * (1.0f / (f32) data_0066EBA8);
}

/* Synthesized from m2c (0x0023E2B8) */
typedef struct UnkObj23E2B8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x184];
    f32 mField18C; /* 0x18C */
    s32 mField190; /* 0x190 */
    f32 mField194; /* 0x194 */
    s32 mField198; /* 0x198 */
} UnkObj23E2B8;

void func_0023E2B8(UnkObj23E2B8 *arg0, s32 arg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (temp_t3 & 0x08000000)
    {
        arg0->mField198 = arg1;
        arg0->mField18C = (f32) (arg0->mField18C * 0.8f);
        arg0->mField194 = (f32) (arg0->mField194 + 0.6f);
    }
    else
    {
        arg0->mField198 = arg1;
        arg0->mField04 = (s32) (temp_t3 | 0x08000000);
        arg0->mField190 = 0;
        arg0->mField194 = (f32) 0.3f;
        arg0->mField18C = (f32) 8.0f;
    }
}

struct UnkObj23C400_arg2;
void func_0023C400(s32 arg0, s32 arg1, struct UnkObj23C400_arg2 *arg2, f32 fparg0);

/* Synthesized from m2c (0x0023C3D0) */
void func_0023C3D0(s32 **arg0, s32 arg1, f32 fparg0)
{
    func_0023C400(arg0, arg1, **arg0, fparg0);
    return;
}

void sprayRestart(void);

/* Synthesized from m2c (0x0023E800) */
// name: TS2 OPM53 SCUS-97176 symtab sprayReset (fx/spray.c)
void sprayReset(void)
{
    sprayRestart();
    return;
}

void func_00161168(s32);
s32 func_0023F1A8(void);
void func_002C9D90();

/* Synthesized from m2c (0x0023F220) */
// name: TS2 OPM53 SCUS-97176 symtab specialfxPreload (fx/specialfx.c)
void specialfxPreload(void)
{
    if (func_0023F1A8() != 0)
    {
        func_00161168(0x02000000);
        func_002C9D90();
    }
    return;
}

extern s32 data_0080A1A4;
extern s32 data_0080A1AC;
extern s32 data_0080A350;
s32 memAlloc(s32, s32);
void specialfxRestart(void);
void func_002C9DE8(s32, s32);

/* Synthesized from m2c (0x0023F268) */
// name: TS2 OPM53 SCUS-97176 symtab specialfxReset (fx/specialfx.c)
void specialfxReset(void)
{
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    data_006612CC = 0;
    data_0080A1A4 = 0;
    temp_v0 = func_0023F1A8();
    data_0080A350 = temp_v0;
    if (temp_v0 != 0)
    {
        data_006612CC = memAlloc(0x5F0, 1);
        var_s1 = 0;
        var_s0 = 0;
        data_0080A1A4 = memAlloc(0x1B0, 1);
        do
        {
            temp_a0 = var_s0;
            var_s0 += 1;
            func_002C9DE8(temp_a0, data_0080A1A4 + var_s1);
            var_s1 += 0x54;
        } while (var_s0 < 5);
        data_0080A1AC = memAlloc(0x1A94, 1);
    }
    specialfxRestart();
    return;
}

void func_004E3FF8(s32, s32, f32);
void func_00232010();

/* Synthesized from m2c (0x0023E228) */
typedef struct UnkObj23E228
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x54];
    f32 mField5C; /* 0x5C */
} UnkObj23E228;

void func_0023E228(UnkObj23E228 *arg0)
{
    if (1.0f <= arg0->mField5C)
    {
        arg0->mField04 = (s32) (arg0->mField04 & ~1);
        return;
    }
    func_00232010(arg0, 3, 8);
    func_004E3FF8(1, *(s32 *)arg0->mField00, arg0->mField5C);
}

extern f32 data_0071A0C8;

/* Synthesized from m2c (0x0023DF00) */
typedef struct UnkObj23DF00
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x174];
    s32 mField17C; /* 0x17C */
    s32 mField180; /* 0x180 */
    s32 mField184; /* 0x184 */
    f32 mField188; /* 0x188 */
} UnkObj23DF00;

void func_0023DF00(UnkObj23DF00 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (temp_t3 & 0x200000)
    {
        if (arg0->mField17C == 2)
        {
            arg0->mField17C = 1;
            goto block_3;
        }
    }
    else
    {
        arg0->mField04 = (s32) (temp_t3 | 0x200000);
        arg0->mField17C = 0;
        arg0->mField180 = 0;
        arg0->mField184 = 0;
block_3:
    }
    arg0->mField188 = (f32) 45.0f;
}

/* Synthesized from m2c (0x0023DFB8) */
typedef struct UnkObj23DFB8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x174];
    s32 mField17C; /* 0x17C */
    char pad180[0x4];
    f32 mField184; /* 0x184 */
    f32 mField188; /* 0x188 */
} UnkObj23DFB8;
typedef struct UnkObj23DFB8_arg1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
} UnkObj23DFB8_arg1;

void func_0023DFB8(UnkObj23DFB8 *arg0, UnkObj23DFB8_arg1 *arg1)
{
    s32 temp_t1;

    temp_t1 = arg0->mField04;
    if ((temp_t1 & 0x200000) && (arg0->mField17C != 2))
    {
        arg0->mField184 = (f32) 1.0f;
    }
    if (temp_t1 & 0x200000)
    {
        if (!(arg1->mField18 != 0x1A))
        {
            arg0->mField188 = 0.0f;
        }
        else
        {
            arg0->mField188 = (f32) (arg0->mField188 - arg1->mField20);
        }
        arg1->mField20 = 0.0f;
        if (arg1->mField20 >= arg0->mField188)
        {
            func_0023DF70(arg0);
        }
    }
    return;
}

s32 miscTextureGetNum(s32);
s32 func_00180370(s32);
void func_001805D8(void *, s32, s32);

/* Synthesized from m2c (0x0023E128) */
typedef struct UnkObj23E128
{
    void *mField00; /* 0x00 */
    char pad04[0x198];
    f32 mField19C; /* 0x19C */
} UnkObj23E128;
typedef struct UnkObj23E128_temp_s3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj23E128_temp_s3;
typedef struct UnkObj23E128_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj23E128_elem;

void func_0023E128(UnkObj23E128 *arg0)
{
    s32 temp_a1;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_s1;
    void *temp_s3;

    var_s1 = 0;
    temp_s3 = *(s32 *)arg0->mField00;
    temp_v0 = func_00180370(((UnkObj23E128_elem *)(u8 *)(((UnkObj23E128_temp_s3 *)temp_s3)->mField04))->mField04);
    temp_s2 = temp_v0;
    arg0->mField19C = (f32) (arg0->mField19C + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
    if (temp_v0 > 0)
    {
        do
        {
            temp_a1 = var_s1;
            func_001805D8(((UnkObj23E128_temp_s3 *)temp_s3)->mField04, temp_a1, miscTextureGetNum(0x315));
            var_s1 += 1;
        } while (var_s1 < temp_s2);
    }
}

void func_002400A8(void *);

/* Synthesized from m2c (0x0023FF58) */
typedef struct UnkObj23FF58_temp_a0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj23FF58_temp_a0;

void func_0023FF58(void)
{
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;

    for (var_s1 = 0; var_s1 < data_0080A1A8; var_s1++)
    {
        temp_a0 = data_006612CC + ((var_s1 * 0x98));
        if (((UnkObj23FF58_temp_a0 *)temp_a0)->mField20)
        {
            if ((((UnkObj23FF58_temp_a0 *)temp_a0)->mField24 & 0x10) || (((UnkObj23FF58_temp_a0 *)temp_a0)->mField28 == 0))
            {
                func_002400A8(temp_a0);
            }
        }
    }
    return;
}

extern s32 data_006612D0;
extern s32 data_00661358;
extern s32 data_0080A1A0;
extern s32 data_0080A1B0;
extern s32 data_0080A280;
extern s32 data_0080A34C;
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221990(f32, f32);
void func_002219F0(f32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_005D7F08(s32 *, s32, s32);

/* Synthesized from m2c (0x0023F338) */
// name: TS2 OPM53 SCUS-97176 symtab specialfxRestart (fx/specialfx.c)
void specialfxRestart(void)
{
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    s32 *var_t3;
    s32 var_t2;

    data_0080A34C = 0;
    data_0080A1A8 = 0;
    data_0080A1A0 = 0;
    if (data_0080A350 != 0)
    {
        func_005D7F08(data_006612CC, 0, 0x5F0);
        func_005D7F08(data_0080A1A4, 0, 0x1A4);
        func_005D7F08(data_0080A1AC, 0, 0x1A94);
        var_t3 = data_0080A1A4;
        var_t2 = 0;
        do
        {
            *var_t3 = -1;
            var_t2 += 1;
            var_t3 += 21;
        } while (var_t2 < 5);
    }
    temp_f21 = 1.0f;
    temp_f22 = 0.5f;
    func_00221B20(&data_0080A1B0, 0, 0, 1, 0x34D, 0, temp_f21, temp_f21);
    temp_f23 = 0.1f;
    func_00221C60(0x55655F00, 0x55655F00, 0, 0.7f, 0.0f, temp_f23, temp_f22);
    func_00221DA8(0.3f, 0.0f, temp_f22, 0.0f, temp_f21, temp_f22);
    func_00221E18(0.0f, 0.0f, 0.0f, temp_f21);
    func_00221ED8(0.0f, 0.0f, 7.8f, 0.0f);
    func_002217F0(&data_006612D0, &data_0080A1B0, 0, 1, 3.0f, 3.0f, 0.065f);
    func_00221990(temp_f21, 0.0f);
    func_002219F0(0.0f, 0.0f, 3e+01f, 0.0f);
    func_00221B20(&data_0080A280, 3, 0, 1, 0x35D, 0, temp_f21, temp_f21);
    func_00221C60(0x646E6400, 0x646E6400, 0, temp_f21, 0.0f, temp_f23, temp_f22);
    func_00221DA8(0.0f, 0.0f, 2.0f, 0.0f, temp_f21, temp_f22);
    func_002217F0(&data_00661358, &data_0080A280, 0, 1, 0.0f, 0.0f, 0.0f);
    func_002219F0(0.0f, 0.0f, temp_f21, 0.0f);
    return;
}

extern char data_00806590;
extern s32 data_0080A190;

/* Synthesized from m2c (0x0023E7A8) */
typedef struct UnkObj23E7A8_row
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x38];
} UnkObj23E7A8_row;

// name: TS2 OPM53 SCUS-97176 symtab sprayRestart (fx/spray.c)
void sprayRestart(void)
{
    s32 var_t2;

    for (var_t2 = 0; var_t2 < 240; var_t2++)
    {
        ((UnkObj23E7A8_row *)&data_00806590)[var_t2].mField04 = 0;
    }
    data_0080A190 = 0;
    data_0080A194 = 0;
}

extern char data_006611F8;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
extern void * gfxtag;
extern s32 * thistexbuf;
void dlSetBlend(s32);
void dlSetClip(s32, s32, s32, s32);
void dlSetClipTag(s32);
void dlSetZB(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0017A460(s32, s32, s32);
void func_00180308(s32, s32);
void func_00180340(s32, s32);
s32 func_001985C8(void *, s32 *, s32 *, s32 *, s32 *, f32 *, s32);
s32 func_00279C78(s32, f32);
void func_002CD908(s32);
void func_002CE4B8(s32, s32, s32, s32, s32 *);
void func_002D0488(s32);
void func_002D0710(s32, s32);
s32 func_002D0938();
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002DDCF8(s32, s32, s32, s32, s32);
void func_002E1598(s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32, u32);
void func_005E2D00(s32);
s32 func_002D0130();

/* Synthesized from m2c (0x0023C400) */
typedef struct UnkObj23C400_arg2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj23C400_arg2;
typedef struct UnkObj23C400_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj23C400_data_0076E90C;
typedef struct UnkObj23C400_temp_s5
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj23C400_temp_s5;
typedef struct UnkObj23C400_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj23C400_temp_t0;

typedef struct UnkObj23C400_tex
{
    s32 mField00; /* 0x00 */
    char pad04[0x64];
} UnkObj23C400_tex;

static inline s32 UnkObj23C400_min(s32 a, s32 b)
{
    return a < b ? a : b;
}

typedef struct UnkObj23C400_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj23C400_tag;

static inline void UnkObj23C400_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj23C400_tag *)gfxtag)->op = 0x30;
    ((UnkObj23C400_tag *)gfxtag)->at = at;
    ((UnkObj23C400_tag *)gfxtag)->s08 = vif0;
    ((UnkObj23C400_tag *)gfxtag)->s0C = vif1;
    ((UnkObj23C400_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj23C400_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj23C400_tag *)gfxtag)->at = at;
    ((UnkObj23C400_tag *)gfxtag)->s08 = vif0;
    ((UnkObj23C400_tag *)gfxtag)->s0C = vif1;
    ((UnkObj23C400_tag *)gfxtag)->word = count;
    gfxtag += 0x10;
}

void func_0023C400(s32 arg0, s32 arg1, UnkObj23C400_arg2 *arg2, f32 fparg0)
{
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    f32 depth = 0.0f;
    s32 tex;
    s32 w;
    s32 h;
    s32 tw;
    s32 th;
    UnkObj23C400_temp_s5 *e = &((UnkObj23C400_temp_s5 *)&data_006611F8)[arg1];
    s32 zb = func_002D0130();
    s32 blend = func_002D0938();
    s32 colour = func_00279C78(e->mField00, fparg0);

    if (func_001985C8(arg2, &x0, &y0, &x1, &y1, &depth, 1) != 0)
    {
        w = x1 - x0;
        h = y1 - y0;
        if (w > 0 && h > 0)
        {
            func_005E2D00(0);
            UnkObj23C400_ref(4, (void *)currentview->modelviewmtx, 0x01000404, 0x6C048008);
            UnkObj23C400_cnt(0x10000000, 0, 0x14000012, 0x11000000);
            dlSetClipTag(1);
            dlSetZB(2);
            func_00180308(arg2->mField04, 1);
            dlSetBlend(1);
            func_0017A460(arg2->mField04, 0, 0);
            if (e->mField08 != 0)
            {
                func_00180340(arg2->mField04, 1);
            }
            if (e->mField0C != 0)
            {
                tex = -1;
                tw = UnkObj23C400_min(0x100, w);
                th = UnkObj23C400_min(0x100, h);
                func_002CE4B8(0x100, 0x100, 3, 0, &tex);
                (*(UnkObj23C400_tex **)thistexbuf)[tex].mField00 |= 0x80000;
                func_002D0710(tex, -1);
                func_002DDCF8(-6, -1, 3, 0, 0);
                dlSetBlend(0xE);
                func_002D0488(2);
                dlSetZB(0);
                dlSetClip(0, 0, 0xFF, 0xFF);
                func_002D1048(0xF, data_00672E14, data_00672E18, data_00672E1C, 0, 0, 0x100, 0x100, 0x7F7F7F);
                func_002D0488(e->mField10 != 0 ? 3 : 2);
                func_002DDCF8(-6, -1, 3, 0, 0);
                dlTextureRectangle(0, 0, tw, th, x0 * 0x10, y0 * 0x10, x1 * 0x10, y1 * 0x10, 0x8080807F);
                func_002D0488(1);
                func_002D0710(-6, -1);
                dlSetClip(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom);
                dlSetBlend(e->mField04);
                func_002DDCF8(tex, -1, 1, 0, 0);
                func_002E1598(x0, y0, x1, y1, 0, 0, tw * 0x10, th * 0x10, 0.0f, 1, 3, colour);
                (*(UnkObj23C400_tex **)thistexbuf)[tex].mField00 &= 0xFFF7FFFF;
                func_002CD908(tex);
            }
            else
            {
                dlSetBlend(e->mField04);
                func_002DDCF8(-6, -1, 1, 0, 0);
                func_002E1598(x0, y0, x1, y1, x0 * 0x10, y0 * 0x10, x1 * 0x10, y1 * 0x10, 0.0f, 1, 3, colour);
            }
            dlSetBlend(0xE);
            func_002D1048(8, data_00672E14, data_00672E18, data_00672E1C, x0, y0, x1, y1, 0);
            dlSetZB(zb);
            dlSetBlend(blend);
        }
    }
}

void *lvGetInfo();

/* Synthesized from m2c (0x0023F1A8) */
typedef struct UnkObj23F1A8_temp_v0
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
} UnkObj23F1A8_temp_v0;

s32 func_0023F1A8(void)
{
    UnkObj23F1A8_temp_v0 *info = lvGetInfo();
    s32 none = 0;
    s32 found;

    if (info == NULL)
    {
        return none;
    }
    found = none;
    if (info->mField70 || info->mField74 || info->mField78 || info->mField7C)
    {
        found = 1;
    }
    return found;
}

void func_005D7D54(s32, s32, s32);

/* Synthesized from m2c (0x0023FBB0) */
void func_0023FBB0(s32 arg0)
{
    typedef struct
    {
        char pad[0x98];
    }
    E;
    s32 i;
    for (i = 0; i < data_0080A1A8; i++)
    {
        if (&((E *)data_006612CC)[i] == (E *)arg0 && arg0)
        {
            data_0080A1A8--;
            ((void (*)(void *, void *, s32))func_005D7D54)((void *)arg0, (E *)arg0 + 1, (9 - i) * sizeof(E));
        }
    }
}
