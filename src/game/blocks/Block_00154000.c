#include "common/types.h"

// Functions of 0x00154000..0x00157FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064326C;

void func_00154E48()
{
    data_0064326C = 1;
}

/* Synthesized from m2c (0x00154490) */
typedef struct UnkObj154490
{
    char pad00[0x58];
    f32 mField58; /* 0x58 */
    char pad5C[0xC];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x14];
    f32 mField84; /* 0x84 */
} UnkObj154490;

void func_00154490(UnkObj154490 *arg0, f32 fparg0)
{
    f32 temp_f2;

    arg0->mField84 = fparg0;
    temp_f2 = arg0->mField58 - (arg0->mField6C - arg0->mField68);
    if (fparg0 < 0.0f)
    {
        arg0->mField84 = 0.0f;
    }
    if (temp_f2 < arg0->mField84)
    {
        arg0->mField84 = temp_f2;
    }
}

void func_0015BB68();
void func_00150908();
f32 func_00157EE8();
f32 func_00157F28(void *);

/* Synthesized from m2c (0x00154078) */
typedef struct UnkObj154078_arg1
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
    char padB8[0x20];
    s32 mFieldD8; /* 0xD8 */
} UnkObj154078_arg1;

void func_00154078(s32 arg0, UnkObj154078_arg1 *arg1)
{
    if ((arg1->mFieldD8 != 0) && (arg1->mFieldB4 == 2))
    {
        func_0015BB68();
    }
}

/* Synthesized from m2c (0x00157FB0) */
typedef struct UnkObj157FB0
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
} UnkObj157FB0;

void func_00157FB0(UnkObj157FB0 *arg0)
{
    func_00150908();
    arg0->mField5C = func_00157EE8(arg0);
}

/* Synthesized from m2c (0x00157FF0) */
typedef struct UnkObj157FF0
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
} UnkObj157FF0;

void func_00157FF0(UnkObj157FF0 *arg0)
{
    func_00150908();
    arg0->mField60 = func_00157F28(arg0);
}

extern f32 data_00645108;

/* Synthesized from m2c (0x00154458) */
typedef struct UnkObj154458
{
    char pad00[0x80];
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
    char pad88[0x34];
    f32 mFieldBC; /* 0xBC */
} UnkObj154458;

void func_00154458(UnkObj154458 *arg0)
{
    f32 temp_f1;

    temp_f1 = arg0->mField84;
    arg0->mField80 = temp_f1;
    arg0->mFieldBC = (f32) (temp_f1 * data_00645108);
}

/* Synthesized from m2c (0x00155D58) */
typedef struct UnkObj155D58_temp_a1
{
    char pad00[0x124];
    s32 mField124; /* 0x124 */
    char pad128[0x4];
    s32 mField12C; /* 0x12C */
} UnkObj155D58_temp_a1;

s32 func_00155D58(s32 arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_a1;

    temp_a1 = (arg1 * 0x10) + arg0;
    var_v0 = 0;
    if (((UnkObj155D58_temp_a1 *)temp_a1)->mField124 != -1)
    {
        var_v0 = ((UnkObj155D58_temp_a1 *)temp_a1)->mField12C != 2;
    }
    return var_v0;
}

void func_00152278(void *);
f32 func_00157BE0();
struct UnkObj157D98;
f32 func_00157D98(struct UnkObj157D98 *arg0);

/* Synthesized from m2c (0x00157E48) */
typedef struct UnkObj157E48
{
    char pad00[0x6C];
    f32 mField6C; /* 0x6C */
} UnkObj157E48;

f32 func_00157E48(UnkObj157E48 *arg0)
{
    return (arg0->mField6C - func_00157BE0()) * 0.5f;
}

/* Synthesized from m2c (0x00157E98) */
typedef struct UnkObj157E98
{
    char pad00[0x74];
    f32 mField74; /* 0x74 */
} UnkObj157E98;

f32 func_00157E98(UnkObj157E98 *arg0)
{
    return (arg0->mField74 - func_00157D98(arg0)) * 0.5f;
}

extern f32 data_00645104;
extern f32 data_0064510C;
s32 func_0010AAA8();
s32 func_0010AE18(s32, f32);
f32 func_0010B208(s32);

/* Synthesized from m2c (0x00157C68) */
f32 func_00157C68(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f20;
    s32 temp_s1;

    temp_s1 = func_0010AAA8();
    temp_f20 = func_0010B208(func_0010AE18(arg1, fparg0 * data_00645104));
    func_0010AAA8(temp_s1);
    return temp_f20 * data_0064510C;
}

struct UnkObj154270;
struct UnkObj154270_arg1;
void func_00154270(struct UnkObj154270 *arg0, struct UnkObj154270_arg1 *arg1);

