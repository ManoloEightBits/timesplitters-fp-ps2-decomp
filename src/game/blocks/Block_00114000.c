#include "common/types.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x00114000..0x00117FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void memAlloc(s32);         // 0x001079D8
void func_005DA1B8(void *, s32); // 0x005DA1B8
extern s32 data_0061E610;
extern s32 data_0061E614;
extern s32 data_0061E618;
extern s32 data_0061E61C;
extern s32 read_buffer;
extern s32 data_0061E848;
extern s32 write_buffer;
extern s32 write_len;
extern s32 write_overwriteok;
extern s32 data_0079E5C0;
extern s32 data_0079E5C4;
extern s32 data_0079E5C8;
extern s32 data_0079E5CC;
extern s32 data_0079E5D0;
extern s32 data_0079EC88;
extern s32 data_0079ED0C;
extern s32 data_0079ED10;
extern s32 data_0079ED90;
extern s32 data_0079ED98;

// name: TS2 OPM53 SCUS-97176 symtab mcardEnd (mcard/mcard.c)
void mcardEnd()
{
}

void func_00115F88(s32 arg0, s32 arg1, s32 arg2)
{
    data_0079E5C0 = arg0;
    data_0079E5C4 = arg1;
    data_0079E5C8 = arg2;
    data_0061E610 = 0;
    data_0061E614 = 1;
}

void func_00115FD0(s32 arg0, s32 arg1, s32 arg2)
{
    data_0079E5C0 = arg0;
    data_0079E5C4 = arg1;
    data_0079E5C8 = arg2;
    data_0061E610 = 0;
    data_0061E614 = 1;
}

void func_00116018(s32 arg0, s32 arg1)
{
    data_0061E618 = arg0;
    data_0061E61C = arg1;
}

void func_00116048()
{
    data_0061E614 = 0;
}

void func_00116070()
{
    data_0061E614 = 6;
    data_0061E610 = 0;
}

void func_001160A0(s32 arg0, s32 arg1)
{
    data_0079E5CC = arg0;
    data_0079E5D0 = arg1;
    data_0061E614 = 8;
    data_0061E610 = 0;
}

// name: TS2 OPM53 SCUS-97176 symtab mcardFileExists (mcard/mcard.c)
void mcardFileExists(s32 arg0)
{
    func_005DA1B8(&data_0079ED98, arg0);
    data_0061E614 = 0xA;
    data_0061E610 = 0;
}

// name: TS2 OPM53 SCUS-97176 symtab mcardFileRead (mcard/mcard.c)
void mcardFileRead(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_005DA1B8(&data_0079EC88, arg0);
    read_buffer = arg1;
    data_0061E848 = arg2;
    data_0079ED0C = arg3;
    data_0061E610 = 0;
    data_0061E614 = 0x20;
}

// name: TS2 OPM53 SCUS-97176 symtab mcardFileWrite (mcard/mcard.c)
void mcardFileWrite(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_005DA1B8(&data_0079ED10, arg0);
    write_buffer = arg1;
    write_len = arg2;
    write_overwriteok = arg3;
    data_0079ED90 = arg4;
    data_0061E614 = 0x28;
    data_0061E610 = 0;
}

s32 func_001163E8()
{
    return data_0061E610;
}

void func_00116410(s32 arg0)
{
    data_0061E610 = arg0;
}

s32 func_00116438(s32 arg0)
{
    return arg0 + 8;
}

void func_00116460(s32 arg0)
{
    memAlloc((arg0 + 0x17) & ~0xF);
}

/* Synthesized from m2c (0x00116A90) */
typedef struct UnkObj116A90
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj116A90;
typedef struct UnkObj116A90_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj116A90_arg1;
typedef struct UnkObj116A90_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj116A90_arg2;

