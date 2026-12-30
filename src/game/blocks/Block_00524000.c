#include "common/types.h"
#include "game/rsqrt.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x00524000..0x00527FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void memFree(s32);  // 0x00107C90
extern s32 data_006B3CD0;
extern s32 data_006EEC3C;
extern s32 data_006EEC44;
extern s32 data_00839258;

s32 func_00524040()
{
    return 1;
}

void func_00527A30()
{
    if (data_00839258 != 0)
    {
        memFree(data_00839258);
        data_00839258 = 0;
    }
}

s32 func_00527AA8()
{
    s32 var_v0;

    var_v0 = 1;
    if ((data_006EEC3C == 0) && (data_006EEC44 < 0))
    {
        var_v0 = data_006B3CD0;
    }
    return var_v0;
}

extern s32 data_006EEBA8;
void func_0027C210(void *, s32);

/* Synthesized from m2c (0x005279B8) */
typedef struct UnkObj5279B8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj5279B8;
typedef struct UnkObj5279B8_elem
{
    char pad00[0xAA8];
    s32 mFieldAA8; /* 0xAA8 */
} UnkObj5279B8_elem;

s32 func_005279B8(UnkObj5279B8 *arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 5)
    {
        func_0027C210(&data_006EEBA8, ((UnkObj5279B8_elem *)(u8 *)(arg0->mField7C))->mFieldAA8);
        var_v0 = -1;
    }
    return var_v0;
}

void *func_00141FF8(s32);
s32 func_00142378();

/* Synthesized from m2c (0x00527EE0) */
typedef struct UnkObj527EE0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj527EE0_elem;

s32 func_00527EE0(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_00142378() != 8)
    {
        var_s1 = ((UnkObj527EE0_elem *)(u8 *)(func_00141FF8(arg0)))->mField04 != 0;
    }
    return var_s1;
}

extern char data_00839270;
s32 func_00164500();
void func_002C81C8(s32);

/* Synthesized from m2c (0x00527FD0) */
typedef struct UnkObj527FD0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj527FD0_elem;

void func_00527FD0(void)
{
    func_002C81C8(0);
    ((UnkObj527FD0_elem *)(u8 *)(((func_00164500() * 4) + &data_00839270)))->mField04 = 0;
}

s32 func_00518BC8();
void func_0010E8E8(s32, s32);
void *func_00512430(void *, s32);
void func_00517D10(void *, s32);

/* Synthesized from m2c (0x00525C18) */
typedef struct UnkObj525C18_temp_t3
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
} UnkObj525C18_temp_t3;
typedef struct UnkObj525C18_temp_v0
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj525C18_temp_v0;

void func_00525C18(s32 arg0)
{
    void *temp_t3;
    void *temp_v0;

    temp_v0 = func_00512430(func_00518BC8, arg0);
    if (temp_v0 != ((void *)0))
    {
        func_00517D10(temp_v0, 1);
        temp_t3 = ((UnkObj525C18_temp_v0 *)temp_v0)->mField14;
        func_0010E8E8(((UnkObj525C18_temp_t3 *)temp_t3)->mField00, ((UnkObj525C18_temp_t3 *)temp_t3)->mField24);
    }
}

extern char data_006EEC50;

/* Synthesized from m2c (0x00527A00) */
s32 func_00527A00(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_006EEC50);
}

extern s32 data_00838F90;

/* Synthesized from m2c (0x00527E48) */
void func_00527E48(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t3 = &data_00838F90;
    for (var_t2 = 0; var_t2 < 0x4; var_t2++)
    {
        *var_t3 = -6;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    }
}

extern s32 data_006EEBB8;
s32 func_00116460(s32, s32);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00527E90) */
void func_00527E90(void)
{
    s32 temp_v0;

    temp_v0 = func_00116460(0x211CC, 0);
    data_006EEBB8 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x211CC);
    return;
}

void func_001D07A0(void *, s32);
void *func_00286218(s32);
s32 func_00518A78();

