#include "common/types.h"
#include "game/unk_0066B914.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x00288000..0x0028BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_0066B940;
extern s32 data_0066C110;
extern s32 data_0066C8B0;

s32 func_00288CE0()
{
    return data_0066B940;
}

void func_00289F38()
{
    func_005D7F08(&data_0066C110, 0, 0x780);
}

// name: TS2 OPM53 SCUS-97176 symtab enemyLevelReset (enemy/enemyLevel.c)
void enemyLevelReset()
{
    data_0066C8B0 = 0;
}

extern s32 levelpads;
extern char chrs;

/* Synthesized from m2c (0x00288F20) */
typedef struct UnkObj288F20
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj288F20;
typedef struct UnkObj288F20_temp_t1
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
} UnkObj288F20_temp_t1;
typedef struct UnkObj288F20_temp_t2
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
    char pad4A[0x63A];
    s32 mField684; /* 0x684 */
} UnkObj288F20_temp_t2;
typedef struct UnkObj288F20_temp_t2_2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj288F20_temp_t2_2;

s32 func_00288F20(UnkObj288F20 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_t3;
    s32 var_v0;
    void *temp_t1;
    void *temp_t2;
    void *temp_t2_2;

    temp_t2 = arg0->mField7C;
    var_v0 = 0;
    temp_t3 = ((UnkObj288F20_temp_t2 *)temp_t2)->mField684;
    if (temp_t3 >= 0)
    {
        temp_t2_2 = (temp_t3 << 5) + levelpads;
        temp_t1 = (((UnkObj288F20_temp_t2 *)temp_t2)->mField48 * 0x30) + &chrs;
        if (!((((UnkObj288F20_temp_t2_2 *)temp_t2_2)->mField10 - arg0->mField68) < ((UnkObj288F20_temp_t1 *)temp_t1)->mField1C))
        {
            temp_f1 = ((UnkObj288F20_temp_t2_2 *)temp_t2_2)->mField0C - arg0->mField64;
            temp_f0 = ((UnkObj288F20_temp_t2_2 *)temp_t2_2)->mField14 - arg0->mField6C;
            if (!(((UnkObj288F20_temp_t1 *)temp_t1)->mField24 < ((temp_f1 * temp_f1) + (temp_f0 * temp_f0))))
            {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

void *padPtrFromNum(s32);

/* Synthesized from m2c (0x00288E68) */
typedef struct UnkObj288E68
{
    void *mField00; /* 0x00 */
    char pad04[0x680];
    s32 mField684; /* 0x684 */
} UnkObj288E68;
typedef struct UnkObj288E68_temp_s0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj288E68_temp_s0;
typedef struct UnkObj288E68_temp_v0
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj288E68_temp_v0;

s32 func_00288E68(UnkObj288E68 *arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 var_a0;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = arg0->mField00;
    if ((u32) (arg1 - 0x1F40) < 0x15EU)
    {
        temp_v0 = padPtrFromNum(arg1);
        var_a0 = 0;
        if (temp_v0 != ((void *)0))
        {
            temp_f2 = ((UnkObj288E68_temp_s0 *)temp_s0)->mField64 - ((UnkObj288E68_temp_v0 *)temp_v0)->mField0C;
            temp_f0 = ((UnkObj288E68_temp_s0 *)temp_s0)->mField68 - ((UnkObj288E68_temp_v0 *)temp_v0)->mField10;
            temp_f1 = ((UnkObj288E68_temp_s0 *)temp_s0)->mField6C - ((UnkObj288E68_temp_v0 *)temp_v0)->mField14;
            var_a0 = 1;
            if (!(((temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1)) <= 0.20249999f))
            {
                var_a0 = 0;
            }
        }
    }
    else
    {
        var_a0 = arg0->mField684 == arg1;
    }
    return var_a0;
}

extern s32 data_0066C890;

/* Synthesized from m2c (0x00289F70) */
// name: TS2 OPM53 SCUS-97176 symtab enemyLevelRestart (enemy/enemyLevel.c)
void enemyLevelRestart(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 7;
    var_t3 = &data_0066C890;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
}

extern s32 data_0066B918;
extern char data_0066BF00;
s32 func_00188C10(void *, f32);

/* Synthesized from m2c (0x00288988) */
typedef struct UnkObj288988_arg1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj288988_arg1;
typedef struct UnkObj288988_temp_s2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj288988_temp_s2;

void func_00288988(s32 arg0, UnkObj288988_arg1 *arg1)
{
    void **temp_t1;
    void *temp_s2;

    if (arg1->mField20 == 0x2000)
    {
        temp_s2 = arg1->mField7C;
        if (data_0066B918 < 0xA)
        {
            ((UnkObj288988_temp_s2 *)temp_s2)->mField04 = func_00188C10(((u8 *)arg1) + 0x64, 0.0f);
            temp_t1 = (data_0066B918 * 4) + &data_0066BF00;
            data_0066B918 += 1;
            *temp_t1 = arg1;
        }
    }
}

s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x00289FE0) */
typedef struct UnkObj289FE0_var_t2
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
    char pad58[0xC];
    f32 mField64; /* 0x64 */
} UnkObj289FE0_var_t2;

void func_00289FE0(void)
{
    f32 *var_t0;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_t1;
    s32 var_v0;
    void *var_t2;

    temp_t2 = data_0066B914->mField78;
    if (temp_t2 != 0)
    {
        var_v0 = data_0066C8B0;
        if (var_v0 == 0)
        {
            var_v0 = memAlloc(((temp_t2 * 0x18) + 0xF) & ~0xF, 1);
            data_0066C8B0 = var_v0;
        }
        func_005D7F08(var_v0, 0, data_0066B914->mField78 * 0x18);
        temp_t2_2 = data_0066B914->mField78;
        if (temp_t2_2 > 0)
        {
            var_t1 = temp_t2_2;
            var_t2 = data_0066B914->mField74;
            var_t0 = data_0066C8B0 + 0xC;
            do
            {
                if (((UnkObj289FE0_var_t2 *)var_t2)->mField54 & 0x8000)
                {
                    *var_t0 = ((UnkObj289FE0_var_t2 *)var_t2)->mField64;
                }
                var_t0 = (f32 *)((u8 *)var_t0 + 0x18);
                var_t1 -= 1;
                var_t2 += 0x98;
            } while (var_t1 != 0);
        }
    }
}

extern s32 data_0066B920;
void func_0028A448(s32 arg0);

/* Synthesized from m2c (0x0028A618) */
void func_0028A618(s32 arg0)
{
    if (data_0066B920 < 7)
    {
        func_0028A448(arg0);
    }
    return;
}

void func_0028A658();

/* Synthesized from m2c (0x0028A820) */
void func_0028A820(void)
{
    if (data_0066B920 < 5)
    {
        func_0028A658();
    }
    return;
}

extern char data_0066BE88;
extern s32 data_0066C090;

/* Synthesized from m2c (0x00288A18) */
void func_00288A18(s32 arg0)
{
    *(s32 *)((data_0066C090 * 4) + (u8 *)&data_0066BE88) = arg0;
    if (data_0066C090 < 0x1E)
    {
        data_0066C090 += 1;
    }
}

extern s32 data_0066B978;
extern char data_0066BA08;

/* Synthesized from m2c (0x00288708) */
typedef struct UnkObj288708_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj288708_temp_t3;

void func_00288708(s32 arg0, s32 arg1)
{
    void *temp_t3;

    if (data_0066B978 < 0x37)
    {
        temp_t3 = (data_0066B978 * 8) + &data_0066BA08;
        ((UnkObj288708_temp_t3 *)temp_t3)->mField00 = arg1;
        ((UnkObj288708_temp_t3 *)temp_t3)->mField04 = arg0;
        data_0066B978 += 1;
    }
}

extern s32 data_0066B944;
extern char data_0066BD58;

/* Synthesized from m2c (0x00288898) */
typedef struct UnkObj288898_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj288898_temp_t3;

void func_00288898(s32 arg0, s32 arg1)
{
    void *temp_t3;

    if (data_0066B944 < 0x14)
    {
        temp_t3 = (data_0066B944 * 8) + &data_0066BD58;
        ((UnkObj288898_temp_t3 *)temp_t3)->mField00 = arg1;
        ((UnkObj288898_temp_t3 *)temp_t3)->mField04 = arg0;
        data_0066B944 += 1;
    }
}

extern s32 data_0066B93C;
extern char data_0066BBF0;

/* Synthesized from m2c (0x002888E8) */
typedef struct UnkObj2888E8_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2888E8_temp_t3;

void func_002888E8(s32 arg0, s32 arg1)
{
    void *temp_t3;

    if (data_0066B93C < 0x19)
    {
        temp_t3 = (data_0066B93C * 8) + &data_0066BBF0;
        ((UnkObj2888E8_temp_t3 *)temp_t3)->mField00 = arg1;
        ((UnkObj2888E8_temp_t3 *)temp_t3)->mField04 = arg0;
        data_0066B93C += 1;
    }
}

extern char data_0066BCB8;

/* Synthesized from m2c (0x00288938) */
typedef struct UnkObj288938_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj288938_temp_t3;

void func_00288938(s32 arg0, s32 arg1)
{
    void *temp_t3;

    if (data_0066B940 < 0x14)
    {
        temp_t3 = (data_0066B940 * 8) + &data_0066BCB8;
        ((UnkObj288938_temp_t3 *)temp_t3)->mField00 = arg1;
        ((UnkObj288938_temp_t3 *)temp_t3)->mField04 = arg0;
        data_0066B940 += 1;
    }
}

extern s32 data_00653B00;
s32 func_00134BD0(s32);
s32 func_00141468(void);

/* Synthesized from m2c (0x0028A720) */
typedef struct UnkObj28A720_temp_s0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj28A720_temp_s0;
typedef struct UnkObj28A720_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28A720_temp_s1;

void func_0028A720(s32 arg0)
{
    s32 *var_t2;
    s32 temp_a7;
    s32 temp_t1;
    s32 var_t0;
    void *temp_s0;
    void *temp_s1;

    temp_a7 = data_0066B914->mField74;
    temp_s0 = temp_a7 + (arg0 * 0x98);
    temp_s1 = data_0066C8B0 + (arg0 * 0x18);
    if (func_00134BD0(func_00141468()) != 0)
    {
        ((UnkObj28A720_temp_s1 *)temp_s1)->mField10 = 0;
    }
    else if (lvnumplayers > 0)
    {
        var_t0 = lvnumplayers;
        var_t2 = data_00653B00 + 0x684;
        do
        {
            temp_t1 = *(s32 *)((*var_t2 << 5) + levelpads);
            var_t2 += 940;
            if ((temp_t1 != -1) && ((temp_t1 == ((UnkObj28A720_temp_s0 *)temp_s0)->mField38) || (temp_t1 == ((UnkObj28A720_temp_s0 *)temp_s0)->mField3C) || (temp_t1 == ((UnkObj28A720_temp_s0 *)temp_s0)->mField40) || (temp_t1 == ((UnkObj28A720_temp_s0 *)temp_s0)->mField44)))
            {
                ((UnkObj28A720_temp_s1 *)temp_s1)->mField10 = 1;
            }
            var_t0 -= 1;
        } while (var_t0 != 0);
    }
}

extern char data_0066BE20;
extern s32 data_0066BF2C;

/* Synthesized from m2c (0x00288758) */
typedef struct UnkObj288758
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj288758;
typedef struct UnkObj288758_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj288758_elem;

void func_00288758(UnkObj288758 *arg0)
{
    void **temp_t3;

    UnkObj288758_elem *tmp1 = ((UnkObj288758_elem *)(u8 *)(arg0->mField7C));
    if ((data_0066BF2C < 5) && (tmp1->mField08 & 0x40))
    {
        temp_t3 = (data_0066BF2C * 4) + &data_0066BE20;
        data_0066BF2C += 1;
        *temp_t3 = arg0;
    }
}

s32 func_00375A08(s32);
s32 func_00389558(s32);

/* Synthesized from m2c (0x0028A588) */
typedef struct UnkObj28A588_temp_s0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x14];
    s32 mField50; /* 0x50 */
} UnkObj28A588_temp_s0;
typedef struct UnkObj28A588_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28A588_temp_s1;