s32 func_00116A90(UnkObj116A90 *arg0, UnkObj116A90_arg1 *arg1, UnkObj116A90_arg2 *arg2)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 var_v0;

    temp_f1 = arg0->mField00;
    var_v0 = 0;
    if ((arg1->mField00 <= temp_f1) && (temp_f1 <= arg2->mField00))
    {
        temp_f1_2 = arg0->mField04;
        if ((arg1->mField04 <= temp_f1_2) && (temp_f1_2 <= arg2->mField04))
        {
            temp_f1_3 = arg0->mField08;
            if (arg1->mField08 <= temp_f1_3)
            {
                var_v0 = 1;
                if (!(temp_f1_3 <= arg2->mField08))
                {
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}

void func_00136118(const char *, s32);

/* Synthesized from m2c (0x00114CA8) */
void func_00114CA8(void)
{
    func_00136118("host0:mcard/tssave.ico", 0);
    func_00136118("host0:mcard/tsmaps.ico", 0);
}

extern s32 data_0061E910;
extern s32 data_0061E990;
extern s32 data_0061EA10;
extern s32 data_0061EA90;
extern s32 data_0061EB10;
extern s32 data_0061EB90;
extern s32 data_0066EBD0;
extern s32 data_0066EBD8;
extern s32 data_0066EBE0;
void func_00581170();
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00116548) */
void func_00116548(void)
{
    func_005D9A18(&data_0061E910, "/%s%s%s%s", &data_0066EBD0, &data_0066EBD8, &data_0066EBE0, "-TS3-OPT");
    func_005D9A18(&data_0061EA90, "%s%s", &data_0061E910, &data_0061E910);
    func_005D9A18(&data_0061E990, "/%s%s%s%s", &data_0066EBD0, &data_0066EBD8, &data_0066EBE0, "-TS3-MAP");
    func_005D9A18(&data_0061EB10, "%s%s", &data_0061E990, &data_0061E990);
    func_005D9A18(&data_0061EA10, "/%s%s%s%s", &data_0066EBD0, &data_0066EBD8, &data_0066EBE0, "-TS3-PAT");
    func_005D9A18(&data_0061EB90, "%s%s", &data_0061EA10, &data_0061EA10);
    func_00581170();
}

s32 func_002743C8(s32, s32, s32);

/* Synthesized from m2c (0x001164E8) */
typedef struct UnkObj1164E8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1164E8_elem;

s32 func_001164E8(s32 *arg0, s32 arg1, s32 arg2)
{
    if (*arg0 == arg1)
    {
        return func_002743C8((u8 *)arg0 + 4, arg2, ((UnkObj1164E8_elem *)(u8 *)(((u8 *)arg0 + arg2)))->mField04);
    }
    return 0;
}

void func_00111CB0(s32);
void func_00111D80(s32, f32);
s32 *func_00114348(void);
struct UnkObj114398;
void func_00114398(struct UnkObj114398 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

/* Synthesized from m2c (0x00114530) */
void func_00114530(s32 arg0, s32 *arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_00114348();
    if (temp_v0 == 0)
    {
        func_00111CB0(*arg1);
    }
    else
    {
        func_00111D80(*arg1, 0.0f);
        func_00114398(temp_v0, arg0, *arg1, arg2, 0);
    }
    *arg1 = -1;
}

extern char data_0079EA48;

/* Synthesized from m2c (0x00114C60) */
// name: TS2 OPM53 SCUS-97176 symtab mcardIconClusters (mcard/mcard.c)
s32 mcardIconClusters(s32 arg0)
{
    return (s32) (((*(s32 *)((arg0 * 4) + (u8 *)&data_0079EA48) + 0x3FF) & ~0x3FF) + 0x400) >> 0xA;
}

extern char data_0079E560;

/* Synthesized from m2c (0x00114660) */
typedef struct UnkObj114660_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj114660_var_s0;

void func_00114660(void)
{
    s32 *var_s0;

    var_s0 = &data_0079E560;
    do
    {
        func_00111CB0(((UnkObj114660_var_s0 *)var_s0)->mField04);
        ((UnkObj114660_var_s0 *)var_s0)->mField00 = -1;
        var_s0 = (s32 *)((u8 *)var_s0 + 0xC);
    } while ((s32) var_s0 < (s32) (&data_0079E560 + 0x30));
}

/* Synthesized from m2c (0x001145C8) */
typedef struct UnkObj1145C8_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj1145C8_var_s0;

void func_001145C8(s32 arg0, s32 arg1)
{
    u8 *var_s0;

    if (arg0 >= 0)
    {
        var_s0 = &data_0079E560;
        do
        {
            if (!((((UnkObj1145C8_var_s0 *)var_s0)->mField00 != arg0) || (func_00111CB0(((UnkObj1145C8_var_s0 *)var_s0)->mField04), ((UnkObj1145C8_var_s0 *)var_s0)->mField00 = -1, (arg1 != 0))))
            {
                break;
            }
            var_s0 += 0xC;
        } while ((s32) var_s0 < (s32) (&data_0079E560 + 0x30));
    }
}

s32 func_00111928(void *);
s32 func_00111A00(void *);
void func_00111B00(void *);
void *func_001140A8();
u32 newrnd();

/* Synthesized from m2c (0x001141B0) */
typedef struct UnkObj1141B0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1141B0_arg1;
typedef struct UnkObj1141B0_temp_s1
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1141B0_temp_s1;
typedef struct UnkObj1141B0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj1141B0_sp0;

void func_001141B0(s32 arg0, UnkObj1141B0_arg1 *arg1, f32 fparg0, f32 fparg1)
{
    UnkObj1141B0_sp0 sp0;
    f32 temp_f20;
    f32 var_f0;
    s32 temp_v0_2;
    u32 temp_v0;
    void *temp_s1;

    if (func_00111928(arg1) != 0)
    {
        temp_s1 = func_001140A8();
        temp_v0 = newrnd();
        var_f0 = (f32) (u32) temp_v0;
        temp_f20 = (var_f0 * 2.3283064e-10f * 0.2f) + 0.9f;
        func_00111B00(&sp0);
        sp0.mField28 = 1;
        sp0.mField00 = arg0;
        sp0.mField2C = fparg0;
        sp0.mField14 = temp_f20;
        sp0.mField1C = arg1->mField00;
        sp0.mField20 = arg1->mField04;
        sp0.mField24 = arg1->mField08;
        sp0.mField18 = fparg1;
        temp_v0_2 = func_00111A00(&sp0);
        ((UnkObj1141B0_temp_s1 *)temp_s1)->mField00 = temp_v0_2;
        ((UnkObj1141B0_temp_s1 *)temp_s1)->mField08 = fparg1;
        ((UnkObj1141B0_temp_s1 *)temp_s1)->mField04 = fparg1;
    }
}

/* Synthesized from m2c (0x00116B20) */
typedef struct UnkObj116B20
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj116B20;
typedef struct UnkObj116B20_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj116B20_arg1;
typedef struct UnkObj116B20_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj116B20_arg2;
typedef struct UnkObj116B20_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj116B20_arg3;

// name: TS2 OPM53 SCUS-97176 symtab hittestBoxBox (hittest/hittest.c)
s32 hittestBoxBox(UnkObj116B20 *arg0, UnkObj116B20_arg1 *arg1, UnkObj116B20_arg2 *arg2, UnkObj116B20_arg3 *arg3)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0->mField00 > arg3->mField00) && !(arg1->mField00 < arg2->mField00) && !(arg0->mField04 > arg3->mField04) && !(arg1->mField04 < arg2->mField04) && !(arg0->mField08 > arg3->mField08))
    {
        var_v0 = 1;
        if (arg1->mField08 < arg2->mField08)
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001142D8) */
typedef struct UnkObj1142D8_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj1142D8_var_s0;

void func_001142D8(void)
{
    s32 *var_s0;

    func_005D7F08(&data_0079E560, 0, 0x30);
    var_s0 = &data_0079E560;
    do
    {
        ((UnkObj1142D8_var_s0 *)var_s0)->mField00 = -1;
        ((UnkObj1142D8_var_s0 *)var_s0)->mField04 = -1;
        var_s0 = (s32 *)((u8 *)var_s0 + 0xC);
    } while ((s32) var_s0 < (s32) (&data_0079E560 + 0x30));
}

s32 func_00274328(void *, s32);

/* Synthesized from m2c (0x00116490) */
typedef struct UnkObj116490_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj116490_elem;

void func_00116490(s32 *arg0, s32 arg1, s32 arg2)
{
    *arg0 = arg1;
    char *tmp2 = func_00274328((u8 *)arg0 + 4, arg2);
    ((UnkObj116490_elem *)(u8 *)(((u8 *)arg0 + arg2)))->mField04 = tmp2;
}

void func_00113AC8(f32 *, s32, s32, s32, f32, f32, f32);
f32 func_00114880(s32 arg0, s32 *arg1, f32 fparg0);
s32 func_002752F8(f32 *, f32, f32);

/* Synthesized from m2c (0x001148F8) */
typedef struct UnkObj1148F8_elem
{
    char pad00[0x2A0];
    s32 mField2A0; /* 0x2A0 */
} UnkObj1148F8_elem;

void func_001148F8(s32 arg0, f32 *arg1, s32 arg2, f32 fparg0)
{
    f32 var_f20;
    s32 var_s1;
    s32 var_s2;

    var_f20 = 0.0f;
    if (arg2 != 0)
    {
        var_s2 = 0;
        for (var_s1 = 0; var_s1 < lvnumplayers; var_s1++)
        {
            if (*(s32 *)((u8 *)&players[var_s1] + 4) >= 0)
            {
                var_s2 += 1;
                var_f20 += func_00114880(((UnkObj1148F8_elem *)*(void **)((u8 *)&players[var_s1] + 8))->mField2A0, arg2, fparg0);
            }
        }
        var_f20 /= (f32) var_s2;
    }
    func_002752F8(arg1, var_f20, 0.025f);
    func_00113AC8((u8 *)arg1 + 4, 0, arg0, 0, *arg1, 5e+01f, 1.0f);
}

extern s32 mkdir_overwriteok;
extern s32 mkdir_copyprotect;
extern s32 data_0079E5D8;
extern s32 data_0079E658;
extern s32 data_0079EC80;
void makeIconSys(s32);

/* Synthesized from m2c (0x001160E0) */
// name: TS2 OPM53 SCUS-97176 symtab mcardMkdir (mcard/mcard.c)
void mcardMkdir(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *var_s1;

    var_s1 = NULL;
    switch (arg0)                                   /* irregular */
    {
    case 0:
        var_s1 = (s32 *)&data_0061E910;
        break;
    case 2:
        var_s1 = &data_0061EA10;
        break;
    case 1:
        var_s1 = &data_0061E990;
        break;
    }
    makeIconSys(arg0);
    func_005DA1B8(&data_0079E5D8, var_s1);
    data_0079E658 = arg0;
    mkdir_overwriteok = arg1;
    mkdir_copyprotect = arg2;
    data_0079EC80 = 0;
    data_0061E614 = 0xE;
    data_0061E610 = 0;
    return;
}

/* Synthesized from m2c (0x001161C0) */
// name: TS2 OPM53 SCUS-97176 symtab mcardCheckDir (mcard/mcard.c)
void mcardCheckDir(s32 arg0)
{
    s32 *var_s1;

    var_s1 = NULL;
    switch (arg0)                                   /* irregular */
    {
    case 0:
        var_s1 = (s32 *)&data_0061E910;
        break;
    case 2:
        var_s1 = &data_0061EA10;
        break;
    case 1:
        var_s1 = &data_0061E990;
        break;
    }
    makeIconSys(arg0);
    func_005DA1B8(&data_0079E5D8, var_s1);
    data_0079E658 = arg0;
    data_0079EC80 = 0;
    data_0061E614 = 0x10;
    data_0061E610 = 0;
    return;
}

/* Synthesized from m2c (0x00114880) */
f32 func_00114880(s32 arg0, s32 *arg1, f32 fparg0)
{
    f32 value = 1.0f;
    for (; *arg1 != -0x64; arg1++)
    {
        if (*arg1 == -0x65) value = 0.5f;
        else if (*arg1 == arg0) return value;
    }
    return fparg0;
}

/* Synthesized from m2c (0x00114398) */
typedef struct UnkObj114398
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s16 mField08; /* 0x08 */
} UnkObj114398;