/* Synthesized from m2c (0x00525580) */
typedef struct UnkObj525580_currentplayer
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj525580_currentplayer;
typedef struct UnkObj525580_temp_s0
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    char pad58[0x44];
    u8 mField9C; /* 0x9C */
} UnkObj525580_temp_s0;
typedef struct UnkObj525580_temp_s1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0xC8];
    void *mFieldAA8; /* 0xAA8 */
} UnkObj525580_temp_s1;
typedef struct UnkObj525580_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj525580_temp_v0;

void func_00525580(void)
{
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;

    temp_v0 = func_00286218(func_00518A78());
    if (temp_v0 != ((void *)0))
    {
        temp_s1 = ((UnkObj525580_temp_v0 *)temp_v0)->mField7C;
        temp_s0 = ((UnkObj525580_temp_s1 *)temp_s1)->mFieldAA8;
        if (temp_s0 != ((void *)0))
        {
            ((UnkObj525580_temp_s0 *)temp_s0)->mField9C = (u8) ((UnkObj525580_currentplayer *)currentplayer)->mField04;
            func_001D07A0(currentplayer, 0x8000);
            if (((UnkObj525580_temp_s1 *)temp_s1)->mField20 != 5)
            {
                ((UnkObj525580_temp_s1 *)temp_s1)->mField9DC = 5;
            }
            ((UnkObj525580_temp_s0 *)temp_s0)->mField54 = 1;
            ((UnkObj525580_temp_s0 *)temp_s0)->mField50 = 1;
        }
    }
}

extern char data_00838EF0;

/* Synthesized from m2c (0x00527A78) */
void func_00527A78(s32 arg0, s32 arg1)
{
    *(s32 *)((arg0 * 4) + (u8 *)&data_00838EF0) = arg1;
}

/* Synthesized from m2c (0x00525538) */
typedef struct UnkObj525538
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj525538;
typedef struct UnkObj525538_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj525538_arg1;
typedef struct UnkObj525538_temp_t3
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj525538_temp_t3;

void func_00525538(UnkObj525538 *arg0, UnkObj525538_arg1 *arg1)
{
    void *temp_t3;

    temp_t3 = (*(void **)((u8 *)(arg0->mField7C) + 0xAA8));
    if (temp_t3 != ((void *)0))
    {
        arg1->mField00 = (f32) ((UnkObj525538_temp_t3 *)temp_t3)->mField14;
        arg1->mField04 = (f32) ((UnkObj525538_temp_t3 *)temp_t3)->mField18;
        arg1->mField08 = (f32) ((UnkObj525538_temp_t3 *)temp_t3)->mField1C;
    }
}

void *func_001C64A0();
void func_00354808();

/* Synthesized from m2c (0x005257A8) */
typedef struct UnkObj5257A8_elem
{
    char pad00[0xAA8];
    s32 mFieldAA8; /* 0xAA8 */
} UnkObj5257A8_elem;

void func_005257A8(void)
{
    char unused[0x80];
    if (((UnkObj5257A8_elem *)(u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(func_001C64A0()) + 0x2AC))) + 0x7C))))->mFieldAA8 != 0)
    {
        func_00354808();
    }
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
void dlDrawLine(s32, s32, s32, s32, s32);
void dlSetZB(s32);
void dlSetBlend(s32);

/* Synthesized from m2c (0x005257F0) */
typedef struct UnkObj5257F0_currentview
{
    char pad00[0x2AC];
    void *mField2AC; /* 0x2AC */
} UnkObj5257F0_currentview;
typedef struct UnkObj5257F0_temp_t3
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj5257F0_temp_t3;
typedef struct UnkObj5257F0_temp_t3_2
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj5257F0_temp_t3_2;