void func_0028A588(s32 arg0)
{
    void *temp_s0;
    void *temp_s1;

    temp_s0 = data_0066B914->mField74 + (arg0 * 0x98);
    temp_s1 = data_0066C8B0 + (arg0 * 0x18);
    ((UnkObj28A588_temp_s1 *)temp_s1)->mField10 = 0;
    if (func_00389558(((UnkObj28A588_temp_s0 *)temp_s0)->mField38) != 0)
    {
        if (func_00375A08(((UnkObj28A588_temp_s0 *)temp_s0)->mField50) != 0)
        {
            ((UnkObj28A588_temp_s1 *)temp_s1)->mField10 = 0;
        }
        else
        {
            ((UnkObj28A588_temp_s1 *)temp_s1)->mField10 = 1;
        }
    }
}

/* Synthesized from m2c (0x0028A448) */
typedef struct UnkObj28A448_temp_a5
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28A448_temp_a5;
typedef struct UnkObj28A448_temp_a7
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj28A448_temp_a7;

void func_0028A448(s32 arg0)
{
    s32 temp_t1;
    s32 var_t0;
    void *temp_a5;
    void *temp_a7;

    temp_a7 = data_0066B914->mField74 + (arg0 * 0x98);
    temp_a5 = data_0066C8B0 + (arg0 * 0x18);
    ((UnkObj28A448_temp_a5 *)temp_a5)->mField10 = 0;
    for (var_t0 = 0; var_t0 < lvnumplayers; var_t0++)
    {
        temp_t1 = *(s32 *)((*((s32 *)((var_t0 * 0xEB0) + (u8 *)(data_00653B00 + 0x684))) << 5) + levelpads);
        if ((temp_t1 != -1) && ((temp_t1 == ((UnkObj28A448_temp_a7 *)temp_a7)->mField38) || (temp_t1 == ((UnkObj28A448_temp_a7 *)temp_a7)->mField3C) || (temp_t1 == ((UnkObj28A448_temp_a7 *)temp_a7)->mField40) || (temp_t1 == ((UnkObj28A448_temp_a7 *)temp_a7)->mField44)))
        {
            ((UnkObj28A448_temp_a5 *)temp_a5)->mField10 = 1;
        }
    }
}