/* Synthesized from m2c (0x001543E8) */
typedef struct UnkObj1543E8
{
    char pad00[0x80];
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
    char pad88[0x34];
    f32 mFieldBC; /* 0xBC */
    char padC0[0xD4];
    void *mField194; /* 0x194 */
} UnkObj1543E8;
typedef struct UnkObj1543E8_elem
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
} UnkObj1543E8_elem;

void func_001543E8(UnkObj1543E8 *arg0)
{
    f32 temp_f1;
    void *temp_t3;

    temp_t3 = arg0->mField194;
    if (temp_t3 != ((void *)0))
    {
        func_00154270(arg0, temp_t3);
        ((UnkObj1543E8_elem *)(u8 *)(arg0->mField194))->mField34 = (f32) 1.0f;
        temp_f1 = arg0->mField84;
        arg0->mField80 = temp_f1;
        arg0->mFieldBC = (f32) (temp_f1 * data_00645108);
    }
}

void func_001561C8();

/* Synthesized from m2c (0x00156400) */
typedef struct UnkObj156400
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x14];
    f32 mField58; /* 0x58 */
    char pad5C[0xC];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x10];
    f32 mField80; /* 0x80 */
} UnkObj156400;

void func_00156400(UnkObj156400 *arg0, s32 arg1)
{
    f32 temp_f3;
    s32 var_a2;
    s32 var_a3;

    if (!(arg0->mField40 & 0x100))
    {
        temp_f3 = arg0->mField80;
        var_a2 = 0;
        var_a3 = 0;
        if (0.5f < temp_f3)
        {
            var_a2 = 1;
        }
        if (0.5f < ((arg0->mField58 - (arg0->mField6C - arg0->mField68)) - temp_f3))
        {
            var_a3 = 1;
        }
        if ((var_a2 | var_a3) != 0)
        {
            func_001561C8(arg0, arg1, var_a2, var_a3);
        }
    }
    return;
}

s32 func_00151068();
void func_001578F8(s32, s32);

/* Synthesized from m2c (0x00157BA0) */
void func_00157BA0(s32 arg0)
{
    func_001578F8(arg0, func_00151068());
    return;
}

s32 func_00151290();

/* Synthesized from m2c (0x00157B20) */
void func_00157B20(s32 arg0)
{
    func_001578F8(arg0, func_00151290());
    return;
}

s32 func_00151020();

/* Synthesized from m2c (0x00157B60) */
void func_00157B60(s32 arg0)
{
    func_001578F8(arg0, func_00151020());
    return;
}

/* Synthesized from m2c (0x00157BE0) */
typedef struct UnkObj157BE0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj157BE0;

f32 func_00157BE0(UnkObj157BE0 *arg0)
{
    f32 temp_f20;
    s32 temp_s1;

    temp_s1 = func_0010AAA8(arg0->mField1C);
    temp_f20 = func_0010B208(arg0->mField20);
    func_0010AAA8(temp_s1);
    return temp_f20 * (1.0f / data_00645104);
}

/* Synthesized from m2c (0x00157EE8) */
typedef struct UnkObj157EE8
{
    char pad00[0x4C];
    f32 mField4C; /* 0x4C */
} UnkObj157EE8;

f32 func_00157EE8(UnkObj157EE8 *arg0)
{
    return (1e+02f - arg0->mField4C) * 0.5f;
}

extern f32 data_00615DD8;
extern f32 data_00645110;
f32 func_0010B3A0(s32, f32);

/* Synthesized from m2c (0x00157CF0) */
f32 func_00157CF0(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 var_f1;
    f32 var_f20;
    s32 temp_s1;

    temp_s1 = func_0010AAA8();
    var_f1 = 1.0f;
    if (arg1 != 0)
    {
        var_f1 = func_0010B3A0(arg1, fparg0 * data_00645104);
    }
    var_f20 = data_00615DD8;
    if (!(var_f1 < 1.0f))
    {
        var_f20 *= var_f1;
    }
    func_0010AAA8(temp_s1);
    return var_f20 * data_00645110;
}

extern s32 data_00643E50;
s32 func_0014EA80(void *, s32, f32);
void func_005DA918(void *, s32, s32);

/* Synthesized from m2c (0x00157D98) */
typedef struct UnkObj157D98
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    void *mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    char pad2C[0x18];
    f32 mField44; /* 0x44 */
} UnkObj157D98;

