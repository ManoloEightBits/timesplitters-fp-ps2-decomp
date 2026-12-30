#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00158000..0x0015BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00643260;
extern s32 data_007C0924;

void func_001584B0(s32 arg0)
{
    data_007C0924 = arg0;
}

s32 func_001584D8()
{
    return data_007C0924;
}

s32 func_00158CE0()
{
    return data_00643260;
}

/* Synthesized from m2c (0x001589B8) */
typedef struct UnkObj1589B8
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj1589B8;

s32 func_001589B8(UnkObj1589B8 *arg0)
{
    return arg0->mField16C;
}

/* Synthesized from m2c (0x00159890) */
typedef struct UnkObj159890
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj159890;

void func_00159890(UnkObj159890 *arg0)
{
    arg0->mField2C = (s32) (arg0->mField2C | 8);
}

/* Synthesized from m2c (0x001598B8) */
typedef struct UnkObj1598B8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1598B8;

s32 func_001598B8(UnkObj1598B8 *arg0)
{
    return arg0->mField2C & 8;
}

/* Synthesized from m2c (0x00159B60) */
typedef struct UnkObj159B60
{
    char pad00[0x9A];
    s16 mField9A; /* 0x9A */
} UnkObj159B60;

void func_00159B60(UnkObj159B60 *arg0, s16 arg1)
{
    arg0->mField9A = arg1;
}

void func_00150908();
struct UnkObj158070;
f32 func_00158070(struct UnkObj158070 *arg0, f32 fparg0, f32 fparg1);
struct UnkObj1580A8;
f32 func_001580A8(struct UnkObj1580A8 *arg0, f32 fparg0, f32 fparg1);

/* Synthesized from m2c (0x00158170) */
typedef struct UnkObj158170
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
} UnkObj158170;

void func_00158170(UnkObj158170 *arg0, f32 fparg0, f32 fparg1)
{
    func_00150908();
    arg0->mField5C = func_00158070(arg0, fparg0, fparg1);
}

/* Synthesized from m2c (0x001581D0) */
typedef struct UnkObj1581D0
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
} UnkObj1581D0;

void func_001581D0(UnkObj1581D0 *arg0, f32 fparg0, f32 fparg1)
{
    func_00150908();
    arg0->mField60 = func_001580A8(arg0, fparg0, fparg1);
}

/* Synthesized from m2c (0x00158290) */
typedef struct UnkObj158290
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
} UnkObj158290;

void func_00158290(UnkObj158290 *arg0, f32 fparg0)
{
    func_00150908();
    arg0->mField5C = fparg0;
}

/* Synthesized from m2c (0x001582D8) */
typedef struct UnkObj1582D8
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
} UnkObj1582D8;

void func_001582D8(UnkObj1582D8 *arg0, f32 fparg0)
{
    func_00150908();
    arg0->mField60 = fparg0;
}

extern void * data_00643E20;
struct UnkObj159A60;
void func_00159A60(struct UnkObj159A60 *arg0, s32 arg1, s32 arg2, f32 fparg0);

/* Synthesized from m2c (0x00159BB8) */
typedef struct UnkObj159BB8_data_00643E20
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj159BB8_data_00643E20;

void func_00159BB8(s32 arg0, f32 fparg0)
{
    func_00159A60(data_00643E20, 2, arg0, fparg0);
    ((UnkObj159BB8_data_00643E20 *)data_00643E20)->mField28 = (s32) (((UnkObj159BB8_data_00643E20 *)data_00643E20)->mField28 | 0x100800);
}

typedef struct UnkObj158990
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj158990;
void func_00158990(UnkObj158990 *arg0)
{
    arg0->mField44 = (s32) (arg0->mField44 | 0x20);
}

void func_001591B8(s32);
typedef struct UnkObj159190
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj159190;
void func_00159190(UnkObj159190 *arg0)
{
    func_001591B8(arg0->mField2C);
}

s32 *func_00159360(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x001594C8) */
typedef struct UnkObj1594C8_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1594C8_temp_v0;

void func_001594C8(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_v0;

    temp_v0 = func_00159360(arg0, arg1);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj1594C8_temp_v0 *)temp_v0)->mField04 = arg2;
    }
}

/* Synthesized from m2c (0x0015A018) */
typedef struct UnkObj15A018
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x5C];
    void *mField88; /* 0x88 */
    char pad8C[0x5C];
    f32 mFieldE8; /* 0xE8 */
} UnkObj15A018;
typedef struct UnkObj15A018_temp_t2
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x10];
    f32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
} UnkObj15A018_temp_t2;

f32 func_0015A018(UnkObj15A018 *arg0)
{
    f32 var_f2;
    void *temp_t2;

    temp_t2 = arg0->mField88;
    var_f2 = ((UnkObj15A018_temp_t2 *)temp_t2)->mField7C + arg0->mFieldE8;
    if (arg0->mField28 & 0x40)
    {
        var_f2 += ((UnkObj15A018_temp_t2 *)temp_t2)->mField68 - ((UnkObj15A018_temp_t2 *)temp_t2)->mField80;
    }
    return var_f2;
}

/* Synthesized from m2c (0x00159998) */
typedef struct UnkObj159998
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x40];
    f32 mField6C; /* 0x6C */
    char pad70[0x48];
    s32 mFieldB8; /* 0xB8 */
    char padBC[0x4];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x18];
    f32 mFieldDC; /* 0xDC */
} UnkObj159998;

