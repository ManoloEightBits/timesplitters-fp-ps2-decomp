#include "common/types.h"
#include "game/prop.h"
#include "game/player.h"

// Functions of 0x004D0000..0x004D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004D29C8()
{
}

void func_004D29E8()
{
}

void func_004D2B58()
{
}

void func_004D3908()
{
}

void func_004D3928()
{
}

/* Synthesized from m2c (0x004D0E58) */
typedef struct UnkObj4D0E58
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D0E58;
typedef struct UnkObj4D0E58_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D0E58_arg1;
typedef struct UnkObj4D0E58_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D0E58_arg2;

s32 func_004D0E58(UnkObj4D0E58 *arg0, UnkObj4D0E58_arg1 *arg1, UnkObj4D0E58_arg2 *arg2)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 var_v0;

    temp_f1 = arg0->mField00;
    var_v0 = 0;
    if ((arg1->mField00 < temp_f1) && (temp_f1 < arg2->mField00))
    {
        temp_f1_2 = arg0->mField04;
        if ((arg1->mField04 < temp_f1_2) && (temp_f1_2 < arg2->mField04))
        {
            temp_f1_3 = arg0->mField08;
            if (arg1->mField08 < temp_f1_3)
            {
                var_v0 = 1;
                if (!(temp_f1_3 < arg2->mField08))
                {
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}

void func_0039A870(s32);
void func_004CFA58();
void func_004DB0C0(s32);
void func_004DB128(s32);

/* Synthesized from m2c (0x004D02B8) */
typedef struct UnkObj4D02B8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4D02B8;

s32 func_004D02B8(UnkObj4D02B8 *arg0)
{
    func_0039A870(arg0->mField7C);
    return 0;
}

/* Synthesized from m2c (0x004D2578) */
typedef struct UnkObj4D2578
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj4D2578;

s32 func_004D2578(UnkObj4D2578 *arg0)
{
    func_004DB0C0(arg0->mField08);
    arg0->mField18 = 3;
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D25C8) */
typedef struct UnkObj4D25C8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj4D25C8;

s32 func_004D25C8(UnkObj4D25C8 *arg0)
{
    func_004DB128(arg0->mField08);
    arg0->mField18 = 8;
    func_004CFA58(arg0);
    return 0;
}

extern void * data_0083138C;

/* Synthesized from m2c (0x004D0D80) */
typedef struct UnkObj4D0D80_data_0083138C
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj4D0D80_data_0083138C;

s32 func_004D0D80(s32 arg0)
{
    return ((UnkObj4D0D80_data_0083138C *)data_0083138C)->mFieldB0 + (arg0 * 0x58);
}

s32 func_0039A798();
void func_0039A7C8(s32);
void func_0039A870(s32);
typedef struct UnkObj4D02E8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4D02E8;
s32 func_004D02E8(UnkObj4D02E8 *arg0)
{
    s32 temp_s0;

    temp_s0 = arg0->mField7C;
    if (func_0039A798() != 0)
    {
        func_0039A870(temp_s0);
    }
    else
    {
        func_0039A7C8(temp_s0);
    }
    return 0;
}

void func_001AE160(void *, s32);

/* Synthesized from m2c (0x004D0160) */
typedef struct UnkObj4D0160_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4D0160_arg1;
typedef struct UnkObj4D0160_temp_t1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4D0160_temp_t1;

void func_004D0160(s32 arg0, UnkObj4D0160_arg1 *arg1)
{
    s32 var_t2;
    void *temp_t1;

    var_t2 = 0;
    temp_t1 = arg1->mField7C;
    switch (arg0)                                   /* irregular */
    {
    case 11:
        var_t2 = ((UnkObj4D0160_temp_t1 *)temp_t1)->mField18 == 0;
        break;
    case 21:
        var_t2 = 1;
        break;
    case 20:
        var_t2 = ((UnkObj4D0160_temp_t1 *)temp_t1)->mField18 != 0;
        break;
    }
    if (var_t2 != 0)
    {
        func_001AE160(arg1, 0);
    }
}

/* Synthesized from m2c (0x004D0340) */
typedef struct UnkObj4D0340
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4D0340;

s32 func_004D0340(UnkObj4D0340 *arg0)
{
    func_0039A7C8(arg0->mField7C);
    return 0;
}

void *func_004D06F8(s32);

/* Synthesized from m2c (0x004D07F0) */
typedef struct UnkObj4D07F0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4D07F0;
typedef struct UnkObj4D07F0_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4D07F0_temp_v0;

s32 func_004D07F0(UnkObj4D07F0 *arg0)
{
    void *temp_v0;

    temp_v0 = func_004D06F8(arg0->mField14);
    if (temp_v0 != ((void *)0))
    {
        func_004CFA58(arg0);
        ((UnkObj4D07F0_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj4D07F0_temp_v0 *)temp_v0)->mField28 | 3);
    }
    return 0;
}

void func_0028C6D0(s32);

/* Synthesized from m2c (0x004D0B50) */
typedef struct UnkObj4D0B50
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0x7];
    s32 mField14; /* 0x14 */
} UnkObj4D0B50;