void func_005257F0(f32 fparg0, f32 fparg1)
{
    f32 var_f20;
    f32 var_f21;
    s32 temp_f0;
    s32 temp_f0_2;
    void *temp_t3;
    void *temp_t3_2;

    var_f21 = fparg0;
    var_f20 = fparg1;
    if (currentview != ((void *)0))
    {
        temp_t3 = ((UnkObj5257F0_currentview *)currentview)->mField2AC;
        if (temp_t3 != ((void *)0))
        {
            temp_t3_2 = (*(void **)((u8 *)(((UnkObj5257F0_temp_t3 *)temp_t3)->mField7C) + 0xAA8));
            if ((temp_t3_2 != ((void *)0)) && (((UnkObj5257F0_temp_t3_2 *)temp_t3_2)->mField50 == 0))
            {
                var_f21 = (f32) data_0066EBAC * 0.5f;
                var_f20 = (f32) data_0066EBB0 * 0.5f;
            }
        }
    }
    dlSetBlend(2);
    dlSetZB(0);
    temp_f0 = (s32) var_f20;
    dlDrawLine(0, temp_f0, data_0066EBAC, temp_f0, 0x7F00007F);
    temp_f0_2 = (s32) var_f21;
    dlDrawLine(temp_f0_2, 0, temp_f0_2, data_0066EBB0, 0x7F00007F);
}

s32 func_00396398(s32, void **, s32);

/* Synthesized from m2c (0x00525C90) */
typedef struct UnkObj525C90
{
    void *mField00; /* 0x00 */
    char pad04[0xAA4];
    void *mFieldAA8; /* 0xAA8 */
    char padAAC[0x14C];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj525C90;
typedef struct UnkObj525C90_temp_s1
{
    s32 mField00; /* 0x00 */
    char pad04[0x68];
    f32 mField6C; /* 0x6C */
} UnkObj525C90_temp_s1;
typedef struct UnkObj525C90_temp_t1
{
    s32 mField00; /* 0x00 */
    char pad04[0x68];
    f32 mField6C; /* 0x6C */
} UnkObj525C90_temp_t1;
typedef struct UnkObj525C90_temp_t2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x6C];
    f32 mFieldEC; /* 0xEC */
    f32 mFieldF0; /* 0xF0 */
    f32 mFieldF4; /* 0xF4 */
} UnkObj525C90_temp_t2;
typedef struct UnkObj525C90_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x7C];
    f32 mFieldEC; /* 0xEC */
    f32 mFieldF0; /* 0xF0 */
    f32 mFieldF4; /* 0xF4 */
} UnkObj525C90_temp_t3;
typedef struct UnkObj525C90_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj525C90_elem;