void func_00114398(UnkObj114398 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    if (arg2 >= 0)
    {
        s32 temp_a3 = arg3 != 0;
        s32 flags = arg4 ? (2 | temp_a3) : temp_a3;
        arg0->mField04 = arg2;
        arg0->mField08 = flags;
        arg0->mField00 = arg1;
    }
}

/* Synthesized from m2c (0x00117EA8) */
typedef struct UnkObj117EA8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj117EA8;
typedef struct UnkObj117EA8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj117EA8_arg1;
typedef struct UnkObj117EA8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj117EA8_arg2;
typedef struct UnkObj117EA8_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj117EA8_arg3;
typedef struct UnkObj117EA8_arg4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj117EA8_arg4;

typedef struct UnkObj117EA8_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj117EA8_vec;

void func_00117EA8(UnkObj117EA8 *arg0, UnkObj117EA8_arg1 *arg1, UnkObj117EA8_arg2 *arg2, UnkObj117EA8_arg3 *arg3, UnkObj117EA8_arg4 *arg4)
{
    UnkObj117EA8_vec vec0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;

    temp_f7 = arg3->mField00;
    vec0.x = arg1->mField00 - arg2->mField00;
    vec0.y = arg1->mField04 - arg2->mField04;
    vec0.z = arg1->mField08 - arg2->mField08;
    temp_f5 = (vec0.x * temp_f7) + (vec0.y * arg3->mField04) + (vec0.z * arg3->mField08);
    temp_f6 = arg4->mField00;
    temp_f0_2 = (vec0.x * temp_f6) + (vec0.y * arg4->mField04) + (vec0.z * arg4->mField08);
    arg0->mField00 = (temp_f5 * temp_f7) + (temp_f0_2 * temp_f6);
    arg0->mField04 = (temp_f5 * arg3->mField04) + (temp_f0_2 * arg4->mField04);
    arg0->mField08 = (temp_f5 * arg3->mField08) + (temp_f0_2 * arg4->mField08);
    temp_f2 = (arg0->mField00 * arg0->mField00) + (arg0->mField04 * arg0->mField04) + (arg0->mField08 * arg0->mField08);
    if (1e-07f < temp_f2)
    {
        temp_f0_3 = rsqrtf(1.0f, temp_f2);
        arg0->mField00 *= temp_f0_3;
        arg0->mField04 *= temp_f0_3;
        arg0->mField08 *= temp_f0_3;
    }
}

