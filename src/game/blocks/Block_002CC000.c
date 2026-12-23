#include "common/types.h"

// Functions of 0x002CC000..0x002CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

struct UnkObj2CDE08_arg1;
void func_002CDE08(s32 arg0, struct UnkObj2CDE08_arg1 *arg1, s32 *arg2); // 0x002CDE08
extern char data_00671AD8;
extern void * data_00671420;

void func_002CC068()
{
}

void func_002CC550(s32 arg0)
{
    data_00671420 = (arg0 * 0x2C8) + &data_00671AD8;
}

// name: TS2 OPM53 SCUS-97176 symtab setDMAtoIPU (em/em.c)
void setDMAtoIPU(s32 arg0)
{
    *(s32 *)0x1000B430 = arg0;
    *(s32 *)0x1000B420 = 0;
    *(s32 *)0x1000B400 = 0x105;
}

// name: TS2 OPM53 SCUS-97176 symtab setDMAfromIPU (em/em.c)
void setDMAfromIPU(s32 arg0, s32 arg1)
{
    *(s32 *)0x1000B010 = arg0;
    *(u32 *)0x1000B020 = (u32) (arg1 << 0xA) >> 4;
    *(s32 *)0x1000B000 = 0x100;
}

void func_002CE0A0(s32 arg0, s32 arg1, s32 arg2)
{
    func_002CDE08(arg1, arg0, arg2);
}

void func_002CF5F8()
{
}

/* Synthesized from m2c (0x002CF2D8) */
typedef struct UnkObj2CF2D8
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj2CF2D8;

u16 func_002CF2D8(UnkObj2CF2D8 *arg0)
{
    return arg0->mField02;
}

s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x002CC350) */
typedef struct UnkObj2CC350_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj2CC350_temp_s0;

void func_002CC350(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_s0;

    temp_s0 = (arg0 * 0x2C8) + &data_00671AD8;
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField10 = arg1;
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField14 = arg2;
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField18 = arg3;
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField00 = memAlloc(((arg3 * 0x68) + 0xF) & ~0xF, 2);
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField04 = memAlloc(((((UnkObj2CC350_temp_s0 *)temp_s0)->mField14 * 0x70) + 0xF) & ~0xF, 2);
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField08 = memAlloc((((UnkObj2CC350_temp_s0 *)temp_s0)->mField18 + 0xF) & ~0xF, 2);
    ((UnkObj2CC350_temp_s0 *)temp_s0)->mField1C = memAlloc(((((UnkObj2CC350_temp_s0 *)temp_s0)->mField14 * 0x14) + 0xF) & ~0xF, 2);
}

/* Synthesized from m2c (0x002CC4A0) */
typedef struct UnkObj2CC4A0_data_00671420
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj2CC4A0_data_00671420;
typedef struct UnkObj2CC4A0_temp_a0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj2CC4A0_temp_a0;
typedef struct UnkObj2CC4A0_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x5D];
    u8 mField61; /* 0x61 */
} UnkObj2CC4A0_temp_t2;

void func_002CC4A0(s32 arg0)
{
    s32 *temp_t2;
    s32 temp_t0;
    s32 var_a7;
    s32 var_t1;
    void *temp_a0;

    temp_a0 = (arg0 * 0x2C8) + &data_00671AD8;
    var_t1 = ((UnkObj2CC4A0_data_00671420 *)data_00671420)->mField0C + 1;
    if (var_t1 < ((UnkObj2CC4A0_temp_a0 *)temp_a0)->mField18)
    {
        var_a7 = var_t1 * 0x68;
        do
        {
            temp_t2 = ((UnkObj2CC4A0_data_00671420 *)data_00671420)->mField00 + var_a7;
            temp_t0 = ((UnkObj2CC4A0_temp_t2 *)temp_t2)->mField00;
            var_a7 += 0x68;
            if ((temp_t0 & 0x0A000000) && !(temp_t0 & 0x800000))
            {
                ((UnkObj2CC4A0_temp_t2 *)temp_t2)->mField00 = temp_t0 | 0x800000;
                ((UnkObj2CC4A0_temp_t2 *)temp_t2)->mField61 = (u8) (((UnkObj2CC4A0_temp_t2 *)temp_t2)->mField61 | 1);
            }
            var_t1 += 1;
        } while (var_t1 < ((UnkObj2CC4A0_temp_a0 *)temp_a0)->mField18);
    }
}