void func_00159998(UnkObj159998 *arg0)
{
    s32 temp_t1;

    arg0->mFieldC0 = (s32) data_00643674->mField1C->mField08;
    if (arg0->mField28 & 0x20000)
    {
        arg0->mFieldB8 = (s32) (arg0->mFieldB8 | 0x20000);
    }
    temp_t1 = arg0->mFieldB8;
    if (temp_t1 & 0x4000)
    {
        arg0->mFieldC0 = 0;
    }
    else if (temp_t1 & 0x8000)
    {
        arg0->mFieldC0 = 1;
    }
    else if (temp_t1 & 0x10000)
    {
        arg0->mFieldC0 = 2;
    }
    arg0->mFieldB8 = (s32) (temp_t1 & 0xFFFE3FFF);
    arg0->mFieldDC = (f32) data_00643674->mField11C;
    if (arg0->mFieldC0 == 1)
    {
        arg0->mFieldDC = (f32) (arg0->mField6C - data_00643674->mField120);
    }
}

extern f32 data_00615DD8;
extern f32 data_00645110;
s32 func_0010AAA8(s32);

/* Synthesized from m2c (0x0015B4B8) */
typedef struct UnkObj15B4B8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj15B4B8;

f32 func_0015B4B8(UnkObj15B4B8 *arg0)
{
    func_0010AAA8(arg0->mField1C);
    return (data_00615DD8 * data_00645110) - 1.0f;
}

extern s32 data_00643670;
extern char data_00643678;
s32 func_00151330(s32, s32);
void *func_001589D8(void *arg0);

/* Synthesized from m2c (0x00158A30) */
typedef struct UnkObj158A30_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj158A30_elem;

void func_00158A30(void)
{
    func_00151330(func_001589D8(((UnkObj158A30_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C), 1);
}

struct UnkObj158A80;
void *func_00158A80(struct UnkObj158A80 *arg0);

/* Synthesized from m2c (0x00158AE0) */
typedef struct UnkObj158AE0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj158AE0_elem;

s32 func_00158AE0(void)
{
    return func_00158A80(((UnkObj158AE0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
}

f32 func_00157CF0(s32, s32, f32);

/* Synthesized from m2c (0x0015A140) */
typedef struct UnkObj15A140
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    char pad4C[0x70];
    s32 mFieldBC; /* 0xBC */
} UnkObj15A140;

f32 func_0015A140(UnkObj15A140 *arg0)
{
    return func_00157CF0(arg0->mFieldBC, arg0->mField48, arg0->mField44) + 0.5f + 0.5f;
}

/* Synthesized from m2c (0x00158320) */
typedef struct UnkObj158320
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
} UnkObj158320;

void func_00158320(UnkObj158320 *arg0, f32 fparg0, f32 fparg1)
{
    func_00150908();
    arg0->mField5C = fparg0;
    arg0->mField60 = fparg1;
}

/* Synthesized from m2c (0x00158488) */
typedef struct UnkObj158488
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
    char pad88[0x34];
    s32 mFieldBC; /* 0xBC */
} UnkObj158488;

void func_00158488(UnkObj158488 *arg0)
{
    arg0->mField80 = 0;
    arg0->mFieldBC = 0;
    arg0->mField84 = 0;
}

extern char data_00644630;

/* Synthesized from m2c (0x00159960) */
typedef struct UnkObj159960
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj159960;

s32 func_00159960(UnkObj159960 *arg0)
{
    return *(s32 *)((arg0->mFieldB4 * 8) + (u8 *)&data_00644630);
}

/* Synthesized from m2c (0x001593B0) */
void func_001593B0(s32 arg0)
{
    s32 *var_a0;
    s32 var_t3;

    var_a0 = arg0 + 0x124;
    for (var_t3 = 0; var_t3 < 0x4; var_t3++)
    {
        *var_a0 = -1;
        var_a0 = (s32 *)((u8 *)var_a0 + 0x10);
    }
}

void func_001519C0(void *, s32);

/* Synthesized from m2c (0x00159300) */
typedef struct UnkObj159300
{
    char pad00[0x168];
    void *mField168; /* 0x168 */
} UnkObj159300;
typedef struct UnkObj159300_var_s0
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
} UnkObj159300_var_s0;

void func_00159300(UnkObj159300 *arg0)
{
    void *var_s0;

    if (arg0 != ((void *)0))
    {
        var_s0 = arg0->mField168;
        if (var_s0 != ((void *)0))
        {
            do
            {
                func_001519C0(var_s0, 5);
                func_00159300(var_s0);
                var_s0 = ((UnkObj159300_var_s0 *)var_s0)->mField30;
            } while (var_s0 != ((void *)0));
        }
    }
}

void func_001593F8(void *arg0, s32 arg1);

/* Synthesized from m2c (0x00159438) */
typedef struct UnkObj159438_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj159438_elem;

void func_00159438(s32 arg0)
{
    func_001593F8(((UnkObj159438_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C, arg0);
    return;
}

void *func_0014F0B8(s32);

/* Synthesized from m2c (0x00159C48) */
typedef struct UnkObj159C48_data_00643E20
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x20];
    f32 mField44; /* 0x44 */
} UnkObj159C48_data_00643E20;

void func_00159C48(s32 arg0, f32 fparg0)
{
    f32 temp_f1;

    func_00159A60(data_00643E20, 4, arg0, fparg0);
    temp_f1 = func_0015B4B8(data_00643E20);
    if (((UnkObj159C48_data_00643E20 *)data_00643E20)->mField20 != 0)
    {
        ((UnkObj159C48_data_00643E20 *)data_00643E20)->mField44 = (f32) (((UnkObj159C48_data_00643E20 *)data_00643E20)->mField44 - temp_f1);
    }
    func_0014F0B8(0);
    func_0014F0B8(0);
    return;
}

/* Synthesized from m2c (0x0015A9D0) */
typedef struct UnkObj15A9D0
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj15A9D0;
typedef struct UnkObj15A9D0_temp_t3
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
} UnkObj15A9D0_temp_t3;
typedef struct UnkObj15A9D0_elem
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj15A9D0_elem;