/* Synthesized from m2c (0x00288C80) */
s32 *func_00288C80(s32 arg0)
{
    s32 i;
    for (i = 0; i < data_0066B940; i++)
    {
        if (((struct { s32 id; s32 b; } *)&data_0066BCB8)[i].id == arg0) return (s32 *)&((struct { s32 id; s32 b; } *)&data_0066BCB8)[i];
    }
    return 0;
}

extern u8 data_00628E9D;
extern s32 data_0066BF80;
void func_0028BD40(s32, s32, s32 *, s32);
s32 func_003DBD88();

/* Synthesized from m2c (0x0028BF58) */
typedef struct UnkObj28BF58
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj28BF58;

void func_0028BF58(UnkObj28BF58 *arg0)
{
    s32 list[32];
    s32 data = (s32)arg0->mField7C;
    s32 count = 0;
    s32 i;
    s32 other;

    for (i = 0; i < lvnumplayers; i++)
    {
        other = ((s32 *)&data_0066BF80)[i];
        list[count++] = other;
    }
    if (data_00628E9D != 0xA || lvnumplayers < 2)
    {
        other = func_003DBD88();
        if (other != 0)
        {
            list[count++] = other;
        }
    }
    func_0028BD40(data, count, list, (s32)players->prop);
    return;
}