extern char data_00672770;
extern void * data_0076E90C;

/* Synthesized from m2c (0x002CFC20) */
typedef struct UnkObj2CFC20_data_0076E90C
{
    char pad00[0x3];
    s8 mField03; /* 0x03 */
} UnkObj2CFC20_data_0076E90C;
typedef struct UnkObj2CFC20_temp_t2
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CFC20_temp_t2;

void func_002CFC20(s32 arg0)
{
    void *temp_t2;

    ((UnkObj2CFC20_data_0076E90C *)data_0076E90C)->mField03 = 0x30;
    temp_t2 = data_0076E90C;
    ((UnkObj2CFC20_temp_t2 *)temp_t2)->mField00 = 2;
    ((UnkObj2CFC20_temp_t2 *)temp_t2)->mField04 = (void *) ((arg0 << 5) + &data_00672770);
    ((UnkObj2CFC20_temp_t2 *)temp_t2)->mField08 = 0x6C028008;
    ((UnkObj2CFC20_temp_t2 *)temp_t2)->mField0C = 0x8000;
    data_0076E90C = temp_t2 + 0x10;
}

void func_00122738(void *, s32, s32, s32, s32);
void func_002CDE70();

/* Synthesized from m2c (0x002CDF10) */
typedef struct UnkObj2CDF10_arg2
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    s32 mField220; /* 0x220 */
} UnkObj2CDF10_arg2;

void func_002CDF10(s32 arg0, s32 arg1, UnkObj2CDF10_arg2 *arg2, s32 *arg3)
{
    func_002CDE70(arg0, arg1, arg3);
    arg2->mField21C = (s32) ((arg2->mField21C | 8) & ~0x10);
    arg2->mField220 = (s32) *arg3;
    func_00122738(((u8 *)arg2) + 0x224, 0, 0, arg0 - 1, arg1 - 1);
    return;
}

extern s32 data_00671AD4;
extern s32 data_0081DD90;
extern s32 data_0081DE98;
void func_002CC088(s32);
void func_002CC588();
void func_002CF778();

/* Synthesized from m2c (0x002CC630) */
void func_002CC630(void)
{
    func_002CC088(0);
    data_00671AD4 = 0;
    data_0081DE98 = 0;
    data_0081DD90 = 0;
    func_002CF778();
    func_002CC588();
    return;
}

extern s32 data_00821EC0;
void func_002CFC88(void);
void func_002DA9D8();
void func_002DE528(void *, s32);
void func_002DE668(void *);

/* Synthesized from m2c (0x002CF920) */
void func_002CF920(void)
{
    func_002CFC88();
    func_002DE528(&data_00821EC0, 2);
    func_002DA9D8();
    func_002DE668(&data_00821EC0);
    return;
}

extern s32 data_00672E54;
s32 func_001086F0();

/* Synthesized from m2c (0x002CF978) */
s32 func_002CF978(s32 arg0)
{
    s32 var_a1;
    s32 var_v0;

    switch (data_00672E54)                          /* irregular */
    {
    default:
        var_v0 = 0;
        break;
    case 0:
        var_v0 = func_001086F0();
        break;
    case 2:
        var_a1 = 2;
block_11:
        var_v0 = memAlloc(arg0, var_a1);
        break;
    case 1:
        var_a1 = 1;
        goto block_11;
    }
    return var_v0;
}

extern char data_006727B0;
extern s32 data_00821ED0;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
void func_002D01A0(void *, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002CFC88) */
typedef struct UnkObj2CFC88_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj2CFC88_var_s0;

