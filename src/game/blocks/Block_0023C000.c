#include "common/types.h"

// Functions of 0x0023C000..0x0023FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006612CC;
extern s32 data_0076E880;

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
    if (data_0076E880 == 0)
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

void func_0023C400();

/* Synthesized from m2c (0x0023C3D0) */
void func_0023C3D0(s32 **arg0, s32 arg1)
{
    func_0023C400(arg0, arg1, **arg0);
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
s32 func_0023F1A8();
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