s32 func_004D0B50(UnkObj4D0B50 *arg0)
{
    func_0028C6D0(arg0->mField14);
    arg0->mField0C = (u8) (arg0->mField0C | 2);
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D2558) */
void func_004D2558(void)
{

}

/* Synthesized from m2c (0x004D3218) */
void func_004D3218(void)
{

}

extern s32 updateframesi;
void func_004CE228();
void func_004D8768(void *);

/* Synthesized from m2c (0x004D3C58) */
void func_004D3C58(void)
{
    s32 temp_s1;

    temp_s1 = updateframesi;
    updateframesi = 1;
    func_004D8768(func_004CE228);
    updateframesi = temp_s1;
}

s32 func_004D2928();
void func_004CF4F8();

/* Synthesized from m2c (0x004D2960) */
typedef struct UnkObj4D2960_data_0083138C
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4D2960_data_0083138C;
typedef struct UnkObj4D2960_temp_s0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj4D2960_temp_s0;

void func_004D2960(s32 arg0, s32 arg1)
{
    s32 temp_t2;
    void *temp_s0;

    temp_t2 = ((UnkObj4D2960_data_0083138C *)data_0083138C)->mField80;
    temp_s0 = ((UnkObj4D2960_data_0083138C *)data_0083138C)->mField84 + (temp_t2 * 0x28) + 4;
    ((UnkObj4D2960_data_0083138C *)data_0083138C)->mField80 = (s32) (temp_t2 + 1);
    func_004CF4F8(arg0, arg1, temp_s0);
    ((UnkObj4D2960_temp_s0 *)temp_s0)->mField10 = func_004D2928;
}

extern s32 data_006A7DA0;
void func_00226E50(s32, s32);
s32 func_004B9108(void *, s32);

/* Synthesized from m2c (0x004D2B78) */
typedef struct UnkObj4D2B78
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D2B78;
typedef struct UnkObj4D2B78_temp_s1
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj4D2B78_temp_s1;

s32 func_004D2B78(UnkObj4D2B78 *arg0)
{
    s32 *var_s0;
    s32 temp_v0;
    s32 var_s2;
    void *temp_s1;

    var_s2 = 0;
    temp_s1 = data_006A7DA0 + (arg0->mField08 * 0x8C);
    if (((UnkObj4D2B78_temp_s1 *)temp_s1)->mField70 > 0)
    {
        var_s0 = temp_s1 + 0x24;
        do
        {
            temp_v0 = func_004B9108(temp_s1, var_s2);
            var_s2 += 1;
            func_00226E50(temp_v0, *var_s0);
            var_s0 = (s32 *)((u8 *)var_s0 + 8);
        } while (var_s2 < ((UnkObj4D2B78_temp_s1 *)temp_s1)->mField70);
    }
    func_004CFA58(arg0);
    return 0;
}

s32 func_004B90D0(void *);

/* Synthesized from m2c (0x004D2C20) */
typedef struct UnkObj4D2C20
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D2C20;
typedef struct UnkObj4D2C20_temp_s1
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj4D2C20_temp_s1;

s32 func_004D2C20(UnkObj4D2C20 *arg0)
{
    s32 *var_s0;
    s32 var_s2;
    void *temp_s1;

    var_s2 = 0;
    temp_s1 = data_006A7DA0 + (arg0->mField08 * 0x8C);
    if (((UnkObj4D2C20_temp_s1 *)temp_s1)->mField70 > 0)
    {
        var_s0 = temp_s1 + 0x24;
        do
        {
            var_s2 += 1;
            func_00226E50(func_004B90D0(temp_s1), *var_s0);
            var_s0 = (s32 *)((u8 *)var_s0 + 8);
        } while (var_s2 < ((UnkObj4D2C20_temp_s1 *)temp_s1)->mField70);
    }
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D3948) */
typedef struct UnkObj4D3948_data_0083138C
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4D3948_data_0083138C;

void func_004D3948(s32 arg0, s32 arg1)
{
    s32 temp_t2;

    temp_t2 = ((UnkObj4D3948_data_0083138C *)data_0083138C)->mField88;
    ((UnkObj4D3948_data_0083138C *)data_0083138C)->mField88 = (s32) (temp_t2 + 1);
    func_004CF4F8(arg0, arg1, ((UnkObj4D3948_data_0083138C *)data_0083138C)->mField8C + (temp_t2 * 0x24));
}

void func_004D3990();

/* Synthesized from m2c (0x004D3B00) */
typedef struct UnkObj4D3B00_data_0083138C
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4D3B00_data_0083138C;
typedef struct UnkObj4D3B00_temp_s0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj4D3B00_temp_s0;