s32 func_0015A9D0(UnkObj15A9D0 *arg0, s32 arg1)
{
    s32 var_v0;

    if (arg1 & 0x100)
    {
        var_v0 = ((UnkObj15A9D0_elem *)(u8 *)(arg0->mField1C))->mField58;
    }
    else
    {
        if (arg1 & 0x200)
        {
            var_v0 = ((UnkObj15A9D0_temp_t3 *)arg0->mField1C)->mField50;
        }
        else
        {
            var_v0 = ((UnkObj15A9D0_temp_t3 *)arg0->mField1C)->mField54;
        }
    }
    return var_v0;
}

void func_0015B508();

/* Synthesized from m2c (0x0015B668) */
typedef struct UnkObj15B668_arg1
{
    char pad00[0x8C];
    void *mField8C; /* 0x8C */
    char pad90[0x40];
    s32 mFieldD0; /* 0xD0 */
} UnkObj15B668_arg1;
typedef struct UnkObj15B668_elem
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj15B668_elem;

void func_0015B668(s32 arg0, UnkObj15B668_arg1 *arg1, s32 arg2)
{
    func_0015B508(arg0, arg1, arg2, ((UnkObj15B668_elem *)(u8 *)(arg1->mField8C))->mFieldC8 == arg1->mFieldD0);
    return;
}

/* Synthesized from m2c (0x0015B6A8) */
typedef struct UnkObj15B6A8_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj15B6A8_arg1;

void func_0015B6A8(s32 arg0, UnkObj15B6A8_arg1 *arg1, s32 arg2)
{
    func_0015B508(arg0, arg1, arg2, arg1->mFieldC8 == 1);
    return;
}

void func_00150970(s32, s32);
struct UnkObj159100;
void func_00159100(struct UnkObj159100 *arg0);

/* Synthesized from m2c (0x0015BBC8) */
typedef struct UnkObj15BBC8
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
    char pad18C[0x4];
    s32 mField190; /* 0x190 */
} UnkObj15BBC8;
typedef struct UnkObj15BBC8_temp_t3
{
    char pad00[0x198];
    s32 mField198; /* 0x198 */
} UnkObj15BBC8_temp_t3;

void func_0015BBC8(UnkObj15BBC8 *arg0)
{
    s32 temp_a0;
    s32 temp_a1;
    void *temp_t3;

    temp_a1 = arg0->mField188;
    if ((temp_a1 >= -1) && (arg0->mField190 == -1))
    {
        temp_t3 = arg0->mField2C;
        temp_a0 = ((UnkObj15BBC8_temp_t3 *)temp_t3)->mField198;
        ((UnkObj15BBC8_temp_t3 *)temp_t3)->mField198 = 0;
        if (temp_a1 >= 0)
        {
            func_00150970(temp_a0, temp_a1);
        }
        func_00159100(arg0);
    }
    return;
}

/* Synthesized from m2c (0x0015BC38) */
typedef struct UnkObj15BC38
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj15BC38;
typedef struct UnkObj15BC38_elem
{
    char pad00[0x198];
    s32 mField198; /* 0x198 */
} UnkObj15BC38_elem;

void func_0015BC38(UnkObj15BC38 *arg0)
{
    ((UnkObj15BC38_elem *)(u8 *)(arg0->mField2C))->mField198 = 0;
    func_00159100(arg0);
    return;
}

/* Synthesized from m2c (0x00159488) */
typedef struct UnkObj159488_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj159488_temp_v0;

void func_00159488(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_v0;

    temp_v0 = func_00159360(arg0, arg1);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj159488_temp_v0 *)temp_v0)->mField08 = arg2;
    }
}

/* Synthesized from m2c (0x001596F8) */
typedef struct UnkObj1596F8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj1596F8_elem;