extern s32 data_0079EA28;
extern s32 data_0079EA38;
s32 func_00135C88(const char *, s32, void *);

/* Synthesized from m2c (0x00114CE8) */
typedef struct UnkObj114CE8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj114CE8_elem;

void mcardReset(void)
{
    void *tmp1 = &data_0079EA28;
    (*(s32 **)((u8 *)tmp1)) = "tssave.ico";
    (*(s32 **)((u8 *)tmp1 + 4)) = "tsmaps.ico";
    (*(s32 **)((u8 *)tmp1 + 8)) = "tsmaps.ico";
    ((UnkObj114CE8_elem *)(u8 *)(&data_0079EA38))->mField00 = func_00135C88("host0:mcard/tssave.ico", 1, &data_0079EA48);
    ((UnkObj114CE8_elem *)(u8 *)(&data_0079EA38))->mField04 = func_00135C88("host0:mcard/tsmaps.ico", 1, &data_0079EA48 + 4);
    ((UnkObj114CE8_elem *)(u8 *)(&data_0079EA38))->mField08 = 0;
}

/* Synthesized from m2c (0x00114348) */
s32 *func_00114348(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        if (((s32 *)&data_0079E560)[i * 3] == -1)
        {
            return &((s32 *)&data_0079E560)[i * 3];
        }
    }
    return ((void *)0);
}