void func_004D3B00(s32 arg0, s32 arg1)
{
    s32 temp_t2;
    void *temp_s0;

    temp_t2 = ((UnkObj4D3B00_data_0083138C *)data_0083138C)->mField88;
    temp_s0 = ((UnkObj4D3B00_data_0083138C *)data_0083138C)->mField8C + (temp_t2 * 0x24);
    ((UnkObj4D3B00_data_0083138C *)data_0083138C)->mField88 = (s32) (temp_t2 + 1);
    func_004CF4F8(arg0, arg1, temp_s0);
    ((UnkObj4D3B00_temp_s0 *)temp_s0)->mField10 = func_004D3990;
}

/* Synthesized from m2c (0x004D0E00) */
typedef struct UnkObj4D0E00
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D0E00;

s32 func_004D0E00(UnkObj4D0E00 *arg0)
{
    s32 *var_a0;
    s32 temp_t0;
    s32 var_t1;
    s32 var_v0;

    temp_t0 = arg0->mField04;
    var_v0 = 0;
    if (temp_t0 > 0)
    {
        var_a0 = ((u8 *)arg0) + 0x30;
        var_t1 = temp_t0;
        do
        {
            var_t1 -= 1;
            if (*var_a0 != 0)
            {
                var_v0 = (var_v0 + 1);
            }
            else
            {
                var_v0 = var_v0;
            }
            var_a0 = (s32 *)((u8 *)var_a0 + 4);
        } while (var_t1 != 0);
    }
    return var_v0 == temp_t0;
}

/* Synthesized from m2c (0x004D1498) */
typedef struct UnkObj4D1498_data_0083138C
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4D1498_data_0083138C;

void func_004D1498(s32 arg0, s32 arg1)
{
    s32 temp_t2;

    temp_t2 = ((UnkObj4D1498_data_0083138C *)data_0083138C)->mField88;
    ((UnkObj4D1498_data_0083138C *)data_0083138C)->mField88 = (s32) (temp_t2 + 1);
    func_004CF4F8(arg0, arg1, ((UnkObj4D1498_data_0083138C *)data_0083138C)->mField8C + (temp_t2 * 0x24));
    return;
}

/* Synthesized from m2c (0x004D0608) */
typedef struct UnkObj4D0608
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0xB];
    s32 mField18; /* 0x18 */
} UnkObj4D0608;

s32 func_004D0608(UnkObj4D0608 *arg0)
{
    s32 var_v0;

    if (arg0->mField0C & 0x10)
    {
        arg0->mField18 = 1;
        func_004CFA58(arg0);
        var_v0 = 2;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D0918) */
typedef struct UnkObj4D0918
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0xB];
    s32 mField18; /* 0x18 */
} UnkObj4D0918;

s32 func_004D0918(UnkObj4D0918 *arg0)
{
    s32 var_v0;

    if (arg0->mField0C & 2)
    {
        arg0->mField18 = 3;
        func_004CFA58(arg0);
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D0BA0) */
typedef struct UnkObj4D0BA0
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
} UnkObj4D0BA0;

s32 func_004D0BA0(UnkObj4D0BA0 *arg0)
{
    arg0->mField0C = (u8) (arg0->mField0C | 4);
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D14E8) */
typedef struct UnkObj4D14E8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj4D14E8;
typedef struct UnkObj4D14E8_data_0083138C
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj4D14E8_data_0083138C;
typedef struct UnkObj4D14E8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D14E8_elem;

s32 func_004D14E8(UnkObj4D14E8 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (((UnkObj4D14E8_elem *)(u8 *)(((arg0->mField08 * 0x10) + ((UnkObj4D14E8_data_0083138C *)data_0083138C)->mFieldA0)))->mField04 >= arg0->mField14)
    {
        func_004CFA58(arg0);
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D1830) */
typedef struct UnkObj4D1830
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D1830;
typedef struct UnkObj4D1830_data_0083138C
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj4D1830_data_0083138C;
typedef struct UnkObj4D1830_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D1830_temp_t2;

s32 func_004D1830(UnkObj4D1830 *arg0)
{
    void *temp_t2;

    temp_t2 = (arg0->mField08 * 0x10) + ((UnkObj4D1830_data_0083138C *)data_0083138C)->mFieldA0;
    ((UnkObj4D1830_temp_t2 *)temp_t2)->mField08 = (s32) (((UnkObj4D1830_temp_t2 *)temp_t2)->mField08 | 2);
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D1880) */
typedef struct UnkObj4D1880
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D1880;
typedef struct UnkObj4D1880_data_0083138C
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj4D1880_data_0083138C;
typedef struct UnkObj4D1880_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D1880_temp_t2;

s32 func_004D1880(UnkObj4D1880 *arg0)
{
    void *temp_t2;

    temp_t2 = (arg0->mField08 * 0x10) + ((UnkObj4D1880_data_0083138C *)data_0083138C)->mFieldA0;
    ((UnkObj4D1880_temp_t2 *)temp_t2)->mField08 = (s32) (((UnkObj4D1880_temp_t2 *)temp_t2)->mField08 & ~2);
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D18D8) */
typedef struct UnkObj4D18D8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D18D8;
typedef struct UnkObj4D18D8_data_0083138C
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj4D18D8_data_0083138C;
typedef struct UnkObj4D18D8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D18D8_elem;

s32 func_004D18D8(UnkObj4D18D8 *arg0)
{
    ((UnkObj4D18D8_elem *)(u8 *)(((arg0->mField08 * 0x10) + ((UnkObj4D18D8_data_0083138C *)data_0083138C)->mFieldA0)))->mField04 = 0;
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D1B30) */
typedef struct UnkObj4D1B30
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj4D1B30;
typedef struct UnkObj4D1B30_data_0083138C
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
} UnkObj4D1B30_data_0083138C;
typedef struct UnkObj4D1B30_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D1B30_elem;