void func_001596F8(s32 arg0, s32 arg1)
{
    func_00159488(((UnkObj1596F8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C, arg0, arg1);
}

/* Synthesized from m2c (0x0015BB68) */
typedef struct UnkObj15BB68
{
    char pad00[0x198];
    s32 mField198; /* 0x198 */
} UnkObj15BB68;
typedef struct UnkObj15BB68_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj15BB68_elem;

void func_0015BB68(UnkObj15BB68 *arg0, s32 arg1)
{
    if (arg1 == arg0->mField198)
    {
        func_001589D8(((UnkObj15BB68_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    }
}

void func_00157FB0();
void func_00157FF0(s32);

/* Synthesized from m2c (0x00158030) */
void func_00158030(s32 arg0)
{
    func_00157FB0();
    func_00157FF0(arg0);
    return;
}

struct UnkObj158378;
struct UnkObj158378_arg1;
void func_00158378(struct UnkObj158378 *arg0, struct UnkObj158378_arg1 *arg1);
struct UnkObj158440;
void *func_00158440(struct UnkObj158440 *arg0, s32 arg1);

/* Synthesized from m2c (0x00158400) */
void func_00158400(s32 arg0, s32 arg1)
{
    func_00158378(arg0, func_00158440(arg0, arg1));
    return;
}

void func_00156C60(s32, s32, s32);
void func_00157620(s32, s32);

/* Synthesized from m2c (0x00158500) */
void func_00158500(s32 arg0, s32 arg1)
{
    func_001584B0(arg1);
    func_00156C60(arg0, arg1, 0);
    func_00157620(arg0, arg1);
    return;
}

void func_00159508(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00159588) */
void func_00159588(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_00159508(data_00643674, arg0, arg1, arg2, arg3);
    return;
}

/* Synthesized from m2c (0x00159698) */
typedef struct UnkObj159698_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj159698_elem;

void func_00159698(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_00159508(((UnkObj159698_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C, arg0, arg1, arg2, arg3);
    return;
}

/* Synthesized from m2c (0x00159B80) */
void func_00159B80(s32 arg0, f32 fparg0)
{
    func_00159A60(data_00643E20, 1, arg0, fparg0);
    return;
}

/* Synthesized from m2c (0x00159C10) */
void func_00159C10(s32 arg0, f32 fparg0)
{
    func_00159A60(data_00643E20, 3, arg0, fparg0);
    return;
}

extern s32 data_00644DC0;
void func_0015C110(void *, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0015A190) */
typedef struct UnkObj15A190
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
    void *mField48; /* 0x48 */
    char pad4C[0x48];
    s32 mField94; /* 0x94 */
    char pad98[0x4];
    s32 mField9C; /* 0x9C */
    char padA0[0xC];
    s32 mFieldAC; /* 0xAC */
    char padB0[0xC];
    s32 mFieldBC; /* 0xBC */
} UnkObj15A190;

f32 func_0015A190(UnkObj15A190 *arg0)
{
    func_0015C110(&data_00644DC0, 0x80, *(s32 *)arg0->mField48, arg0->mField9C, arg0->mField94, arg0->mFieldAC, 1);
    return func_00157CF0(arg0->mFieldBC, &data_00644DC0, arg0->mField44) + 0.5f + 0.5f;
}

/* Synthesized from m2c (0x00158070) */
typedef struct UnkObj158070
{
    char pad00[0x4C];
    f32 mField4C; /* 0x4C */
} UnkObj158070;

f32 func_00158070(UnkObj158070 *arg0, f32 fparg0, f32 fparg1)
{
    return fparg0 + ((fparg1 - arg0->mField4C) * 0.5f);
}

void func_0014D7F0(void *);

/* Synthesized from m2c (0x00159100) */
typedef struct UnkObj159100
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj159100;
typedef struct UnkObj159100_temp_a0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x4];
    s32 mField40; /* 0x40 */
} UnkObj159100_temp_a0;
typedef struct UnkObj159100_temp_a1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj159100_temp_a1;
typedef struct UnkObj159100_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj159100_elem;

void func_00159100(UnkObj159100 *arg0)
{
    void *temp_a0;
    void *temp_a1;

    if (arg0->mField2C != ((void *)0))
    {
        func_001519C0(arg0, 4);
        temp_a1 = arg0->mField2C;
        func_00158378(((UnkObj159100_temp_a1 *)temp_a1)->mField2C, temp_a1);
        temp_a0 = arg0->mField2C;
        if ((((UnkObj159100_elem *)(u8 *)(((((UnkObj159100_temp_a0 *)temp_a0)->mField38 * 0x1E8) + &data_00643678)))->mField10 != 0) && !(((UnkObj159100_temp_a0 *)temp_a0)->mField40 & 0x40000))
        {
            func_0014D7F0(temp_a0);
        }
    }
    return;
}

/* Synthesized from m2c (0x00159848) */
typedef struct UnkObj159848_temp_v0
{
    char pad00[0x1B4];
    f32 mField1B4; /* 0x1B4 */
} UnkObj159848_temp_v0;

f32 func_00159848(void)
{
    f32 var_f1;
    void *temp_v0;

    temp_v0 = func_00158AE0();
    var_f1 = 1.0f;
    if (temp_v0 != ((void *)0))
    {
        var_f1 -= ((UnkObj159848_temp_v0 *)temp_v0)->mField1B4;
    }
    return var_f1;
}

void func_00158D08(void *, s32, s32);
void func_0014C030();
void func_0014C050(s32 *, void *);
s32 func_00151C38(void *);

/* Synthesized from m2c (0x00159008) */
typedef struct UnkObj159008
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj159008;
typedef struct UnkObj159008_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj159008_temp_v0;

typedef struct UnkObj159008_slot
{
    char pad00[0x4];
    s32 *mField04; /* 0x04 */
    char pad08[0x1E0];
} UnkObj159008_slot;

void func_00159008(UnkObj159008 *arg0, s32 arg1)
{
    s32 *temp_s2;
    s32 i;
    s32 temp_t1;
    void *temp_v0;

    func_0014C030();
    if (arg0 != ((void *)0))
    {
        temp_t1 = arg0->mField38;
        data_00643670 = temp_t1;
        temp_s2 = ((UnkObj159008_slot *)&data_00643678)[temp_t1].mField04;
        temp_v0 = func_001589B8(arg0);
        if ((temp_v0 != ((void *)0)) && (((UnkObj159008_temp_v0 *)temp_v0)->mField04 != 0) && (func_00151C38(temp_v0) == 0))
        {
            func_0014C050(temp_s2, temp_v0);
        }
        for (i = 0; i < *temp_s2; i++)
        {
            if (temp_s2[i + 1] == arg1)
            {
                *temp_s2 = i;
                break;
            }
        }
    }
    func_0014C030();
    func_00158D08(arg0, arg1, -1);
}

/* Synthesized from m2c (0x00158A80) */
typedef struct UnkObj158A80
{
    char pad00[0x168];
    void *mField168; /* 0x168 */
} UnkObj158A80;
typedef struct UnkObj158A80_var_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
    void *mField30; /* 0x30 */
    char pad34[0x178];
    s32 mField1AC; /* 0x1AC */
} UnkObj158A80_var_a0;

void *func_00158A80(UnkObj158A80 *arg0)
{
    void *var_a0;
    void *var_v0;

    var_v0 = ((void *)0);
    if (arg0 != ((void *)0))
    {
        var_a0 = arg0->mField168;
        if (var_a0 != ((void *)0))
        {
            while (1)
            {
                if (!((((UnkObj158A80_var_a0 *)var_a0)->mField00 != 1) || (var_v0 = var_a0, (((UnkObj158A80_var_a0 *)var_a0)->mField1AC != 4))))
                {
                    break;
                }
                var_a0 = ((UnkObj158A80_var_a0 *)var_a0)->mField30;
                if (var_a0 == ((void *)0))
                {
                    var_v0 = ((void *)0);
                    break;
                }
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00159360) */
s32 *func_00159360(s32 arg0, s32 arg1)
{
    s32 *var_a0;
    s32 *var_v0;
    s32 var_t2;

    var_a0 = arg0 + 0x124;
    var_v0 = NULL;
    var_t2 = 0;
    do
    {
        if (*var_a0 == arg1)
        {
            var_v0 = var_a0;
            break;
        }
        var_t2 += 1;
        var_a0 += 4;
    } while (var_t2 < 4);
    return var_v0;
}

void *func_00151020();

/* Synthesized from m2c (0x00159748) */
typedef struct UnkObj159748_temp_v0
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
    s32 mFieldCC; /* 0xCC */
    char padD0[0x8];
    void *mFieldD8; /* 0xD8 */
} UnkObj159748_temp_v0;
typedef struct UnkObj159748_var_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
} UnkObj159748_var_t2;

void func_00159748(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_t1;
    void *temp_v0;
    void *var_t2;

    temp_v0 = func_00151020();
    var_t2 = ((UnkObj159748_temp_v0 *)temp_v0)->mFieldD8;
    var_t1 = 0;
    while (var_t2 != ((void *)0))
    {
        if (((UnkObj159748_var_t2 *)var_t2)->mField08 == arg2)
        {
            ((UnkObj159748_temp_v0 *)temp_v0)->mFieldC8 = var_t1;
            ((UnkObj159748_temp_v0 *)temp_v0)->mFieldCC = arg2;
            break;
        }
        var_t2 = ((UnkObj159748_var_t2 *)var_t2)->mField10;
        var_t1 += 1;
    }
}

extern f32 data_00714238;
void *func_00150FE0();

/* Synthesized from m2c (0x0015A218) */
typedef struct UnkObj15A218
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
    char pad48[0x74];
    s32 mFieldBC; /* 0xBC */
} UnkObj15A218;
typedef struct UnkObj15A218_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj15A218_elem;

f32 func_0015A218(UnkObj15A218 *arg0)
{
    f32 var_f0;

    if (func_00150FE0(arg0, ((void *)0)) != ((void *)0))
    {
        if (((UnkObj15A218_elem *)(u8 *)(func_00150FE0(arg0, 0)))->mField04 == 0)
        {
            goto block_3;
        }
        goto block_5;
    }
block_3:
    if (func_00150FE0(arg0, 1) != ((void *)0))
    {
        if (((UnkObj15A218_elem *)(u8 *)(func_00150FE0(arg0, 1)))->mField04 != 0)
        {
block_5:
            var_f0 = func_00157CF0(arg0->mFieldBC, 0, arg0->mField44) + 4.0f + 0.5f + 0.5f;
        }
        else
        {
            goto block_8;
        }
    }
    else
    {
block_8:
        var_f0 = 5.0f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x00158B28) */
typedef struct UnkObj158B28
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    void *mField2C; /* 0x2C */
} UnkObj158B28;
typedef struct UnkObj158B28_temp_s0
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj158B28_temp_s0;

s32 func_00158B28(UnkObj158B28 *arg0)
{
    s32 var_s2;
    void *temp_s0;

    var_s2 = 0;
    temp_s0 = arg0->mField2C;
    if (temp_s0 != ((void *)0))
    {
        if (func_00158B28(temp_s0) != 0)
        {
            if ((((UnkObj158B28_temp_s0 *)temp_s0)->mField16C == arg0) || ((arg0->mField00 == 3)))
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_s2 = 1;
    }
    return var_s2;
}

/* Synthesized from m2c (0x001597B0) */
typedef struct UnkObj1597B0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x124];
    void *mField168; /* 0x168 */
} UnkObj1597B0;
typedef struct UnkObj1597B0_temp_t3
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1597B0_temp_t3;
typedef struct UnkObj1597B0_var_a7
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
} UnkObj1597B0_var_a7;
typedef struct UnkObj1597B0_var_t0
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
    char pad34[0xC];
    s32 mField40; /* 0x40 */
} UnkObj1597B0_var_t0;