void matrixRotY(void *, f32);
void matrixVecRotAligned(void *, f32 *);

/* Synthesized from m2c (0x002882D8) */
typedef struct UnkObj2882D8
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x4];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj2882D8;
typedef struct UnkObj2882D8_arg1
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj2882D8_arg1;

s32 func_002882D8(UnkObj2882D8 *arg0, UnkObj2882D8_arg1 *arg1, f32 fparg0)
{
    f32 dir[4];
    f32 axis[3] = { 0.0f, 0.0f, 1.0f };
    f32 mtx[4][4];

    dir[0] = arg1->mField00 - arg0->mField0C;
    dir[1] = 0.0f;
    dir[2] = arg1->mField08 - arg0->mField14;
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
    matrixRotY(mtx, arg0->mField18 * 3.1415927f / 180.0f);
    matrixVecRotAligned(mtx, axis);
    return dir[0] * axis[0] + dir[1] * axis[1] + dir[2] * axis[2] > fparg0;
}

/* Synthesized from m2c (0x00288418) */
typedef struct UnkObj288418
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
} UnkObj288418;
typedef struct UnkObj288418_arg1
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj288418_arg1;
typedef struct UnkObj288418_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0xC];
    f32 mField18; /* 0x18 */
} UnkObj288418_elem;

s32 func_00288418(UnkObj288418 *arg0, UnkObj288418_arg1 *arg1, s32 arg2)
{
    f32 axis[3] = { 0.0f, 0.0f, 1.0f };
    f32 dir[4];
    f32 mtx[4][4];
    f32 angle;
    f32 dot;

    dir[0] = arg1->mField00;
    dir[1] = 0.0f;
    dir[2] = arg1->mField08;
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
    if (arg2 != 0)
    {
        matrixRotY(mtx, ((UnkObj288418_elem *)((*(s32 *)((u8 *)arg0->mField7C + 0x684) << 5) + levelpads))->mField18 * 3.1415927f / 180.0f);
    }
    else
    {
        matrixRotY(mtx, arg0->mField70 * 3.1415927f / 180.0f);
    }
    matrixVecRotAligned(mtx, axis);
    dot = dir[0] * axis[0] + dir[1] * axis[1] + dir[2] * axis[2];
    if (dot > 0.707f)
    {
        return 1;
    }
    if (dot < -0.707f)
    {
        return 2;
    }
    axis[0] = 1.0f;
    axis[1] = 0.0f;
    axis[2] = 0.0f;
    matrixVecRotAligned(mtx, axis);
    dot = dir[0] * axis[0] + dir[1] * axis[1] + dir[2] * axis[2];
    if (dot > 0.707f)
    {
        return 3;
    }
    if (dot < -0.707f)
    {
        return 4;
    }
    return 0;
}