s32 func_004D1B30(UnkObj4D1B30 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (((UnkObj4D1B30_elem *)(u8 *)(((arg0->mField08 * 0x10) + ((UnkObj4D1B30_data_0083138C *)data_0083138C)->mField98)))->mField04 >= arg0->mField14)
    {
        func_004CFA58(arg0);
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D1ED8) */
typedef struct UnkObj4D1ED8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj4D1ED8;
typedef struct UnkObj4D1ED8_data_0083138C
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
} UnkObj4D1ED8_data_0083138C;
typedef struct UnkObj4D1ED8_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D1ED8_temp_t2;

s32 func_004D1ED8(UnkObj4D1ED8 *arg0)
{
    void *temp_t2;

    temp_t2 = (arg0->mField08 * 0x10) + ((UnkObj4D1ED8_data_0083138C *)data_0083138C)->mField98;
    ((UnkObj4D1ED8_temp_t2 *)temp_t2)->mField04 = (s32) (((UnkObj4D1ED8_temp_t2 *)temp_t2)->mField04 + arg0->mField14);
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D1F30) */
typedef struct UnkObj4D1F30
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj4D1F30;
typedef struct UnkObj4D1F30_data_0083138C
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
} UnkObj4D1F30_data_0083138C;
typedef struct UnkObj4D1F30_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D1F30_temp_t2;

s32 func_004D1F30(UnkObj4D1F30 *arg0)
{
    void *temp_t2;

    temp_t2 = (arg0->mField08 * 0x10) + ((UnkObj4D1F30_data_0083138C *)data_0083138C)->mField98;
    ((UnkObj4D1F30_temp_t2 *)temp_t2)->mField04 = (s32) (((UnkObj4D1F30_temp_t2 *)temp_t2)->mField04 - arg0->mField14);
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D1F88) */
typedef struct UnkObj4D1F88
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D1F88;
typedef struct UnkObj4D1F88_data_0083138C
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
} UnkObj4D1F88_data_0083138C;
typedef struct UnkObj4D1F88_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D1F88_elem;

s32 func_004D1F88(UnkObj4D1F88 *arg0)
{
    ((UnkObj4D1F88_elem *)(u8 *)(((arg0->mField08 * 0x10) + ((UnkObj4D1F88_data_0083138C *)data_0083138C)->mField98)))->mField04 = 0;
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D21E8) */
typedef struct UnkObj4D21E8
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4D21E8;
typedef struct UnkObj4D21E8_data_0083138C
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4D21E8_data_0083138C;