f32 func_00157D98(UnkObj157D98 *arg0)
{
    s32 *temp_t3;
    s32 *var_a0;
    s32 temp_t3_2;

    temp_t3 = arg0->mField20;
    var_a0 = temp_t3;
    if (temp_t3 != ((void *)0))
    {
        temp_t3_2 = (arg0->mField28);
        int tmp2 = var_a0;
        if (temp_t3_2 & 0x2000)
        {
            func_005DA918(&data_00643E50, func_0014EA80(var_a0, temp_t3_2, arg0->mField44 * data_00645104), 0x7D0);
            tmp2 = &data_00643E50;
        }
        return func_00157CF0(arg0->mField1C, tmp2, arg0->mField44);
    }
    return 0.0f;
}

/* Synthesized from m2c (0x001544E8) */
typedef struct UnkObj1544E8
{
    char pad00[0x80];
    f32 mField80; /* 0x80 */
} UnkObj1544E8;

void func_001544E8(UnkObj1544E8 *arg0, f32 fparg0)
{
    func_00154490(arg0, arg0->mField80 - (fparg0 * 3.0f));
    func_00154458(arg0);
    func_00152278(arg0);
}

/* Synthesized from m2c (0x00154270) */
typedef struct UnkObj154270
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    char pad20[0x38];
    f32 mField58; /* 0x58 */
    char pad5C[0xC];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x10];
    s32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
    char pad88[0xEC];
    void *mField174; /* 0x174 */
} UnkObj154270;
typedef struct UnkObj154270_arg1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x3C];
    f32 mField68; /* 0x68 */
    char pad6C[0x4];
    f32 mField70; /* 0x70 */
} UnkObj154270_arg1;
typedef struct UnkObj154270_temp_t2
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
} UnkObj154270_temp_t2;
typedef struct UnkObj154270_var_t2
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x1C];
    s32 mField28; /* 0x28 */
    char pad2C[0x44];
    f32 mField70; /* 0x70 */
} UnkObj154270_var_t2;
typedef struct UnkObj154270_elem
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
} UnkObj154270_elem;

void func_00154270(UnkObj154270 *arg0, UnkObj154270_arg1 *arg1)
{
    f32 temp_f0;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    f32 var_f3;
    f32 var_f3_2;
    s32 temp_t3;
    void *temp_t2;
    void *var_t2;

    var_f3 = 0.0f;
    if ((arg0 != ((void *)0)) && (arg1 != ((void *)0)))
    {
        var_f2 = arg1->mField70;
        temp_f6 = var_f2;
        temp_f4 = arg0->mField6C - arg0->mField68;
        temp_f7 = arg1->mField68;
        temp_f8 = var_f2;
        var_t2 = arg0->mField174;
        while ((var_t2 != ((void *)0)) && (var_t2 != arg1))
        {
            temp_t3 = ((UnkObj154270_var_t2 *)var_t2)->mField28;
            if (temp_t3 & 0x40)
            {
                if (4 & temp_t3)
                {
                    var_f3 += ((UnkObj154270_var_t2 *)var_t2)->mField70;
                    goto block_7;
                }
                break;
            }
block_7:
            var_t2 = ((UnkObj154270_var_t2 *)var_t2)->mField08;
        }
        if (arg1->mField28 & 0x40)
        {
            temp_f5 = arg0->mField58;
            if (temp_f4 < temp_f5)
            {
                temp_f0 = temp_f4 / 3.0f;
                if (temp_f0 < var_f2)
                {
                    var_f2 = temp_f0;
                }
                if (var_f2 < temp_f6)
                {
                    var_f2 = temp_f6;
                }
                temp_f6_2 = arg0->mField84;
                var_f3_2 = (temp_f7 - var_f2) - var_f3;
                if (var_f3_2 <= temp_f6_2)
                {
                    arg0->mField84 = var_f3_2;
                    var_f0 = ((UnkObj154270_elem *)(u8 *)(arg0->mField1C))->mField30 * data_00645108;
                    if (!(var_f3_2 < var_f0))
                    {
                        var_f1 = temp_f5 - temp_f4;
                        goto block_20;
                    }
                    else
                    {
                        arg0->mField84 = 0.0f;
                    }
                }
                else
                {
                    temp_t2 = arg0->mField1C;
                    var_f3_2 = (temp_f7 + temp_f8 + var_f2) - temp_f4;
                    if ((temp_f6_2 + (((UnkObj154270_temp_t2 *)temp_t2)->mField30 * data_00645108)) < var_f3_2)
                    {
                        arg0->mField84 = var_f3_2;
                        var_f1 = temp_f5 - temp_f4;
                        var_f0 = ((UnkObj154270_temp_t2 *)temp_t2)->mField30 * data_00645108;
block_20:
                        if ((var_f1 - var_f0) < var_f3_2)
                        {
                            arg0->mField84 = var_f1;
                        }
                    }
                }
            }
            else
            {
                arg0->mField84 = 0.0f;
                arg0->mField80 = 0;
            }
        }
    }
}