void func_001597B0(UnkObj1597B0 *arg0)
{
    void *temp_t3;
    void *temp_t3_2;
    void *var_a7;
    void *var_t0;

    temp_t3 = arg0->mField168;
    if (temp_t3 != ((void *)0))
    {
        var_t0 = temp_t3;
        var_a7 = ((UnkObj1597B0_var_t0 *)var_t0)->mField30;
        ((UnkObj1597B0_var_t0 *)var_t0)->mField40 = (s32) (((UnkObj1597B0_temp_t3 *)temp_t3)->mField40 & ~2 & 0xFFFDFFFF);
        if (var_a7 != ((void *)0))
        {
            do
            {
                ((UnkObj1597B0_var_t0 *)var_t0)->mField40 = (s32) (((UnkObj1597B0_var_t0 *)var_t0)->mField40 & ~2 & 0xFFFDFFFF);
                var_t0 = var_a7;
                temp_t3_2 = ((UnkObj1597B0_var_a7 *)var_a7)->mField30;
                var_a7 = temp_t3_2;
            } while (temp_t3_2 != ((void *)0));
        }
    }
    arg0->mField40 = (s32) (arg0->mField40 & ~2 & 0xFFFDFFFF);
}

/* Synthesized from m2c (0x00158230) */
void func_00158230(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    func_00158170(arg0, fparg0, fparg2);
    func_001581D0(arg0, fparg1, fparg3);
}

extern f32 data_006450FC;
extern f32 data_0064510C;

