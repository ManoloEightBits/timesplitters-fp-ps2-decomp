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
f32 func_00158070(void *, f32, f32);
f32 func_001580A8(void *, f32, f32);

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
void func_00159A60(void *, s32, s32);

/* Synthesized from m2c (0x00159BB8) */
typedef struct UnkObj159BB8_data_00643E20
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj159BB8_data_00643E20;

void func_00159BB8(s32 arg0)
{
    func_00159A60(data_00643E20, 2, arg0);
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

void *func_00159360();

/* Synthesized from m2c (0x001594C8) */
typedef struct UnkObj1594C8_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1594C8_temp_v0;

void func_001594C8(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_v0;

    temp_v0 = func_00159360();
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
void func_0010AAA8(s32);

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
void func_00151330(s32, s32);
s32 func_001589D8(s32);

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

void func_00158A80(s32);

/* Synthesized from m2c (0x00158AE0) */
typedef struct UnkObj158AE0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj158AE0_elem;

void func_00158AE0(void)
{
    func_00158A80(((UnkObj158AE0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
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