void func_00525C90(UnkObj525C90 *arg0)
{
    char sp[0x20];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f5;
    s32 temp_v0;
    s32 var_a7;
    void *temp_s1;
    void *temp_t1;
    void *temp_t2;
    void *temp_t3;

    temp_s1 = arg0->mFieldAA8;
    temp_v0 = func_00396398(((UnkObj525C90_elem *)(u8 *)(arg0->mFieldBF8))->mField28, sp, 5);
    var_a7 = 0;
    if (temp_v0 > 0)
    {
        do
        {
            temp_t2 = *((void **)((u8 *)(sp) + var_a7 * 4));
            temp_t1 = (*(void **)((u8 *)(((UnkObj525C90_temp_t2 *)temp_t2)->mField7C) + 0xAA8));
            if (!(!((temp_t1 != ((void *)0)) && (temp_s1 != temp_t1) && (temp_t3 = arg0->mField00, temp_f0 = ((UnkObj525C90_temp_t2 *)temp_t2)->mField64 - ((UnkObj525C90_temp_t3 *)temp_t3)->mField64, temp_f1 = ((UnkObj525C90_temp_t2 *)temp_t2)->mField68 - ((UnkObj525C90_temp_t3 *)temp_t3)->mField68, temp_f2 = ((UnkObj525C90_temp_t2 *)temp_t2)->mField6C - ((UnkObj525C90_temp_t3 *)temp_t3)->mField6C, temp_f5 = (temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2), (temp_f5 < 1.0f)) && (temp_f2_2 = ((UnkObj525C90_temp_t2 *)temp_t2)->mFieldEC - ((UnkObj525C90_temp_t3 *)temp_t3)->mFieldEC, temp_f1_2 = ((UnkObj525C90_temp_t2 *)temp_t2)->mFieldF0 - ((UnkObj525C90_temp_t3 *)temp_t3)->mFieldF0, temp_f0_2 = ((UnkObj525C90_temp_t2 *)temp_t2)->mFieldF4 - ((UnkObj525C90_temp_t3 *)temp_t3)->mFieldF4, (temp_f5 < ((temp_f2_2 * temp_f2_2) + (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2)))))))
            {
                ((UnkObj525C90_temp_t1 *)temp_t1)->mField00 = (s32) (((UnkObj525C90_temp_t1 *)temp_t1)->mField00 | 1);
                ((UnkObj525C90_temp_s1 *)temp_s1)->mField6C = (f32) -((UnkObj525C90_temp_s1 *)temp_s1)->mField6C;
                ((UnkObj525C90_temp_s1 *)temp_s1)->mField00 = (s32) (((UnkObj525C90_temp_s1 *)temp_s1)->mField00 | 1);
                ((UnkObj525C90_temp_t1 *)temp_t1)->mField6C = (f32) -((UnkObj525C90_temp_t1 *)temp_t1)->mField6C;
                break;
            }
            var_a7 += 1;
        } while (var_a7 < temp_v0);
    }
}

s32 func_00283F30(s32, s32);
s32 func_00289120(s32);
s32 func_003DBE50(void *);

/* Synthesized from m2c (0x00524320) */
typedef struct UnkObj524320
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj524320;
typedef struct UnkObj524320_temp_a0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj524320_temp_a0;
typedef struct UnkObj524320_temp_a0_2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj524320_temp_a0_2;
typedef struct UnkObj524320_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0xB4];
    s32 mFieldA94; /* 0xA94 */
    char padA98[0x64];
    f32 mFieldAFC; /* 0xAFC */
    char padB00[0x38];
    f32 mFieldB38; /* 0xB38 */
    s32 mFieldB3C; /* 0xB3C */
    char padB40[0xB8];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj524320_temp_s0;
typedef struct UnkObj524320_elem
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj524320_elem;