/* Synthesized from m2c (0x0015A848) */
typedef struct UnkObj15A848
{
    char pad00[0x88];
    void *mField88; /* 0x88 */
    char pad8C[0x34];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x20];
    f32 mFieldE4; /* 0xE4 */
    char padE8[0x4];
    f32 mFieldEC; /* 0xEC */
    f32 mFieldF0; /* 0xF0 */
} UnkObj15A848;
typedef struct UnkObj15A848_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj15A848_arg1;
typedef struct UnkObj15A848_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x60];
    f32 mFieldA4; /* 0xA4 */
    char padA8[0x168];
    f32 mField210; /* 0x210 */
} UnkObj15A848_temp_t2;

void func_0015A848(UnkObj15A848 *arg0, UnkObj15A848_arg1 *arg1)
{
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_t3;
    void *temp_t2;

    temp_t2 = arg0->mField88;
    temp_f0 = ((((UnkObj15A848_temp_t2 *)temp_t2)->mFieldA4 - data_006450FC) * data_0064510C) + arg0->mFieldE4;
    arg1->mField00 = temp_f0;
    arg1->mField08 = (f32) (temp_f0 + arg0->mFieldEC);
    if ((u32) (arg0->mFieldC0 - 6) < 2U)
    {
        temp_t3 = ((UnkObj15A848_temp_t2 *)temp_t2)->mField40;
        if (temp_t3 & 0x800)
        {
            arg1->mField08 = (f32) (((UnkObj15A848_temp_t2 *)temp_t2)->mField210 - 2.0f);
            arg1->mField00 = (f32) 1e+01f;
        }
        else if (temp_t3 & 0x400)
        {
            arg1->mField00 = (f32) (((UnkObj15A848_temp_t2 *)temp_t2)->mField210 + 2.0f);
            arg1->mField08 = (f32) 9e+01f;
        }
    }
    temp_f0_2 = func_0015A018(arg0);
    arg1->mField04 = temp_f0_2;
    arg1->mField0C = (f32) (temp_f0_2 + arg0->mFieldF0);
    return;
}

extern void * data_00643E1C;

/* Synthesized from m2c (0x00159A60) */
typedef struct UnkObj159A60
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x88];
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
    s32 mFieldBC; /* 0xBC */
    char padC0[0x30];
    f32 mFieldF0; /* 0xF0 */
} UnkObj159A60;
typedef struct UnkObj159A60_data_00643E1C
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x20];
    s32 mField4C; /* 0x4C */
    char pad50[0x4];
    f32 mField54; /* 0x54 */
} UnkObj159A60_data_00643E1C;

void func_00159A60(UnkObj159A60 *arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    f32 var_f20;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_t2;

    var_f20 = fparg0;
    var_t2 = ((UnkObj159A60_data_00643E1C *)data_00643E1C)->mField28;
    if (arg2 & 0x1C000)
    {
        var_t2 &= 0xFFFE3FFF;
    }
    if (arg2 & 0x300)
    {
        var_t2 &= ~0x300;
    }
    temp_t2 = arg2 | var_t2;
    arg0->mFieldB4 = arg1;
    arg0->mFieldB8 = temp_t2;
    arg0->mFieldBC = func_0015A9D0(data_00643674, temp_t2);
    if (arg0->mFieldB4 == 3)
    {
        arg0->mField28 = (s32) (arg0->mField28 | 4);
    }
    else
    {
        temp_t2_2 = ((UnkObj159A60_data_00643E1C *)data_00643E1C)->mField4C;
        if (temp_t2_2 == 2)
        {
            var_f20 += ((UnkObj159A60_data_00643E1C *)data_00643E1C)->mField54;
        }
        else if (temp_t2_2 == 1)
        {
            var_f20 += ((UnkObj159A60_data_00643E1C *)data_00643E1C)->mField54;
            arg0->mFieldB8 = (s32) (arg0->mFieldB8 | 0x400);
        }
    }
    arg0->mFieldF0 = var_f20;
    func_00159998(arg0);
    return;
}

/* Synthesized from m2c (0x001593F8) */
typedef struct UnkObj1593F8_var_a0
{
    char pad00[0x124];
    s32 mField124; /* 0x124 */
} UnkObj1593F8_var_a0;

void func_001593F8(void *arg0, s32 arg1)
{
    s32 var_t2;

    for (var_t2 = 0; var_t2 < 4; var_t2++)
    {
        if (((UnkObj1593F8_var_a0 *)((void *)((var_t2 * 0x10) + (u8 *)arg0)))->mField124 == arg1)
        {
            ((UnkObj1593F8_var_a0 *)((void *)((var_t2 * 0x10) + (u8 *)arg0)))->mField124 = -1;
        }
    }
}

/* Synthesized from m2c (0x00158440) */
typedef struct UnkObj158440
{
    char pad00[0x168];
    void *mField168; /* 0x168 */
} UnkObj158440;
typedef struct UnkObj158440_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x28];
    void *mField30; /* 0x30 */
} UnkObj158440_var_t2;

void *func_00158440(UnkObj158440 *arg0, s32 arg1)
{
    void *p;
    p = arg0->mField168;
    while (p != ((void *)0))
    {
        if (((UnkObj158440_var_t2 *)p)->mField04 == arg1)
        {
            return p;
        }
        p = ((UnkObj158440_var_t2 *)p)->mField30;
    }
    return ((void *)0);
}

/* Synthesized from m2c (0x00158BA8) */
typedef struct UnkObj158BA8
{
    char pad00[0x168];
    void *mField168; /* 0x168 */
    s32 mField16C; /* 0x16C */
} UnkObj158BA8;
typedef struct UnkObj158BA8_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
    void *mField30; /* 0x30 */
} UnkObj158BA8_var_s0;

s32 func_00158BA8(UnkObj158BA8 *arg0)
{
    if (func_00158B28(arg0) == 0) return 0;
    {
        UnkObj158BA8_var_s0 *e;
        for (e = (void *)arg0->mField168; e != 0; e = (void *)e->mField30)
        {
            if ((arg0->mField16C == (void *)e || e->mField00 == 3) && func_00151C38(e) == 0)
                return 0;
        }
    }
    return 1;
}