s32 func_004D21E8(UnkObj4D21E8 *arg0)
{
    if (((UnkObj4D21E8_data_0083138C *)data_0083138C)->mFieldA4 >= arg0->mField14)
    {
        func_004CFA58(arg0);
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x004D2238) */
typedef struct UnkObj4D2238
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4D2238;
typedef struct UnkObj4D2238_data_0083138C
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4D2238_data_0083138C;

s32 func_004D2238(UnkObj4D2238 *arg0)
{
    if (((UnkObj4D2238_data_0083138C *)data_0083138C)->mFieldA4 < arg0->mField14)
    {
        func_004CFA58(arg0);
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x004D23B8) */
typedef struct UnkObj4D23B8
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4D23B8;
typedef struct UnkObj4D23B8_data_0083138C
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4D23B8_data_0083138C;

s32 func_004D23B8(UnkObj4D23B8 *arg0)
{
    ((UnkObj4D23B8_data_0083138C *)data_0083138C)->mFieldA4 = (s32) (((UnkObj4D23B8_data_0083138C *)data_0083138C)->mFieldA4 + arg0->mField14);
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D2400) */
typedef struct UnkObj4D2400
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4D2400;
typedef struct UnkObj4D2400_data_0083138C
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4D2400_data_0083138C;

s32 func_004D2400(UnkObj4D2400 *arg0)
{
    ((UnkObj4D2400_data_0083138C *)data_0083138C)->mFieldA4 = (s32) (((UnkObj4D2400_data_0083138C *)data_0083138C)->mFieldA4 - arg0->mField14);
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D2448) */
typedef struct UnkObj4D2448_data_0083138C
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4D2448_data_0083138C;

s32 func_004D2448(s32 arg0)
{
    ((UnkObj4D2448_data_0083138C *)data_0083138C)->mFieldA4 = 0;
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D36F0) */
typedef struct UnkObj4D36F0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4D36F0;

s32 func_004D36F0(UnkObj4D36F0 *arg0)
{
    func_004CFA58(arg0);
    arg0->mField18 = 1;
    return 1;
}

/* Synthesized from m2c (0x004D2288) */
typedef struct UnkObj4D2288
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4D2288;
typedef struct UnkObj4D2288_data_0083138C
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4D2288_data_0083138C;

s32 func_004D2288(UnkObj4D2288 *arg0)
{
    if (arg0->mField14 < ((UnkObj4D2288_data_0083138C *)data_0083138C)->mFieldA4)
    {
        func_004CFA58(arg0);
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x004D2928) */
typedef struct UnkObj4D2928
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4D2928;

s32 func_004D2928(UnkObj4D2928 *arg0)
{
    arg0->mField18 = 1;
    func_004CFA58(arg0);
    return 2;
}

extern s32 lvlevelnum;
extern char data_006B6F48;
void *lvGetLevelSetup(s32);
s32 func_00479C30(s32);
s32 func_004CEA70(s32, s32, s32, s32);
s32 func_004CEB58(s32, s32);

/* Synthesized from m2c (0x004D3730) */
typedef struct UnkObj4D3730
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj4D3730;
typedef struct UnkObj4D3730_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D3730_temp_s2;
typedef struct UnkObj4D3730_temp_s5
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x60];
    s32 mField84; /* 0x84 */
} UnkObj4D3730_temp_s5;
typedef struct UnkObj4D3730_temp_v0_2
{
    char pad00[0x128];
    s32 mField128; /* 0x128 */
    char pad12C[0x4];
    s32 mField130; /* 0x130 */
} UnkObj4D3730_temp_v0_2;
typedef struct UnkObj4D3730_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D3730_elem;

s32 func_004D3730(UnkObj4D3730 *arg0)
{
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_s2;
    void *temp_s5;
    void *temp_v0_2;

    temp_v0_2 = lvGetLevelSetup(lvlevelnum);
    temp_s5 = ((UnkObj4D3730_temp_v0_2 *)temp_v0_2)->mField128 + (arg0->mField08 * 0x8C);
    temp_a0 = ((UnkObj4D3730_temp_s5 *)temp_s5)->mField84;
    temp_s2 = ((UnkObj4D3730_temp_v0_2 *)temp_v0_2)->mField130 + (arg0->mField00 * 0xB4);
    temp_s1 = ((UnkObj4D3730_elem *)(u8 *)(((temp_a0 * 0xC4) + &data_006B6F48)))->mField08;
    temp_v0_3 = func_00479C30(temp_a0);
    temp_s3 = func_004CEB58(temp_s1, temp_v0_3);
    temp_v0_4 = func_004CEA70(temp_s1, 0, 1, temp_v0_3);
    switch (((UnkObj4D3730_temp_s2 *)temp_s2)->mField08)
    {
    case 9:
        if (temp_s3 >= ((UnkObj4D3730_temp_s5 *)temp_s5)->mField20)
        {
            return func_004D36F0(arg0);
        }
        break;
    case 8:
        if (temp_s3 >= temp_v0_4)
        {
            return func_004D36F0(arg0);
        }
        break;
    }
    return temp_v0_4 == temp_s3;
}

void func_001A6BA0(void *, s32);
void func_001A6D88(void *);
s32 func_001A7008();

/* Synthesized from m2c (0x004D3050) */
typedef struct UnkObj4D3050
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4D3050;
typedef struct UnkObj4D3050_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4D3050_temp_s1;

void func_004D3050(UnkObj4D3050 *arg0)
{
    s32 temp_t2;
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    if (func_001A7008() != 0)
    {
        func_001A6D88(arg0);
        return;
    }
    temp_t2 = ((UnkObj4D3050_temp_s1 *)temp_s1)->mField0C;
    if (temp_t2 & 2)
    {
        ((UnkObj4D3050_temp_s1 *)temp_s1)->mField0C = (s32) (temp_t2 & ~2);
    }
    func_001A6BA0(arg0, 1);
}

/* Synthesized from m2c (0x004D0EE8) */
typedef struct UnkObj4D0EE8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj4D0EE8;
typedef struct UnkObj4D0EE8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4D0EE8_sp0;

s32 func_004D0EE8(UnkObj4D0EE8 *arg0, s32 arg1, s32 arg2)
{
    UnkObj4D0EE8_sp0 sp0;

    sp0.mField00 = arg0->mField64 + arg0->mField1A8;
    sp0.mField04 = arg0->mField68 + arg0->mField1AC;
    sp0.mField08 = arg0->mField6C + arg0->mField1B0;
    return func_004D0E58(&sp0, arg1, arg2) != 0;
}

void *func_004CE5E8();

/* Synthesized from m2c (0x004D0DB8) */
typedef struct UnkObj4D0DB8_data_0083138C
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj4D0DB8_data_0083138C;
typedef struct UnkObj4D0DB8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D0DB8_elem;

s32 func_004D0DB8(void)
{
    char *tmp1 = (func_004CE5E8());
    return ((UnkObj4D0DB8_data_0083138C *)data_0083138C)->mFieldB0 + (((UnkObj4D0DB8_elem *)(u8 *)tmp1)->mField08 * 0x58);
}

/* Synthesized from m2c (0x004D1548) */
typedef struct UnkObj4D1548
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj4D1548;
typedef struct UnkObj4D1548_data_0083138C
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj4D1548_data_0083138C;
typedef struct UnkObj4D1548_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D1548_elem;

s32 func_004D1548(UnkObj4D1548 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    void *tmp2 = ((((UnkObj4D1548_data_0083138C *)data_0083138C))->mFieldA0 + (arg0->mField08 * 0x10));
    if (((UnkObj4D1548_elem *)(u8 *)tmp2)->mField04 < arg0->mField14)
    {
        func_004CFA58(arg0);
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D1B90) */
typedef struct UnkObj4D1B90
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj4D1B90;
typedef struct UnkObj4D1B90_data_0083138C
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
} UnkObj4D1B90_data_0083138C;
typedef struct UnkObj4D1B90_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D1B90_elem;

s32 func_004D1B90(UnkObj4D1B90 *arg0)
{
    UnkObj4D1B90_data_0083138C *tmp2 = ((((UnkObj4D1B90_data_0083138C *)data_0083138C))->mField98 + (arg0->mField08 * 0x10));
    if (((UnkObj4D1B90_elem *)(u8 *)tmp2)->mField04 == arg0->mField14)
    {
        func_004CFA58(arg0);
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x004D1BE8) */
typedef struct UnkObj4D1BE8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj4D1BE8;
typedef struct UnkObj4D1BE8_data_0083138C
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
} UnkObj4D1BE8_data_0083138C;
typedef struct UnkObj4D1BE8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D1BE8_elem;

s32 func_004D1BE8(UnkObj4D1BE8 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    void *tmp2 = ((((UnkObj4D1BE8_data_0083138C *)data_0083138C))->mField98 + (arg0->mField08 * 0x10));
    if (((UnkObj4D1BE8_elem *)(u8 *)tmp2)->mField04 < arg0->mField14)
    {
        func_004CFA58(arg0);
        var_v0 = 1;
    }
    return var_v0;
}

void hudAddMessage(s32, s32, s32, f32);

/* Synthesized from m2c (0x004D2A08) */
typedef struct UnkObj4D2A08
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4D2A08;
typedef struct UnkObj4D2A08_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D2A08_elem;

s32 func_004D2A08(UnkObj4D2A08 *arg0)
{
    s32 temp_a0;
    s32 var_s2;

    for (var_s2 = 0; var_s2 < lvnumplayers; var_s2++)
    {
        func_004CFA58(arg0);
        temp_a0 = ((UnkObj4D2A08_elem *)(u8 *)((((var_s2 * 0x1430)) + (s32)players)))->mField04;
        hudAddMessage(temp_a0, 2, arg0->mField14, 0.0f);
    }
    arg0->mField18 = 3;
    return 0;
}

void func_001AD0F0(void *, s32);
void func_001AD268(void *, s32);

/* Synthesized from m2c (0x004D01F0) */
typedef struct UnkObj4D01F0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x18];
    void *mField7C; /* 0x7C */
} UnkObj4D01F0;
typedef struct UnkObj4D01F0_arg1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj4D01F0_arg1;
typedef struct UnkObj4D01F0_temp_a7
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xCC];
    s32 mFieldD8; /* 0xD8 */
} UnkObj4D01F0_temp_a7;