typedef struct UnkObj28B0E8_slot
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x58];
} UnkObj28B0E8_slot;

/* Synthesized from m2c (0x0028B0E8) */
typedef struct UnkObj28B0E8_temp_a3
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28B0E8_temp_a3;
typedef struct UnkObj28B0E8_temp_a7
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x28];
    s32 mField70; /* 0x70 */
} UnkObj28B0E8_temp_a7;

void func_0028B0E8(s32 arg0)
{
    UnkObj28B0E8_temp_a7 *goal = (UnkObj28B0E8_temp_a7 *)((u8 *)data_0066B914->mField74 + arg0 * 0x98);
    UnkObj28B0E8_temp_a3 *mark = (UnkObj28B0E8_temp_a3 *)((u8 *)data_0066C8B0 + arg0 * 0x18);
    s32 i;
    s32 j;

    mark->mField10 = 0;
    for (i = 0; i < lvnumplayers; i++)
    {
        s32 kind = *(s32 *)((*(s32 *)((u8 *)data_00653B00 + i * 0xEB0 + 0x684) << 5) + (s32)levelpads);

        if (kind != -1 && (kind == goal->mField38 || kind == goal->mField3C || kind == goal->mField40 || kind == goal->mField44))
        {
            for (j = 0; j < 0x14; j++)
            {
                if (((s32)goal->mField70 >> j & 1) && ((UnkObj28B0E8_slot *)&data_0066C110)[j].mField04 != 0)
                {
                    mark->mField10 = 1;
                }
            }
        }
    }
}

typedef struct UnkObj28B1F0_slot
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x54];
} UnkObj28B1F0_slot;

/* Synthesized from m2c (0x0028B1F0) */
typedef struct UnkObj28B1F0_temp_a3
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28B1F0_temp_a3;
typedef struct UnkObj28B1F0_temp_a7
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x28];
    s32 mField70; /* 0x70 */
} UnkObj28B1F0_temp_a7;

void func_0028B1F0(s32 arg0)
{
    UnkObj28B1F0_temp_a7 *goal = (UnkObj28B1F0_temp_a7 *)((u8 *)data_0066B914->mField74 + arg0 * 0x98);
    UnkObj28B1F0_temp_a3 *mark = (UnkObj28B1F0_temp_a3 *)((u8 *)data_0066C8B0 + arg0 * 0x18);
    s32 i;
    s32 j;

    mark->mField10 = 0;
    for (i = 0; i < lvnumplayers; i++)
    {
        s32 kind = *(s32 *)((*(s32 *)((u8 *)data_00653B00 + i * 0xEB0 + 0x684) << 5) + (s32)levelpads);

        if (kind != -1 && (kind == goal->mField38 || kind == goal->mField3C || kind == goal->mField40 || kind == goal->mField44))
        {
            for (j = 0; j < 0x14; j++)
            {
                if (((s32)goal->mField70 >> j & 1) && ((UnkObj28B1F0_slot *)&data_0066C110)[j].mField08 != 0)
                {
                    mark->mField10 = 1;
                }
            }
        }
    }
}

typedef struct UnkObj28B2F8_slot
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x58];
} UnkObj28B2F8_slot;

/* Synthesized from m2c (0x0028B2F8) */
typedef struct UnkObj28B2F8_temp_a4
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28B2F8_temp_a4;
typedef struct UnkObj28B2F8_temp_a7
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x28];
    s32 mField70; /* 0x70 */
} UnkObj28B2F8_temp_a7;

void func_0028B2F8(s32 arg0)
{
    UnkObj28B2F8_temp_a7 *goal = (UnkObj28B2F8_temp_a7 *)((u8 *)data_0066B914->mField74 + arg0 * 0x98);
    UnkObj28B2F8_temp_a4 *mark = (UnkObj28B2F8_temp_a4 *)((u8 *)data_0066C8B0 + arg0 * 0x18);
    s32 i;
    s32 j;

    mark->mField10 = 0;
    for (i = 0; i < lvnumplayers; i++)
    {
        s32 kind = *(s32 *)((*(s32 *)((u8 *)data_00653B00 + i * 0xEB0 + 0x684) << 5) + (s32)levelpads);

        if (kind != -1 && (kind == goal->mField38 || kind == goal->mField3C || kind == goal->mField40 || kind == goal->mField44))
        {
            mark->mField10 = 3;
            for (j = 0; j < 0x14; j++)
            {
                if (((s32)goal->mField70 >> j & 1) && ((UnkObj28B2F8_slot *)&data_0066C110)[j].mField04 != 0)
                {
                    mark->mField10 = 2;
                }
            }
        }
    }
}