void func_00524320(UnkObj524320 *arg0)
{
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    if (func_00283F30(arg0, 1) != 0)
    {
        temp_a0 = ((UnkObj524320_temp_s0 *)temp_s0)->mField04;
        if (((UnkObj524320_temp_a0 *)temp_a0)->mField20 == 8)
        {
            temp_a0_2 = ((UnkObj524320_temp_a0 *)temp_a0)->mField7C;
            if ((((temp_a0_2 != ((void *)0)) && (((UnkObj524320_temp_a0_2 *)temp_a0_2)->mField08 < lvnumplayers)) || (func_003DBE50(temp_a0_2) != 0)) && ((func_00524040() == 0) || (func_00289120(((UnkObj524320_elem *)(u8 *)(((UnkObj524320_temp_s0 *)temp_s0)->mFieldBF8))->mField70) != 0)))
            {
                if (((UnkObj524320_temp_s0 *)temp_s0)->mField20 != 2)
                {
                    ((UnkObj524320_temp_s0 *)temp_s0)->mField9DC = 2;
                    ((UnkObj524320_temp_s0 *)temp_s0)->mFieldB3C = 0;
                    ((UnkObj524320_temp_s0 *)temp_s0)->mFieldB38 = 0.0f;
                }
            }
            else if ((((UnkObj524320_temp_s0 *)temp_s0)->mFieldAFC <= 256.0f) && (((UnkObj524320_temp_s0 *)temp_s0)->mField20 == 1) && ((3.0f < ((UnkObj524320_temp_s0 *)temp_s0)->mFieldB38) || (((UnkObj524320_temp_s0 *)temp_s0)->mField04 != ((UnkObj524320_temp_s0 *)temp_s0)->mFieldA94)))
            {
                ((UnkObj524320_temp_s0 *)temp_s0)->mFieldB38 = 0.0f;
                ((UnkObj524320_temp_s0 *)temp_s0)->mField9DC = 3;
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x00527D10) */
f32 func_00527D10(void)
{
    f32 var_f0;

    if ((data_006EEC44 >= 0) || ((data_006EEC3C != 0)) || (var_f0 = 43.9f, (data_006B3CD0 == 1)))
    {
        var_f0 = 6e+01f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x00527D78) */
f32 func_00527D78(void)
{
    f32 var_f0;

    if ((data_006EEC44 != -1) || ((data_006EEC3C != 0)) || (var_f0 = 48.0f, ((data_006B3CD0 < 2) != 0)))
    {
        var_f0 = 1e+02f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x00527DE0) */
f32 func_00527DE0(void)
{
    f32 var_f0;

    if ((data_006EEC44 != -1) || ((data_006EEC3C != 0)) || (var_f0 = 48.0f, ((data_006B3CD0 < 3) != 0)))
    {
        var_f0 = 1e+02f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x00527C98) */
f32 func_00527C98(s32 arg0)
{
    if ((data_006EEC44 == -1) && (data_006EEC3C == 0) && (data_006B3CD0 >= 3))
    {
        if (!((u32) (arg0 - 2) >= 2U))
        {
            return 5e+01f;
        }
        return 2.0f;
    }
    return 0.0f;
}

extern char data_00669400;

/* Synthesized from m2c (0x00524118) */
typedef struct UnkObj524118
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
} UnkObj524118;
typedef struct UnkObj524118_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj524118_arg1;
typedef struct UnkObj524118_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj524118_temp_t0;

void func_00524118(UnkObj524118 *arg0, UnkObj524118_arg1 *arg1)
{
    UnkObj524118_temp_t0 *data = *(UnkObj524118_temp_t0 **)((u8 *)arg0->mField7C + 0xAA8);

    if (data != ((void *)0))
    {
        arg1->mField00 = ((f32 *)&data_00669400)[((s32)(data->mField20 * 3.1415927f / 180.0f * 325.9493f + 0.5f) + 0x200) & 0x7FF] * ((f32 *)&data_00669400)[(s32)((arg0->mField70 + data->mField24) * 3.1415927f / 180.0f * 325.9493f + 0.5f) & 0x7FF];
        arg1->mField04 = ((f32 *)&data_00669400)[(s32)(data->mField20 * 3.1415927f / 180.0f * 325.9493f + 0.5f) & 0x7FF];
        arg1->mField08 = ((f32 *)&data_00669400)[((s32)(data->mField20 * 3.1415927f / 180.0f * 325.9493f + 0.5f) + 0x200) & 0x7FF] * ((f32 *)&data_00669400)[((s32)((arg0->mField70 + data->mField24) * 3.1415927f / 180.0f * 325.9493f + 0.5f) + 0x200) & 0x7FF];
    }
    else
    {
        arg1->mField00 = 0.0f;
        arg1->mField04 = 0.0f;
        arg1->mField08 = 1.0f;
    }
    {
        f32 length = arg1->mField00 * arg1->mField00 + arg1->mField04 * arg1->mField04 + arg1->mField08 * arg1->mField08;
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            arg1->mField00 *= scale;
            arg1->mField04 *= scale;
            arg1->mField08 *= scale;
        }
    }
}

/* Synthesized from m2c (0x00527C20) */
f32 func_00527C20(s32 arg0)
{
    if (data_006EEC44 < 0 && data_006B3CD0 != 1 && data_006EEC3C == 0)
    {
        if (arg0 == 0 || arg0 == 2)
        {
            return 2.0f;
        }
        return 50.0f;
    }
    return 0.0f;
}