void func_004D01F0(UnkObj4D01F0 *arg0, UnkObj4D01F0_arg1 *arg1)
{
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t3;
    void *temp_a7;

    if ((arg0 != ((void *)0)) && (temp_t2 = arg1->mField1C, (temp_t2 != 0)))
    {
        temp_a7 = arg0->mField7C;
        if (arg1->mField18 != 0)
        {
            temp_t2_2 = ((UnkObj4D01F0_temp_a7 *)temp_a7)->mField08;
            if (temp_t2_2 & 0x20)
            {
                ((UnkObj4D01F0_temp_a7 *)temp_a7)->mField08 = (s32) ((temp_t2_2 & ~0x20) | 1);
            }
            func_001AD0F0(arg1, arg0->mField60);
            return;
        }
        temp_t3 = ((UnkObj4D01F0_temp_a7 *)temp_a7)->mFieldD8;
        if ((temp_t3 != 0) && (temp_t3 == temp_t2))
        {
            ((UnkObj4D01F0_temp_a7 *)temp_a7)->mField08 = (s32) ((((UnkObj4D01F0_temp_a7 *)temp_a7)->mField08 & ~1) | 0x20);
            func_001AD268(arg1, arg0->mField60);
        }
    }
}

void func_001AF010(void *);
void func_001B18D0(void *);