typedef struct UnkObj28B408_slot
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x54];
} UnkObj28B408_slot;

/* Synthesized from m2c (0x0028B408) */
typedef struct UnkObj28B408_temp_a4
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28B408_temp_a4;
typedef struct UnkObj28B408_temp_a7
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x28];
    s32 mField70; /* 0x70 */
} UnkObj28B408_temp_a7;

void func_0028B408(s32 arg0)
{
    UnkObj28B408_temp_a7 *goal = (UnkObj28B408_temp_a7 *)((u8 *)data_0066B914->mField74 + arg0 * 0x98);
    UnkObj28B408_temp_a4 *mark = (UnkObj28B408_temp_a4 *)((u8 *)data_0066C8B0 + arg0 * 0x18);
    s32 i;
    s32 j;

    mark->mField10 = 0;
    for (i = 0; i < lvnumplayers; i++)
    {
        s32 kind = *(s32 *)((*(s32 *)((u8 *)data_00653B00 + i * 0xEB0 + 0x684) << 5) + (s32)levelpads);

        if (kind != -1 && (kind == goal->mField38 || kind == goal->mField3C || kind == goal->mField40 || kind == goal->mField44))
        {
            mark->mField10 = 3;
            for (j = 0; j < 0x14; j++)
            {
                if (((s32)goal->mField70 >> j & 1) && ((UnkObj28B408_slot *)&data_0066C110)[j].mField08 != 0)
                {
                    mark->mField10 = 2;
                }
            }
        }
    }
}

typedef struct UnkObj28B628_slot
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x54];
} UnkObj28B628_slot;

/* Synthesized from m2c (0x0028B628) */
typedef struct UnkObj28B628_temp_a4
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28B628_temp_a4;
typedef struct UnkObj28B628_temp_a7
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x28];
    s32 mField70; /* 0x70 */
} UnkObj28B628_temp_a7;

void func_0028B628(s32 arg0)
{
    UnkObj28B628_temp_a7 *goal = (UnkObj28B628_temp_a7 *)((u8 *)data_0066B914->mField74 + arg0 * 0x98);
    UnkObj28B628_temp_a4 *mark = (UnkObj28B628_temp_a4 *)((u8 *)data_0066C8B0 + arg0 * 0x18);
    s32 i;
    s32 j;

    mark->mField10 = 0;
    for (i = 0; i < lvnumplayers; i++)
    {
        s32 kind = *(s32 *)((*(s32 *)((u8 *)data_00653B00 + i * 0xEB0 + 0x684) << 5) + (s32)levelpads);

        if (kind != -1 && (kind == goal->mField38 || kind == goal->mField3C || kind == goal->mField40 || kind == goal->mField44))
        {
            mark->mField10 = 2;
            for (j = 0; j < 0x14; j++)
            {
                if (((s32)goal->mField70 >> j & 1) && ((UnkObj28B628_slot *)&data_0066C110)[j].mField08 != 0)
                {
                    mark->mField10 = 3;
                }
            }
        }
    }
}

typedef struct UnkObj28B518_slot
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x58];
} UnkObj28B518_slot;

/* Synthesized from m2c (0x0028B518) */
typedef struct UnkObj28B518_temp_a4
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28B518_temp_a4;
typedef struct UnkObj28B518_temp_a7
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x28];
    s32 mField70; /* 0x70 */
} UnkObj28B518_temp_a7;

void func_0028B518(s32 arg0)
{
    UnkObj28B518_temp_a7 *goal = (UnkObj28B518_temp_a7 *)((u8 *)data_0066B914->mField74 + arg0 * 0x98);
    UnkObj28B518_temp_a4 *mark = (UnkObj28B518_temp_a4 *)((u8 *)data_0066C8B0 + arg0 * 0x18);
    s32 i;
    s32 j;

    mark->mField10 = 0;
    for (i = 0; i < lvnumplayers; i++)
    {
        s32 kind = *(s32 *)((*(s32 *)((u8 *)data_00653B00 + i * 0xEB0 + 0x684) << 5) + (s32)levelpads);

        if (kind != -1 && (kind == goal->mField38 || kind == goal->mField3C || kind == goal->mField40 || kind == goal->mField44))
        {
            mark->mField10 = 2;
            for (j = 0; j < 0x14; j++)
            {
                if (((s32)goal->mField70 >> j & 1) && ((UnkObj28B518_slot *)&data_0066C110)[j].mField04 != 0)
                {
                    mark->mField10 = 3;
                }
            }
        }
    }
}

s32 *padPtrFromExtref(s32);

/* Synthesized from m2c (0x00288DD8) */
typedef struct UnkObj288DD8
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
    char pad688[0x570];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj288DD8;