/* Synthesized from m2c (0x00158C40) */
typedef struct UnkObj158C40
{
    char pad00[0x168];
    void *mField168; /* 0x168 */
    s32 mField16C; /* 0x16C */
    char pad170[0x28];
    s32 mField198; /* 0x198 */
} UnkObj158C40;
typedef struct UnkObj158C40_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
    void *mField30; /* 0x30 */
} UnkObj158C40_var_s0;

s32 func_00158C40(UnkObj158C40 *arg0)
{
    if (func_00158B28(arg0) == 0) return 0;
    {
        UnkObj158C40_var_s0 *e;
        for (e = (void *)arg0->mField168; e != 0; e = (void *)e->mField30)
        {
            if (((arg0->mField16C == (void *)e && arg0->mField198 == 0) || e->mField00 == 3) && func_00151C38(e) == 0)
                return 0;
        }
    }
    return 1;
}

f32 func_00157C68(s32, s32, f32);

/* Synthesized from m2c (0x0015BC68) */
typedef struct UnkObj15BC68_arg1
{
    char pad00[0xBC];
    s32 mFieldBC; /* 0xBC */
    char padC0[0x4];
    s32 mFieldC4; /* 0xC4 */
} UnkObj15BC68_arg1;
typedef struct UnkObj15BC68_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj15BC68_elem;

f32 func_0015BC68(s32 arg0, UnkObj15BC68_arg1 *arg1)
{
    f32 temp_f0;
    f32 var_f20;
    s32 var_a1;
    s32 var_s1;

    var_s1 = 0;
    var_f20 = 0.0f;
    if (arg1->mFieldC4 > 0)
    {
        var_a1 = 0;
        do
        {
            var_a1 = var_s1;
            var_s1 += 1;
            temp_f0 = func_00157C68(arg1->mFieldBC, ((UnkObj15BC68_elem *)(u8 *)(func_00150FE0(arg1, var_a1)))->mField04, 6e+01f);
            if (var_f20 < temp_f0)
            {
                var_f20 = temp_f0;
            }
            var_a1 = var_s1;
        } while (var_s1 < arg1->mFieldC4);
    }
    return var_f20;
}

void dlSetBlend(s32);
void dlSetZB(s32);
void func_0015A7A0(void *, void *);
void func_0015AC68(s32, void *, void *);
void func_0015B098(s32, void *, void *);
void func_0015B258(s32, void *, void *);
void func_0015B6E0(s32, void *, void *);

/* Synthesized from m2c (0x0015BA78) */
typedef struct UnkObj15BA78_arg1
{
    char pad00[0xB4];
    u32 mFieldB4; /* 0xB4 */
} UnkObj15BA78_arg1;
typedef struct UnkObj15BA78_sp0
{
    char pad00[0x10];
} UnkObj15BA78_sp0;

void func_0015BA78(s32 arg0, UnkObj15BA78_arg1 *arg1)
{
    UnkObj15BA78_sp0 sp0;
    u32 temp_t2;

    func_0015A7A0(arg1, &sp0);
    dlSetBlend(1);
    dlSetZB(0);
    temp_t2 = arg1->mFieldB4;
    switch (temp_t2)
    {
    case 1:
        func_0015AC68(arg0, arg1, &sp0);
        break;
    case 2:
        func_0015B098(arg0, arg1, &sp0);
        break;
    case 4:
        func_0015B6A8(arg0, arg1, &sp0);
        break;
    case 5:
    case 6:
        func_0015B258(arg0, arg1, &sp0);
        break;
    case 7:
        func_0015B6E0(arg0, arg1, &sp0);
        break;
    }
    return;
}

f32 func_0015A068(void *);
void *func_00150F88();

/* Synthesized from m2c (0x0015A2E0) */
typedef struct UnkObj15A2E0
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
    char pad48[0x6C];
    u32 mFieldB4; /* 0xB4 */
    char padB8[0x4];
    s32 mFieldBC; /* 0xBC */
} UnkObj15A2E0;
typedef struct UnkObj15A2E0_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj15A2E0_temp_v0;

f32 func_0015A2E0(UnkObj15A2E0 *arg0)
{
    s32 var_a1;
    u32 temp_t2;
    void *temp_v0;

    if (arg0->mFieldB4 != 0)
    {
        temp_v0 = func_00150F88();
        temp_t2 = arg0->mFieldB4;
        switch (temp_t2)
        {
        default:
            goto case1_default;
        case 1:
            var_a1 = 0;
            return func_00157CF0(arg0->mFieldBC, var_a1, arg0->mField44);
        case 2:
            return func_0015A068(arg0);
        case 4:
            var_a1 = 0;
            if (temp_v0 != ((void *)0))
            {
                var_a1 = ((UnkObj15A2E0_temp_v0 *)temp_v0)->mField04;
            }
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return func_00157CF0(arg0->mFieldBC, var_a1, arg0->mField44);
        case 5:
            return func_0015A140(arg0);
        case 6:
            return func_0015A190(arg0);
        case 7:
            return func_0015A218(arg0);
        }
    }
    else
    {
case1_default:;
        return 0.0f;
    }
}

void func_0015F5B8();
void *func_0014E980(s32, s32, s32, void *, void *, f32);
void func_00151568(s32, s32, s32, f32);