/* Synthesized from m2c (0x004D00A0) */
typedef struct UnkObj4D00A0
{
    char pad00[0x14];
    u32 mField14; /* 0x14 */
} UnkObj4D00A0;
typedef struct UnkObj4D00A0_temp_t1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4D00A0_temp_t1;
typedef struct UnkObj4D00A0_var_s0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj4D00A0_var_s0;
typedef struct UnkObj4D00A0_sp0
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    void *mField28; /* 0x28 */
    char pad2C[0x34];
} UnkObj4D00A0_sp0;

s32 func_004D00A0(UnkObj4D00A0 *arg0)
{
    UnkObj4D00A0_sp0 sp0;
    u32 temp_a7;
    u32 temp_t0;
    void *temp_t1;
    void *var_s0;

    var_s0 = propFromHandle64A4D4((u32 *)&arg0->mField14);
    if (var_s0 != ((void *)0))
    {
        if (((UnkObj4D00A0_var_s0 *)var_s0)->mField1CC > 0.0f)
        {
            func_004CFA58();
            func_001AF010(&sp0);
            sp0.mField28 = var_s0 + 0x64;
            sp0.mField00 = var_s0;
            sp0.mField20 = ((UnkObj4D00A0_var_s0 *)var_s0)->mField1CC + 0.1f;
            func_001B18D0(&sp0);
        }
    }
    return 0;
}

void *padPtrFromExtref(s32);

/* Synthesized from m2c (0x004D0650) */
typedef struct UnkObj4D0650
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj4D0650;
typedef struct UnkObj4D0650_data_0083138C
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4D0650_data_0083138C;
typedef struct UnkObj4D0650_temp_s0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4D0650_temp_s0;
typedef struct UnkObj4D0650_elem
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj4D0650_elem;

void func_004D0650(UnkObj4D0650 *arg0, s32 arg1)
{
    s32 temp_t2;
    void *temp_s0;

    temp_t2 = ((UnkObj4D0650_data_0083138C *)data_0083138C)->mField80;
    ((UnkObj4D0650_data_0083138C *)data_0083138C)->mField80 = (s32) (temp_t2 + 1);
    temp_s0 = ((UnkObj4D0650_data_0083138C *)data_0083138C)->mField84 + (temp_t2 * 0x28) + 4;
    func_004CF4F8(arg0, arg1, temp_s0);
    temp_t2 = arg0->mField10;
    if (temp_t2 >= 0x1F41)
    {
        ((UnkObj4D0650_temp_s0 *)temp_s0)->mField14 = (s32) ((UnkObj4D0650_elem *)(u8 *)(padPtrFromExtref(temp_t2)))->mField08;
    }
    else
    {
        ((UnkObj4D0650_temp_s0 *)temp_s0)->mField14 = temp_t2;
    }
    if (arg0->mField08 == 7)
    {
        ((UnkObj4D0650_temp_s0 *)temp_s0)->mField10 = func_004D0608;
    }
    return;
}

/* Synthesized from m2c (0x004D0858) */
typedef struct UnkObj4D0858
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj4D0858;
typedef struct UnkObj4D0858_data_0083138C
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4D0858_data_0083138C;
typedef struct UnkObj4D0858_temp_s0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4D0858_temp_s0;
typedef struct UnkObj4D0858_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4D0858_temp_v0;
typedef struct UnkObj4D0858_elem
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj4D0858_elem;

void func_004D0858(UnkObj4D0858 *arg0, s32 arg1)
{
    s32 temp_t2;
    void *temp_s0;
    void *temp_v0;

    temp_t2 = ((UnkObj4D0858_data_0083138C *)data_0083138C)->mField88;
    temp_s0 = ((UnkObj4D0858_data_0083138C *)data_0083138C)->mField8C + (temp_t2 * 0x24);
    ((UnkObj4D0858_data_0083138C *)data_0083138C)->mField88 = (s32) (temp_t2 + 1);
    func_004CF4F8(arg0, arg1, temp_s0);
    temp_t2 = arg0->mField10;
    if (temp_t2 >= 0x1F41)
    {
        ((UnkObj4D0858_temp_s0 *)temp_s0)->mField14 = (s32) ((UnkObj4D0858_elem *)(u8 *)(padPtrFromExtref(temp_t2)))->mField08;
    }
    else
    {
        ((UnkObj4D0858_temp_s0 *)temp_s0)->mField14 = temp_t2;
    }
    temp_v0 = func_004D06F8(((UnkObj4D0858_temp_s0 *)temp_s0)->mField14);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj4D0858_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj4D0858_temp_v0 *)temp_v0)->mField28 & ~3);
    }
    if (arg0->mField08 == 0x10)
    {
        ((UnkObj4D0858_temp_s0 *)temp_s0)->mField10 = func_004D07F0;
    }
    return;
}