void func_002CFC88(void)
{
    s32 *temp_a0;
    s32 *var_s0;
    s32 *var_s1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a4;
    s32 temp_a5;
    s32 temp_a6;
    s32 temp_a7;

    var_s0 = &data_006727B0;
    var_s1 = &data_00821ED0;
    do
    {
        temp_a0 = var_s1;
        var_s1 = (s32 *)((u8 *)var_s1 + 0x30);
        temp_a2 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField00;
        temp_a3 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField04;
        temp_a4 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField08;
        temp_a5 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField0C;
        temp_a6 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField10;
        temp_a7 = ((UnkObj2CFC88_var_s0 *)var_s0)->mField14;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x18);
        func_002D01A0(temp_a0, ((u32) (data_0066EBAC * ((data_0066EBB0 + 0x1F) & ~0x1F) * 4) >> 0xD) * 2, temp_a2, temp_a3, temp_a4, temp_a5, temp_a6, temp_a7);
    } while ((s32) var_s0 < (s32) (&data_006727B0 + 0x150));
}

void func_002CDD98(s32, void *);
void func_002CDA50(s32, s32, s32, s32, s32, s32 *, s32);

/* Synthesized from m2c (0x002CDE08) */
typedef struct UnkObj2CDE08_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2CDE08_arg1;

void func_002CDE08(s32 arg0, UnkObj2CDE08_arg1 *arg1, s32 *arg2)
{
    func_002CDA50(arg1->mField08, arg1->mField0C, arg1->mField00, arg1->mField04, arg0, arg2, 0);
    func_002CDD98(*arg2, arg1);
}

void func_002CD6F8(s32, void *, s32 *);
s32 func_00135C88(s32, s32, s32);
s32 func_00135D08(s32);
void func_002CD300(s32, s32, void *);
s32 func_002CD868(s32);
s32 func_005D7CC0(s32, const char *, s32);
s32 func_005DA340();

/* Synthesized from m2c (0x002CE0D0) */
typedef struct UnkObj2CE0D0_arg1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2CE0D0_arg1;

void func_002CE0D0(s32 arg0, UnkObj2CE0D0_arg1 *arg1, s32 *arg2)
{
    s32 temp_v0;
    s32 var_v0;

    if (func_005D7CC0((arg0 + func_005DA340()) - 3, "ipu", 4) == 0)
    {
        func_002CD6F8(arg0, arg1, arg2);
        return;
    }
    if (func_005D7CC0((arg0 + func_005DA340(arg0, arg1, arg2)) - 3, "raw", 4) == 0)
    {
        if (arg1 != ((void *)0))
        {
            if (arg1->mField0C & 0x20000)
            {
                var_v0 = func_00135D08(arg0);
            }
            else
            {
                goto block_10;
            }
        }
        else
        {
block_10:
            var_v0 = func_00135C88(arg0, 1, 0);
        }
        func_002CDE08(arg1, var_v0, arg2);
        return;
    }
    temp_v0 = func_002CD868(0);
    func_002CD300(temp_v0, arg0, arg1);
    *arg2 = temp_v0;
}

extern s32 data_0081DD98;

/* Synthesized from m2c (0x002CC008) */
typedef struct UnkObj2CC008_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj2CC008_var_t2;

void func_002CC008(s32 arg0)
{
    s32 var_t1;

    var_t1 = 0;
    if (data_0081DE98 > 0)
    {
        do
        {
            if (((UnkObj2CC008_var_t2 *)((s32 *)((u8 *)(&data_0081DD98) + var_t1 * 0x10)))->mField04 == arg0)
            {
                ((UnkObj2CC008_var_t2 *)((s32 *)((u8 *)(&data_0081DD98) + var_t1 * 0x10)))->mField0C = 0;
                break;
            }
            var_t1 += 1;
        } while (var_t1 < data_0081DE98);
    }
}

void func_002CE040(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002CDFF8) */
void func_002CDFF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_002CE040(arg0, -6, arg1, arg2, arg3, arg4);
    return;
}