extern char data_00643678;

/* Synthesized from m2c (0x00154650) */
typedef struct UnkObj154650
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x4];
    s32 mField40; /* 0x40 */
    char pad44[0x3C];
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
    char pad88[0xC];
    f32 mField94; /* 0x94 */
    char pad98[0x2C];
    s32 mFieldC4; /* 0xC4 */
    char padC8[0xC0];
    s32 mField188; /* 0x188 */
} UnkObj154650;
typedef struct UnkObj154650_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj154650_elem;

void func_00154650(UnkObj154650 *arg0)
{
    s32 var_s1;

    var_s1 = (((UnkObj154650_elem *)(u8 *)(((arg0->mField38 * 0x1E8) + &data_00643678)))->mField10 != 0) && !(arg0->mField40 & 0x40000) && (arg0->mFieldC4 & 0x10);
    if (arg0->mField84 == arg0->mField80)
    {
        if (((arg0->mFieldC4 & 2) && (arg0->mField40 & 8)) || ((arg0->mField188 == -4) && (var_s1 != 0)))
        {
            func_00154490(arg0, arg0->mField80 + arg0->mField94);
        }
        if (((arg0->mFieldC4 & 1) && (arg0->mField40 & 8)) || ((arg0->mField188 == -3) && (var_s1 != 0)))
        {
            func_00154490(arg0, arg0->mField80 - arg0->mField94);
        }
    }
    return;
}

/* Synthesized from m2c (0x00154E08) */
typedef struct UnkObj154E08
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj154E08;

s32 func_00154E08(UnkObj154E08 *arg0)
{
    s32 (*temp_t3)(void *);
    s32 var_v0;

    temp_t3 = (*(s32 (**)())((u8 *)(arg0->mField1C) + 0xA4));
    var_v0 = 1;
    if (temp_t3 != ((void *)0))
    {
        var_v0 = temp_t3(arg0);
    }
    return var_v0;
}

extern s32 data_00643670;

/* Synthesized from m2c (0x00154CB8) */
void func_00154CB8(void)
{
    void *tmp1 = &data_00643678;
    f32 *var_t2;
    s32 var_t1;

    var_t1 = 0xC;
    var_t2 = (data_00643670 * 0x1E8) + tmp1 + 0x7C;
    do
    {
        *var_t2 = -0.2f;
        var_t1 -= 1;
        var_t2 += 1;
    } while (var_t1 >= 0);
}

extern f32 data_006450FC;
extern f32 data_00645100;
s32 func_0014CF30();

/* Synthesized from m2c (0x00154D20) */
typedef struct UnkObj154D20
{
    char pad00[0x4C];
    f32 mField4C; /* 0x4C */
    char pad50[0xC];
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
    char pad68[0x8];
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
    f32 mField78; /* 0x78 */
    f32 mField7C; /* 0x7C */
    char pad80[0x24];
    f32 mFieldA4; /* 0xA4 */
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
    f32 mFieldB0; /* 0xB0 */
    f32 mFieldB4; /* 0xB4 */
    f32 mFieldB8; /* 0xB8 */
    char padBC[0xC];
    f32 mFieldC8; /* 0xC8 */
    f32 mFieldCC; /* 0xCC */
    f32 mFieldD0; /* 0xD0 */
    f32 mFieldD4; /* 0xD4 */
    f32 mFieldD8; /* 0xD8 */
    f32 mFieldDC; /* 0xDC */
    char padE0[0x20];
    f32 mField100; /* 0x100 */
} UnkObj154D20;

void func_00154D20(UnkObj154D20 *arg0)
{
    arg0->mField78 = 0;
    arg0->mField7C = 0;
    if (func_0014CF30() == 0)
    {
        arg0->mField78 = arg0->mField5C;
        arg0->mField7C = arg0->mField60;
    }
    arg0->mFieldA4 = data_006450FC + arg0->mField78 * data_00645104;
    arg0->mFieldA8 = data_00645100 + arg0->mField7C * data_00645108;
    arg0->mFieldAC = arg0->mField4C * data_00645104;
    arg0->mFieldB0 = arg0->mField64 * data_00645108;
    arg0->mFieldB4 = arg0->mField70 * data_00645104;
    arg0->mFieldB8 = arg0->mField74 * data_00645108;
    arg0->mFieldC8 = arg0->mFieldA4;
    arg0->mFieldCC = arg0->mFieldA8;
    arg0->mFieldD0 = arg0->mFieldAC;
    arg0->mFieldD4 = arg0->mFieldB0;
    arg0->mFieldD8 = arg0->mFieldB4;
    arg0->mFieldDC = arg0->mFieldB8;
    arg0->mField100 = 1.0f;
}