/* Synthesized from m2c (0x00159EC8) */
typedef struct UnkObj159EC8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj159EC8;
typedef struct UnkObj159EC8_data_00643E1C
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
    char pad4C[0x4];
    f32 mField50; /* 0x50 */
} UnkObj159EC8_data_00643E1C;
typedef struct UnkObj159EC8_temp_s1
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
    char pad48[0x40];
    void *mField88; /* 0x88 */
    char pad8C[0x28];
    s32 mFieldB4; /* 0xB4 */
    char padB8[0x4];
    s32 mFieldBC; /* 0xBC */
} UnkObj159EC8_temp_s1;
typedef struct UnkObj159EC8_temp_v0
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
    char pad40[0x4C];
    void *mField8C; /* 0x8C */
    char pad90[0x40];
    s32 mFieldD0; /* 0xD0 */
} UnkObj159EC8_temp_v0;
typedef struct UnkObj159EC8_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x80];
    s32 mFieldC4; /* 0xC4 */
} UnkObj159EC8_elem;

void func_00159EC8(UnkObj159EC8 *arg0)
{
    f32 temp_f0;
    f32 temp_f20;
    s32 temp_s2;
    s32 temp_s3;
    void *temp_s1;
    void *temp_v0;

    temp_s1 = data_00643E20;
    if (((UnkObj159EC8_temp_s1 *)temp_s1)->mFieldB4 == 3)
    {
        temp_f20 = func_00157CF0(((UnkObj159EC8_temp_s1 *)temp_s1)->mFieldBC, arg0->mField04, ((UnkObj159EC8_temp_s1 *)temp_s1)->mField44);
        temp_s3 = ((UnkObj159EC8_data_00643E1C *)data_00643E1C)->mField48;
        temp_s2 = (s32) ((UnkObj159EC8_data_00643E1C *)data_00643E1C)->mField50;
        func_00151568(0, 1, 0, 0.0f);
        if (((UnkObj159EC8_elem *)(u8 *)(((UnkObj159EC8_temp_s1 *)temp_s1)->mField88))->mField40 & 0x400)
        {
            temp_v0 = func_0014E980(arg0->mField04, -1, 0x4000, func_0015F5B8, func_0015B668, temp_f20);
        }
        else
        {
            temp_v0 = func_0014E980(arg0->mField04, -1, 0, func_0015F5B8, func_0015B668, temp_f20);
        }
        ((UnkObj159EC8_temp_v0 *)temp_v0)->mField8C = temp_s1;
        temp_f0 = func_0015B4B8(temp_v0) + 1.0f;
        ((UnkObj159EC8_temp_v0 *)temp_v0)->mFieldD0 = (s32) (((UnkObj159EC8_elem *)(u8 *)(((UnkObj159EC8_temp_v0 *)temp_v0)->mField8C))->mFieldC4 - 1);
        ((UnkObj159EC8_temp_v0 *)temp_v0)->mField3C = temp_f0;
        func_00151568(temp_s3, 1, 0, (f32) temp_s2);
        data_00643E20 = temp_s1;
    }
    return;
}

/* Synthesized from m2c (0x001580A8) */
typedef struct UnkObj1580A8
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    char pad20[0x44];
    f32 mField64; /* 0x64 */
} UnkObj1580A8;
typedef struct UnkObj1580A8_temp_v0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1580A8_temp_v0;
typedef struct UnkObj1580A8_elem
{
    char pad00[0x7C];
    f32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
} UnkObj1580A8_elem;

f32 func_001580A8(UnkObj1580A8 *arg0, f32 fparg0, f32 fparg1)
{
    f32 var_f13;
    f32 var_f3;
    void *temp_v0;

    temp_v0 = func_00151330(arg0, 1);
    var_f3 = ((temp_v0 == ((void *)0)) || (var_f3 = 0.0f, ((((UnkObj1580A8_temp_v0 *)temp_v0)->mField40 & 0x40000000) == 0))) ? ((UnkObj1580A8_elem *)(u8 *)(arg0->mField1C))->mField7C : var_f3;
    var_f13 = fparg1;
    if ((temp_v0 == ((void *)0)) || !(((UnkObj1580A8_temp_v0 *)temp_v0)->mField40 & 0x04000000))
    {
        var_f13 -= 1e+02f - ((UnkObj1580A8_elem *)(u8 *)(arg0->mField1C))->mField80;
    }
    return fparg0 + var_f3 + (((var_f13 - var_f3) - arg0->mField64) * 0.5f);
}

void func_00151B98(void *);

/* Synthesized from m2c (0x00158378) */
typedef struct UnkObj158378
{
    char pad00[0x16C];
    void *mField16C; /* 0x16C */
    s32 mField170; /* 0x170 */
} UnkObj158378;
typedef struct UnkObj158378_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
} UnkObj158378_arg1;
typedef struct UnkObj158378_data_00643E1C
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj158378_data_00643E1C;

void func_00158378(UnkObj158378 *arg0, UnkObj158378_arg1 *arg1)
{
    if ((data_00643E1C == ((void *)0)) || (((UnkObj158378_data_00643E1C *)data_00643E1C)->mField04 != 0))
    {
        if (!(arg0 != ((void *)0)))
        {
            func_00151B98(arg1);
        }
        else
        {
            arg0->mField16C = ((void *)0);
            *(void **)&arg0->mField170 = (void *)0;
            if ((arg1 != ((void *)0)) && (arg1->mField2C == arg0))
            {
                arg0->mField16C = arg1;
                arg0->mField170 = (s32) arg1->mField04;
                func_00151B98(arg1);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x001589D8) */
typedef struct UnkObj1589D8_var_s0
{
    char pad00[0x16C];
    void *mField16C; /* 0x16C */
} UnkObj1589D8_var_s0;

void *func_001589D8(void *arg0)
{
    while (arg0 != ((void *)0) && func_00158B28(arg0) && ((UnkObj1589D8_var_s0 *)arg0)->mField16C != 0)
    {
        arg0 = (void *)((UnkObj1589D8_var_s0 *)arg0)->mField16C;
    }
    return arg0;
}