/* Synthesized from m2c (0x004D3F60) */
typedef struct UnkObj4D3F60
{
    char pad00[0x3];
    u8 mField03; /* 0x03 */
} UnkObj4D3F60;
typedef struct UnkObj4D3F60_var_a0
{
    char pad00[0x2];
    u8 mField02; /* 0x02 */
} UnkObj4D3F60_var_a0;

void func_004D3F60(UnkObj4D3F60 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 n = 0;
    s32 i;
    for (i = (arg0->mField03 * 4) - 1; i >= 0; i--)
    {
        if (((UnkObj4D3F60_var_a0 *)(i + (u8 *)arg0 + 0x20))->mField02 == arg2)
        {
            ((UnkObj4D3F60_var_a0 *)(i + (u8 *)arg0 + 0x20))->mField02 = arg3;
            n++;
            if (n == arg1) return;
        }
    }
}

s32 func_004DBD00(void *);

/* Synthesized from m2c (0x004D22D8) */
typedef struct UnkObj4D22D8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj4D22D8;
typedef struct UnkObj4D22D8_data_0083138C
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4D22D8_data_0083138C;
typedef struct UnkObj4D22D8_temp_s0
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj4D22D8_temp_s0;
typedef struct UnkObj4D22D8_temp_s3
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4D22D8_temp_s3;

void func_004D22D8(UnkObj4D22D8 *arg0, s32 arg1)
{
    s32 *var_t3;
    s32 temp_t2;
    void *temp_s0;
    void *temp_s3;

    temp_t2 = ((UnkObj4D22D8_data_0083138C *)data_0083138C)->mField80;
    temp_s3 = ((UnkObj4D22D8_data_0083138C *)data_0083138C)->mField84 + (temp_t2 * 0x28) + 4;
    ((UnkObj4D22D8_data_0083138C *)data_0083138C)->mField80 = (s32) (temp_t2 + 1);
    func_004CF4F8(arg0, arg1, temp_s3);
    temp_s0 = data_0083138C;
    ((UnkObj4D22D8_temp_s0 *)temp_s0)->mFieldA8 = func_004DBD00(arg0);
    ((UnkObj4D22D8_temp_s3 *)temp_s3)->mField14 = (s32) arg0->mField10;
    temp_t2 = arg0->mField08;
    switch (temp_t2)                              /* irregular */
    {
    case 12:
        ((UnkObj4D22D8_temp_s3 *)temp_s3)->mField10 = func_004D21E8;
        break;
    case 25:
        ((UnkObj4D22D8_temp_s3 *)temp_s3)->mField10 = func_004D2288;
        break;
    case 24:
        ((UnkObj4D22D8_temp_s3 *)temp_s3)->mField10 = func_004D2238;
        break;
    }
    return;
}

/* Synthesized from m2c (0x004D2480) */
typedef struct UnkObj4D2480
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj4D2480;
typedef struct UnkObj4D2480_data_0083138C
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4D2480_data_0083138C;
typedef struct UnkObj4D2480_temp_s0
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj4D2480_temp_s0;
typedef struct UnkObj4D2480_temp_s3
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4D2480_temp_s3;

void func_004D2480(UnkObj4D2480 *arg0, s32 arg1)
{
    s32 *var_t3;
    s32 temp_t2;
    void *temp_s0;
    void *temp_s3;

    temp_t2 = ((UnkObj4D2480_data_0083138C *)data_0083138C)->mField88;
    temp_s3 = ((UnkObj4D2480_data_0083138C *)data_0083138C)->mField8C + (temp_t2 * 0x24);
    ((UnkObj4D2480_data_0083138C *)data_0083138C)->mField88 = (s32) (temp_t2 + 1);
    func_004CF4F8(arg0, arg1, temp_s3);
    temp_s0 = data_0083138C;
    ((UnkObj4D2480_temp_s0 *)temp_s0)->mFieldA8 = func_004DBD00(arg0);
    ((UnkObj4D2480_temp_s3 *)temp_s3)->mField14 = (s32) arg0->mField10;
    temp_t2 = arg0->mField08;
    switch (temp_t2)                              /* irregular */
    {
    case 3:
        ((UnkObj4D2480_temp_s3 *)temp_s3)->mField10 = func_004D23B8;
        break;
    case 15:
        ((UnkObj4D2480_temp_s3 *)temp_s3)->mField10 = func_004D2448;
        break;
    case 4:
        ((UnkObj4D2480_temp_s3 *)temp_s3)->mField10 = func_004D2400;
        break;
    }
    return;
}