/* Synthesized from m2c (0x00116688) */
typedef struct UnkObj116688
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj116688;

f32 hittestMoveCircleToPoint(UnkObj116688 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6)
{
    f32 dx, dy, side, half, dist;
    f32 nx, ny, scale;

    dy = fparg6 - fparg1;
    dx = fparg5 - fparg0;
    side = (dy * fparg3) - (dx * fparg4);
    if (!(fparg2 < side) && !(fparg2 < -side))
    {
        half = sqrtf((fparg2 + side) * (fparg2 - side));
        dist = (dx * fparg3) + (dy * fparg4);
        dist -= half;
        if (-1e-05f < dist && dist < 0.0f)
        {
            dist = 0.0f;
        }
        if (dist < 0.0f)
        {
            if (arg0 != NULL)
            {
                arg0->mField00 = -fparg3;
                arg0->mField04 = -fparg4;
            }
            if ((dist * dist) + (side * side) < (fparg2 * fparg2) - 1e-05f)
            {
                dist = 0.0f;
            }
            else
            {
                dist = 3.4028235e+38f;
            }
        }
        else if (arg0 != NULL)
        {
            nx = (side * fparg4) - (half * fparg3);
            ny = (side * -fparg3) - (half * fparg4);
            scale = 1.0f / sqrtf((nx * nx) + (ny * ny));
            arg0->mField00 = nx * scale;
            arg0->mField04 = ny * scale;
        }
    }
    else
    {
        dist = 3.4028235e+38f;
    }
    return dist;
}