typedef struct UnkObj288DD8_temp_a0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj288DD8_temp_a0;
typedef struct UnkObj288DD8_var_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s16 mField08; /* 0x08 */
} UnkObj288DD8_var_v0;

s32 *enemyGetNPCsPad(UnkObj288DD8 *arg0)
{
    s32 *temp_s0;
    s32 *var_v0;
    void *temp_a0;

    temp_s0 = (*(&levelpads)) + (arg0->mField684 << 5);
    u8 *tmp2 = &data_00628E9D;
    var_v0 = temp_s0;
    if ((*tmp2) == 0xA)
    {
        temp_a0 = arg0->mFieldBF8;
        if ((temp_a0 != ((void *)0)) && ((var_v0 = padPtrFromExtref(((UnkObj288DD8_temp_a0 *)temp_a0)->mField10), (var_v0 == ((void *)0))) || !(((UnkObj288DD8_var_v0 *)var_v0)->mField04 & 0x800) || (*temp_s0 != ((UnkObj288DD8_var_v0 *)var_v0)->mField08)))
        {
            var_v0 = temp_s0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00289120) */
s32 func_00289120(s32 arg0)
{
    void *tmp1 = &data_0066C110;
    s32 *var_t0;
    s32 temp_t3;
    s32 var_t2;
    s32 var_v0;

    var_t2 = 0;
    var_t0 = (u8 *)tmp1 + 4;
loop_1:
    temp_t3 = arg0 >> var_t2;
    var_t2 += 1;
    if (!(temp_t3 & 1) || (var_v0 = 1, (*var_t0 == 0)))
    {
        var_t0 += 24;
        if (var_t2 >= 0x14)
        {
            var_v0 = 0;
        }
        else
        {
            goto loop_1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00289178) */
s32 func_00289178(s32 arg0)
{
    void *tmp1 = &data_0066C110;
    s32 *var_t0;
    s32 temp_t3;
    s32 var_t2;
    s32 var_v0;

    var_t2 = 0;
    var_t0 = (u8 *)tmp1 + 8;
loop_1:
    temp_t3 = arg0 >> var_t2;
    var_t2 += 1;
    if (!(temp_t3 & 1) || (var_v0 = 1, (*var_t0 == 0)))
    {
        var_t0 += 24;
        if (var_t2 >= 0x14)
        {
            var_v0 = 0;
        }
        else
        {
            goto loop_1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0028AA10) */
typedef struct UnkObj28AA10_temp_a7
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x28];
    s32 mField70; /* 0x70 */
} UnkObj28AA10_temp_a7;
typedef struct UnkObj28AA10_temp_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj28AA10_temp_t2;

void func_0028AA10(s32 arg0)
{
    void *tmp1 = &data_0066C110;
    s32 *var_a6;
    s32 *var_t2;
    s32 temp_t1;
    s32 temp_t3;
    s32 var_t0;
    s32 var_t1;
    void *temp_a7;
    void *temp_t2;

    temp_a7 = data_0066B914->mField74 + (arg0 * 0x98);
    temp_t2 = data_0066C8B0 + (arg0 * 0x18);
    ((UnkObj28AA10_temp_t2 *)temp_t2)->mField10 = 0;
    var_a6 = (u8 *)tmp1 + 4;
    var_t1 = 0;
    do
    {
        temp_t3 = (s32) ((UnkObj28AA10_temp_a7 *)temp_a7)->mField70 >> var_t1;
        var_t1 += 1;
        if ((temp_t3 & 1) && (*var_a6 != 0))
        {
            ((UnkObj28AA10_temp_t2 *)temp_t2)->mField10 = 1;
        }
        var_a6 += 24;
    } while (var_t1 < 0x14);
    if (lvnumplayers > 0)
    {
        var_t0 = lvnumplayers;
        var_t2 = data_00653B00 + 0x684;
        do
        {
            temp_t1 = *(s32 *)((*var_t2 << 5) + levelpads);
            var_t2 += 940;
            if ((temp_t1 != -1) && ((temp_t1 == ((UnkObj28AA10_temp_a7 *)temp_a7)->mField38) || (temp_t1 == ((UnkObj28AA10_temp_a7 *)temp_a7)->mField3C) || (temp_t1 == ((UnkObj28AA10_temp_a7 *)temp_a7)->mField40) || (temp_t1 == ((UnkObj28AA10_temp_a7 *)temp_a7)->mField44)))
            {
                ((UnkObj28AA10_temp_t2 *)temp_t2)->mField10 = 1;
            }
            var_t0 -= 1;
        } while (var_t0 != 0);
    }
}

typedef struct UnkObj288850_sub {
    u8 pad00[0x1C];
    s32 mField1C;
} UnkObj288850_sub;

typedef struct UnkObj288850 {
    u8 pad00[0x7C];
    UnkObj288850_sub *mField7C;
} UnkObj288850;

typedef struct UnkObj66BBC0 {
    s32 mField00;
    void *mField04;
} UnkObj66BBC0;

extern UnkObj66BBC0 data_0066BBC0[];

void func_00288850(UnkObj288850 *arg0, s32 arg1)
{
    UnkObj288850_sub *temp_t0 = arg0->mField7C;
    data_0066BBC0[temp_t0->mField1C].mField00 = arg1;
    data_0066BBC0[temp_t0->mField1C].mField04 = arg0;
}

/* Synthesized from m2c (0x0028B7C8) */
typedef struct UnkObj28B7C8_item
{
    /* 0x00 */ u8 pad00[0x38];
    /* 0x38 */ s32 mField38;
    /* 0x3C */ u8 pad3C[0x14];
    /* 0x50 */ s32 mField50;
    /* 0x54 */ u8 pad54[0x44];
} UnkObj28B7C8_item;

typedef struct UnkObj28B7C8_slot
{
    /* 0x00 */ u8 pad00[0x10];
    /* 0x10 */ s32 mField10;
    /* 0x14 */ u8 pad14[4];
} UnkObj28B7C8_slot;

typedef struct UnkObj28B7C8_player
{
    /* 0x000 */ u8 pad000[0x684];
    /* 0x684 */ s32 mField684;
    /* 0x688 */ u8 pad688[0x828];
} UnkObj28B7C8_player;

typedef struct UnkObj28B7C8_kind
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ u8 pad04[0x1C];
} UnkObj28B7C8_kind;

typedef struct UnkObj28B7C8_row
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ u8 pad08[0x58];
} UnkObj28B7C8_row;

void func_0028B7C8(s32 arg0)
{
    UnkObj28B7C8_item *item = (UnkObj28B7C8_item *)data_0066B914->mField74 + arg0;
    UnkObj28B7C8_slot *slot = (UnkObj28B7C8_slot *)data_0066C8B0 + arg0;
    s32 i;
    s32 bit;

    slot->mField10 = 0;
    for (i = 0; i < lvnumplayers; i++)
    {
        if (((UnkObj28B7C8_kind *)levelpads)[((UnkObj28B7C8_player *)data_00653B00)[i].mField684].mField00 == item->mField50)
        {
            slot->mField10 = 1;
            for (bit = 0; bit < 20; bit++)
            {
                if (((item->mField38 >> bit) & 1) && ((UnkObj28B7C8_row *)&data_0066C110)[bit].mField04 != 0)
                {
                    slot->mField10 = 0;
                }
            }
        }
    }
}

/* Synthesized from m2c (0x0028B8A8) */
void func_0028B8A8(s32 arg0)
{
    typedef struct
    {
        char pad[0x38];
        s32 want[4];
        char pad48[8];
        s32 best;
        char pad54[0x44];
    }
    Goal;
    typedef struct
    {
        char pad[0x10];
        s32 done;
        s32 x14;
    }
    State;
    typedef struct
    {
        char pad[0x684];
        s32 kind;
        char pad688[0xEB0 - 0x688];
    }
    Slot;
    typedef struct
    {
        s32 id;
        s32 pad[7];
    }
    Kind;
    Goal *g = &((Goal *)(*(s32 *)((u8 *)data_0066B914 + 0x74)))[arg0];
    State *s = &((State *)data_0066C8B0)[arg0];
    s32 i;
    s32 id;
    for (i = 0; i < lvnumplayers; i++)
    {
        id = ((Kind *)levelpads)[((Slot *)data_00653B00)[i].kind].id;
        if (id != -1 && (id == g->want[0] || id == g->want[1] || id == g->want[2] || id == g->want[3]) && g->best > data_0066B920)
        {
            s->done = 1;
        }
    }
}

/* Synthesized from m2c (0x0028A860) */
void func_0028A860(s32 arg0)
{
    typedef struct
    {
        char pad[0x38];
        s32 want;
        char pad3C[0x5C];
    }
    Goal;
    typedef struct
    {
        char pad[0x10];
        s32 done;
        s32 x14;
    }
    State;
    Goal *g = &((Goal *)(*(s32 *)((u8 *)data_0066B914 + 0x74)))[arg0];
    State *s = &((State *)data_0066C8B0)[arg0];
    s32 i;
    for (i = 0; i < lvnumplayers; i++)
    {
        if ((*(s32 *)((u8 *)((*(s32 *)((u8 *)(&players[i]) + 0x14))) + 0x34)) == g->want)
        {
            s->done = 1;
        }
    }
}
