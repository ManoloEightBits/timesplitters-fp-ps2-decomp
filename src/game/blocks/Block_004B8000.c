#include "common/types.h"
#include "game/unk_00643674.h"
#include "game/unk_006C3E60.h"

// Functions of 0x004B8000..0x004BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004B7DF8(s32, s32);          // 0x004B7DF8
s32 func_004B8348(s32, s32, s32, s32); // 0x004B8348
void *func_004B90D0();                   // 0x004B90D0
s32 func_004B9458(s32 arg0, s32 arg1);           // 0x004B9458
struct UnkObj4B95F8;
void func_004B95F8(struct UnkObj4B95F8 *arg0);               // 0x004B95F8
extern s32 data_006C6550;
extern s32 data_0082F434;

void *func_004B8B60()
{
    return &data_006C6550;
}

s32 func_004B9108(s32 arg0, s32 arg1)
{
    return func_004B90D0() + (arg1 * 0x14) + 0x14;
}

void func_004B9650()
{
    s32 temp_v0;

    if (data_0082F434 != 0)
    {
        temp_v0 = func_004B8348(0xE, 0xC, func_004B9458(0xE, -1), -1);
        func_004B7DF8(data_0082F434, temp_v0);
        func_004B95F8(temp_v0);
    }
}

void func_004BA728()
{
}

/* Synthesized from m2c (0x004BA748) */
typedef struct UnkObj4BA748
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj4BA748;

void func_004BA748(UnkObj4BA748 *arg0)
{
    arg0->mFieldA8 = 0;
}

/* Synthesized from m2c (0x004BB240) */
typedef struct UnkObj4BB240
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj4BB240;

void func_004BB240(UnkObj4BB240 *arg0)
{
    arg0->mField21C = 1;
}

struct UnkObj4B8E38;
s32 func_004B8E38(struct UnkObj4B8E38 *arg0);
s32 func_004B8600();

/* Synthesized from m2c (0x004B85A8) */
typedef struct UnkObj4B85A8
{
    char pad00[0x74];
    u16 mField74; /* 0x74 */
    u8 mField76; /* 0x76 */
} UnkObj4B85A8;

s16 func_004B85A8(UnkObj4B85A8 *arg0)
{
    u8 temp_s0;

    temp_s0 = arg0->mField76;
    return (s16) (arg0->mField74 + (temp_s0 * func_004B8E38(arg0)));
}

/* Synthesized from m2c (0x004B8670) */
typedef struct UnkObj4B8670
{
    char pad00[0x74];
    s16 mField74; /* 0x74 */
    char pad76[0xA];
    s32 mField80; /* 0x80 */
} UnkObj4B8670;

void func_004B8670(UnkObj4B8670 *arg0)
{
    arg0->mField74 = func_004B8600(arg0->mField80);
}

extern char data_006CB050;
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x004B89D8) */
typedef struct UnkObj4B89D8
{
    char pad00[0x74];
    s16 mField74; /* 0x74 */
} UnkObj4B89D8;

void *func_004B89D8(UnkObj4B89D8 *arg0, s32 arg1)
{
    return ((arg0->mField74 + arg1) * 6) + &data_006CB050;
}

/* Synthesized from m2c (0x004B9048) */
typedef struct UnkObj4B9048
{
    char pad00[0x74];
    s16 mField74; /* 0x74 */
} UnkObj4B9048;

void func_004B9048(UnkObj4B9048 *arg0, s32 arg1, s32 arg2)
{
    func_005DA1B8(arg0->mField74 + (arg1 << 6) + (char *)&data_006C6550, arg2);
}

/* Synthesized from m2c (0x004B91B8) */
typedef struct UnkObj4B91B8
{
    char pad00[0x74];
    s16 mField74; /* 0x74 */
} UnkObj4B91B8;

void *func_004B91B8(UnkObj4B91B8 *arg0, s32 arg1)
{
    return arg0->mField74 + (arg1 << 6) + (char *)&data_006C6550;
}


/* Synthesized from m2c (0x004BB158) */

s32 func_004BB158(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006C3E60->mField41D8 < 0xA)
    {
        var_v0 = data_006C3E60->mField41E0 < 0x1E;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004BB2A8) */
typedef struct UnkObj4BB2A8_temp_a0
{
    char pad00[0x4234];
    s32 mField4234; /* 0x4234 */
    char pad4238[0x34];
    s32 mField426C; /* 0x426C */
} UnkObj4BB2A8_temp_a0;

s32 func_004BB2A8(s32 arg0)
{
    s32 var_v0;
    void *temp_a0;

    temp_a0 = (void *)(arg0 * 0x220 + (s32)data_006C3E60);
    var_v0 = 0;
    if ((((UnkObj4BB2A8_temp_a0 *)temp_a0)->mField426C <= 0) || (((UnkObj4BB2A8_temp_a0 *)temp_a0)->mField4234 <= 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004BA768) */
typedef struct UnkObj4BA768
{
    s32 mField00; /* 0x00 */
    char pad04[0x218];
    s32 mField21C; /* 0x21C */
} UnkObj4BA768;
typedef struct UnkObj4BA768_elem
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj4BA768_elem;

void func_004BA768(UnkObj4BA768 *arg0)
{
    arg0->mField21C = 0;
    {
        UnkObj4BA768_elem *elem0 = (UnkObj4BA768_elem *)((u8 *)data_006C3E60 + (arg0->mField00 * 0xB4) + 0x81A8);

        elem0->mFieldA8 = 0;
    }
    data_006C3E60->mField41D8 = (s32) (data_006C3E60->mField41D8 - 1);
}

/* Synthesized from m2c (0x004BB2F8) */
typedef struct UnkObj4BB2F8_elem
{
    char pad00[0x426C];
    s32 mField426C; /* 0x426C */
} UnkObj4BB2F8_elem;

s32 func_004BB2F8(s32 arg0)
{
    return ((UnkObj4BB2F8_elem *)(u8 *)(((arg0 * 0x220) + (u8 *)data_006C3E60)))->mField426C > 0;
}

void func_005D9928(void *, u32, const char *, ...);
s32 func_00104B28(s32);

/* Synthesized from m2c (0x004BA0D8) */
typedef struct UnkObj4BA0D8
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4BA0D8;
typedef struct UnkObj4BA0D8_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4BA0D8_elem;

void func_004BA0D8(UnkObj4BA0D8 *arg0)
{
    s32 temp_s0;

    {
        UnkObj4BA0D8_elem *elem0 = (UnkObj4BA0D8_elem *)((u8 *)data_006C3E60 + (arg0->mField0C * 0x8C) + 0xDD14);

        temp_s0 = (u8 *)data_006C3E60 + (elem0->mField7C * 0xB4) + 0x81A8;
    }
    func_005D9928(((u8 *)arg0) + 0x20, 0x3F, func_00104B28(0x9CC), temp_s0 + 0x20);
}

extern void * data_006C42C4;

/* Synthesized from m2c (0x004BA838) */
typedef struct UnkObj4BA838_var_t0
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4BA838_var_t0;
typedef struct UnkObj4BA838_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    void *mField14; /* 0x14 */
} UnkObj4BA838_var_t2;

void func_004BA838(s32 arg0, s32 arg1)
{
    s32 temp_t3;
    void *var_t0;
    void *var_t2;

    var_t0 = data_006C42C4;
    if (var_t0 != ((void *)0))
    {
        do
        {
            var_t2 = ((UnkObj4BA838_var_t0 *)var_t0)->mField3C;
            if (var_t2 != ((void *)0))
            {
                do
                {
                    temp_t3 = ((UnkObj4BA838_var_t2 *)var_t2)->mField04;
                    if (temp_t3 >= arg0)
                    {
                        ((UnkObj4BA838_var_t2 *)var_t2)->mField04 = (s32) (temp_t3 - arg1);
                    }
                    var_t2 = ((UnkObj4BA838_var_t2 *)var_t2)->mField14;
                } while (var_t2 != ((void *)0));
            }
            var_t0 = ((UnkObj4BA838_var_t0 *)var_t0)->mField40;
        } while (var_t0 != ((void *)0));
    }
}

void func_004B9960();

/* Synthesized from m2c (0x004BB268) */
typedef struct UnkObj4BB268
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj4BB268;

void func_004BB268(UnkObj4BB268 *arg0)
{
    arg0->mFieldA8 = 1;
    func_004B9960(arg0, (u8 *)data_006C3E60 + 0xDD14);
}

/* Synthesized from m2c (0x004BB7A0) */

void func_004BB7A0(void)
{
    char sp[0xd0];
    s32 var_t3;
    void **var_t1;
    void *var_t2;

    if ((data_006C3E60->mField280) > 0)
    {
        var_t2 = (u8 *)data_006C3E60 + 0x288;
        var_t3 = (data_006C3E60->mField280);
        var_t1 = sp;
        do
        {
            *var_t1 = var_t2;
            var_t3 -= 1;
            var_t1 = (void **)((u8 *)var_t1 + 4);
            var_t2 += 0xE4;
        } while (var_t3 != 0);
    }
}

s32 func_004B8130(s32, s32, s32, s32);

/* Synthesized from m2c (0x004BA6F0) */
void func_004BA6F0(void)
{
    func_004B8130(8, 0x13, -1, -1);
    return;
}

/* Synthesized from m2c (0x004B8E98) */
typedef struct UnkObj4B8E98
{
    char pad00[0x76];
    u8 mField76; /* 0x76 */
} UnkObj4B8E98;

s32 func_004B8E98(UnkObj4B8E98 *arg0)
{
    u8 temp_s0;

    temp_s0 = arg0->mField76;
    return temp_s0 * func_004B8E38(arg0);
}

s32 func_004B84D0(s32, s32);

/* Synthesized from m2c (0x004B8600) */
s32 func_004B8600(s32 arg0)
{
    s32 temp_t2;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    temp_t2 = data_006C3E60->mFieldDD10;
    if (temp_t2 != 0)
    {
        temp_v0 = func_004B84D0(temp_t2 - 1, arg0);
        if (temp_v0 != 0)
        {
            var_s0 = func_004B85A8(temp_v0);
        }
    }
    return var_s0;
}

extern char data_006CBC08;

/* Synthesized from m2c (0x004B90D0) */
typedef struct UnkObj4B90D0
{
    char pad00[0x74];
    s16 mField74; /* 0x74 */
} UnkObj4B90D0;

void *func_004B90D0(UnkObj4B90D0 *arg0)
{
    return (arg0->mField74 * 0xDC) + &data_006CBC08;
}

void *func_0014FA80(void *, s32, s32);

/* Synthesized from m2c (0x004BBEA0) */
typedef struct UnkObj4BBEA0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4BBEA0;

void func_004BBEA0(UnkObj4BBEA0 *arg0)
{
    s32 var_a0;
    s32 temp_t2;

    var_a0 = 0;
    temp_t2 = arg0->mField188;
    switch (temp_t2)                                /* irregular */
    {
    case 0:
        var_a0 = 0xAB7;
        break;
    case 2:
        var_a0 = 0xAB9;
        break;
    case 1:
        var_a0 = 0xAB8;
        break;
    }
    func_0014FA80(arg0, func_00104B28(var_a0), 0);
}

struct UnkObj4B9548;
void func_004B9548(struct UnkObj4B9548 *arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x004B95F8) */
typedef struct UnkObj4B95F8
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4B95F8;

void func_004B95F8(UnkObj4B95F8 *arg0)
{
    func_004B9548((s32)data_006C3E60 + (arg0->mField0C * 0x8C) + 0xDD14, data_0082F434 + 0x20, ((u8 *)arg0) + 0x20);
}

/* Synthesized from m2c (0x004B9088) */
typedef struct UnkObj4B9088
{
    char pad00[0x74];
    s16 mField74; /* 0x74 */
} UnkObj4B9088;

void func_004B9088(UnkObj4B9088 *arg0)
{
    if (arg0->mField74 == -1)
    {
        func_004B8670(arg0);
    }
}

/* Synthesized from m2c (0x004B9548) */
typedef struct UnkObj4B9548
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj4B9548;

void func_004B9548(UnkObj4B9548 *arg0, s32 arg1, s32 arg2)
{
    if (arg0->mField20 != 0)
    {
        func_004B9048(arg0, ((void *)0), arg1);
    }
    if (arg0->mField24 != 0)
    {
        func_004B9048(arg0, 1, arg1);
    }
    if (arg0->mField28 != 0)
    {
        func_004B9048(arg0, 2, arg2);
    }
}

/* Synthesized from m2c (0x004BA8A0) */
typedef struct UnkObj4BA8A0_temp_t1
{
    char pad00[0xA];
    u16 mField0A; /* 0x0A */
} UnkObj4BA8A0_temp_t1;

void func_004BA8A0(s32 arg0, s32 arg1)
{
    s32 var_a6;
    u16 temp_t2;
    void *temp_t1;

    for (var_a6 = 0; var_a6 < (s32) data_006C3E60->mField306E; var_a6++)
    {
        temp_t1 = (u8 *)data_006C3E60 + ((var_a6 * 0xC)) + 0x3070;
        temp_t2 = ((UnkObj4BA8A0_temp_t1 *)temp_t1)->mField0A;
        if ((s16) temp_t2 >= arg0)
        {
            ((UnkObj4BA8A0_temp_t1 *)temp_t1)->mField0A = (u16) (temp_t2 - arg1);
        }
    }
}

extern char data_006C6110;

/* Synthesized from m2c (0x004B9D00) */
typedef struct UnkObj4B9D00
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4B9D00;

void func_004B9D00(UnkObj4B9D00 *arg0)
{
    s32 temp_s1;

    if ((data_0082F434 != 0) && (arg0->mField04 == 0xE))
    {
        temp_s1 = data_0082F434 + 0x20;
        func_005D9928(((u8 *)arg0) + 0x20, 0x3F, "%s %s", temp_s1, func_00104B28(*(s32 *)((arg0->mField08 * 4) + &data_006C6110)));
    }
}

/* Synthesized from m2c (0x004B9C00) */
typedef struct UnkObj4B9C00
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
    char padA8[0x4];
    void *mFieldAC; /* 0xAC */
} UnkObj4B9C00;
typedef struct UnkObj4B9C00_temp_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s16 mField0C; /* 0x0C */
} UnkObj4B9C00_temp_s0;
typedef struct UnkObj4B9C00_elem
{
    char pad00[0x4270];
    s32 mField4270; /* 0x4270 */
} UnkObj4B9C00_elem;

void func_004B9C00(UnkObj4B9C00 *arg0)
{
    s32 temp_s1;
    void *temp_s0;
    void *temp_s3;
    void *temp_s4;

    void *tmp1 = ((s32)data_006C3E60 + (arg0->mFieldA4 * 0x220));
    temp_s0 = (s32)data_006C3E60 + (((UnkObj4B9C00_elem *)(u8 *)(((s32)data_006C3E60 + (arg0->mFieldA4 * 0x220))))->mField4270 * 0xB4) + 0x81A8;
    temp_s4 = temp_s0 + 0x20;
    temp_s1 = (s32)data_006C3E60 + (((UnkObj4B9C00_temp_s0 *)temp_s0)->mField0C * 0x8C) + 0xDD14;
    func_005D9928((((u8 *)arg0) + 0x20), 0x3F, func_00104B28(0xD13), arg0->mFieldAC);
    func_005D9928(temp_s4, 0x3F, "%s %s", (((u8 *)arg0) + 0x20), func_00104B28(*(s32 *)((((UnkObj4B9C00_temp_s0 *)temp_s0)->mField08 * 4) + &data_006C6110)));
    func_004B9548(temp_s1, (((u8 *)arg0) + 0x20), temp_s4);
}

/* Synthesized from m2c (0x004B86B0) */
typedef struct UnkObj4B86B0_var_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4B86B0_var_a0;
typedef struct UnkObj4B86B0_var_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4B86B0_var_t1;

void func_004B86B0(void *arg0, s32 arg1)
{
    s32 *var_t1;
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 > 0)
    {
        var_t1 = &data_006CBC08;
        do
        {
            var_a1 -= 1;
            ((UnkObj4B86B0_var_a0 *)var_a0)->mField00 = (s32) ((UnkObj4B86B0_var_t1 *)var_t1)->mField00;
            ((UnkObj4B86B0_var_a0 *)var_a0)->mField04 = (s32) ((UnkObj4B86B0_var_t1 *)var_t1)->mField04;
            ((UnkObj4B86B0_var_a0 *)var_a0)->mField08 = (s32) ((UnkObj4B86B0_var_t1 *)var_t1)->mField08;
            ((UnkObj4B86B0_var_a0 *)var_a0)->mField0C = (s32) ((UnkObj4B86B0_var_t1 *)var_t1)->mField0C;
            ((UnkObj4B86B0_var_a0 *)var_a0)->mField10 = (s32) ((UnkObj4B86B0_var_t1 *)var_t1)->mField10;
            var_t1 += 55;
            var_a0 += 0x14;
        } while (var_a1 != 0);
    }
}

/* Synthesized from m2c (0x004B8710) */
typedef struct UnkObj4B8710_var_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4B8710_var_a0;
typedef struct UnkObj4B8710_var_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4B8710_var_t1;

void func_004B8710(void *arg0, s32 arg1)
{
    s32 *var_t1;
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 > 0)
    {
        var_t1 = &data_006CBC08;
        do
        {
            var_a1 -= 1;
            ((UnkObj4B8710_var_t1 *)var_t1)->mField00 = (s32) ((UnkObj4B8710_var_a0 *)var_a0)->mField00;
            ((UnkObj4B8710_var_t1 *)var_t1)->mField04 = (s32) ((UnkObj4B8710_var_a0 *)var_a0)->mField04;
            ((UnkObj4B8710_var_t1 *)var_t1)->mField08 = (s32) ((UnkObj4B8710_var_a0 *)var_a0)->mField08;
            ((UnkObj4B8710_var_t1 *)var_t1)->mField0C = (s32) ((UnkObj4B8710_var_a0 *)var_a0)->mField0C;
            ((UnkObj4B8710_var_t1 *)var_t1)->mField10 = (s32) ((UnkObj4B8710_var_a0 *)var_a0)->mField10;
            var_a0 += 0x14;
            var_t1 += 55;
        } while (var_a1 != 0);
    }
}

extern char data_006C5B90;
s32 func_004B9740(s32);

/* Synthesized from m2c (0x004B9300) */
typedef struct UnkObj4B9300
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4B9300;
typedef struct UnkObj4B9300_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4B9300_elem;

typedef struct UnkObj4B9300_a1
{
    char p[0x11490];
    s32 v[8];
} UnkObj4B9300_a1;
typedef struct UnkObj4B9300_a2
{
    char p[0x115D4];
    s32 v[8];
} UnkObj4B9300_a2;

s32 func_004B9300(UnkObj4B9300 *arg0)
{
    s32 var_v0;
    if (((UnkObj4B9300_elem *)(u8 *)(((arg0->mField80 * 0x4C) + &data_006C5B90)))->mField20 & 1)
    {
        var_v0 = func_004B9740(arg0->mField84);
        ((UnkObj4B9300_a1 *)data_006C3E60)->v[arg0->mField84]++;
    }
    else
    {
        var_v0 = ++((UnkObj4B9300_a2 *)data_006C3E60)->v[arg0->mField80];
    }
    return var_v0;
}

/* Synthesized from m2c (0x004BB8B0) */
typedef struct UnkObj4BB8B0_sp0
{
    char pad00[0x210];
} UnkObj4BB8B0_sp0;
typedef struct UnkObj4BB8B0_sp210
{
    s32 mField00; /* 0x00 */
    char pad04[0x18C];
} UnkObj4BB8B0_sp210;
typedef struct UnkObj4BB8B0_sp3A0
{
    s32 mField00; /* 0x00 */
    char pad04[0x7C];
} UnkObj4BB8B0_sp3A0;

void func_004BB8B0(void)
{
    UnkObj4BB8B0_sp0 sp0;
    UnkObj4BB8B0_sp210 sp210;
    UnkObj4BB8B0_sp3A0 sp3A0;
    s32 *var_t1;
    s32 *var_t1_3;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t2_3;
    s32 var_t3;

    var_t0 = 0x81;
    var_t1 = &sp0;
    var_t2 = (s32)data_006C3E60 + 0x81A8;
    do
    {
        *var_t1 = var_t2;
        var_t0 -= 1;
        var_t1 += 1;
        var_t2 += 0xB4;
    } while (var_t0 >= 0);
    var_t1 = &sp210;
    var_t0_2 = 0x63;
    var_t2_2 = (s32)data_006C3E60 + 0xDD14;
    do
    {
        *var_t1 = var_t2_2;
        var_t0_2 -= 1;
        var_t1 += 1;
        var_t2_2 += 0x8C;
    } while (var_t0_2 >= 0);
    var_t1_3 = &sp3A0;
    var_t3 = 0x1D;
    var_t2_3 = (s32)data_006C3E60 + 0x41E4;
    do
    {
        *var_t1_3 = var_t2_3;
        var_t3 -= 1;
        var_t1_3 += 1;
        var_t2_3 += 0x220;
    } while (var_t3 >= 0);
}

s32 func_004B9EE0(s32);

/* Synthesized from m2c (0x004B9FC8) */
typedef struct UnkObj4B9FC8_var_t0
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4B9FC8_var_t0;
typedef struct UnkObj4B9FC8_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4B9FC8_var_t2;

s32 func_004B9FC8(void)
{
    s32 temp_s0;
    s32 temp_t1;
    s32 var_a3;
    s32 var_a4;
    s32 var_a5;
    s32 var_t1;
    void *var_t0;
    void *var_t2;

    var_a3 = 0;
    while (1)
    {
        var_t0 = data_006C42C4;
        var_a5 = 0;
        var_a4 = 0;
        temp_s0 = var_a3 + 1;
        if (var_t0 != ((void *)0))
        {
            do
            {
                var_t2 = ((UnkObj4B9FC8_var_t0 *)var_t0)->mField3C;
                if (var_t2 != ((void *)0))
                {
                    do
                    {
                        temp_t1 = ((UnkObj4B9FC8_var_t2 *)var_t2)->mField00;
                        if ((temp_t1 == 5) && (var_a5 == 0))
                        {
                            var_a5 = temp_s0 == ((UnkObj4B9FC8_var_t2 *)var_t2)->mField18;
                        }
                        if ((temp_t1 == 6) && (var_a4 == 0))
                        {
                            var_a4 = temp_s0 == ((UnkObj4B9FC8_var_t2 *)var_t2)->mField18;
                        }
                        var_t2 = ((UnkObj4B9FC8_var_t2 *)var_t2)->mField14;
                    } while (var_t2 != ((void *)0));
                }
                var_t0 = ((UnkObj4B9FC8_var_t0 *)var_t0)->mField40;
            } while (var_t0 != ((void *)0));
        }
        if (!(!((var_a5 != 0) || (var_a4 != 0))))
        {
            if (func_004B9EE0(temp_s0) != 0)
            {
                goto block_15;
            }
            else
            {
                var_t1 = 0;
            }
            break;
        }
        var_t1 = 0;
        if (var_a3 < (s32) data_006C3E60->mField41DC)
        {
            break;
        }
block_15:
        var_a3 = temp_s0;
        if (temp_s0 >= 8)
        {
            var_t1 = 1;
            break;
        }
    }
    return var_t1;
}

/* Synthesized from m2c (0x004B9818) */
typedef struct UnkObj4B9818
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
    s16 mField0E; /* 0x0E */
} UnkObj4B9818;
typedef struct UnkObj4B9818_arg1
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
    s16 mField0E; /* 0x0E */
} UnkObj4B9818_arg1;

s32 func_004B9818(UnkObj4B9818 *arg0, UnkObj4B9818_arg1 *arg1)
{
    if ((arg0->mField0C >= 0) && (arg1->mField0C >= 0) && (arg0->mField0C == arg1->mField0C))
    {
        return 1;
    }
    if ((arg0->mField0E >= 0) && (arg1->mField0E >= 0) && (arg0->mField0E == arg1->mField0E))
    {
        return 1;
    }
    return 0;
}

struct UnkObj4B91F0;
struct UnkObj4B91F0;
struct UnkObj4B91F0;
struct UnkObj4B91F0;
void func_004B91F0(struct UnkObj4B91F0 *arg0);
void func_004B93B8(void *, void *, void *);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004B9458) */
typedef struct UnkObj4B9458_temp_s0
{
    char pad00[0x74];
    s16 mField74; /* 0x74 */
    s8 mField76; /* 0x76 */
    char pad77[0x1];
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
    s32 mField88; /* 0x88 */
} UnkObj4B9458_temp_s0;

s32 func_004B9458(s32 arg0, s32 arg1)
{
    void *temp_s0;

    temp_s0 = (u8 *)data_006C3E60 + (data_006C3E60->mFieldDD10 * 0x8C) + 0xDD14;
    func_005D7F08(temp_s0, 0, 0x8C);
    ((UnkObj4B9458_temp_s0 *)temp_s0)->mField88 = 1;
    ((UnkObj4B9458_temp_s0 *)temp_s0)->mField76 = 0;
    ((UnkObj4B9458_temp_s0 *)temp_s0)->mField78 = 1;
    ((UnkObj4B9458_temp_s0 *)temp_s0)->mField74 = -1;
    ((UnkObj4B9458_temp_s0 *)temp_s0)->mField80 = arg0;
    ((UnkObj4B9458_temp_s0 *)temp_s0)->mField84 = arg1;
    ((UnkObj4B9458_temp_s0 *)temp_s0)->mField7C = 0;
    func_004B93B8(temp_s0, (u8 *)data_006C3E60 + 0xDD14, func_004B9300);
    func_004B91F0(temp_s0);
    { s32 n = data_006C3E60->mFieldDD10; data_006C3E60->mFieldDD10 = n + 1; return n; }
}

s32 func_0048DD38(s16);
s32 func_004BBAF8(s32);
s32 func_004BBC18();

/* Synthesized from m2c (0x004BBE20) */
typedef struct UnkObj4BBE20_elem
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4BBE20_elem;

s32 func_004BBE20(void)
{
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_004BBC18();
    if (temp_v0 >= 0)
    {
        int tmp1 = (func_004BBAF8(temp_v0) * 0x220);
        int tmp6 = (((*(s32 *)((u8 *)((((s32)data_006C3E60 + tmp1))) + 0x4238))) * 0xB4);
        var_v0 = func_0048DD38(((UnkObj4BBE20_elem *)(u8 *)(((s32)data_006C3E60 + tmp6 + 0x81A8)))->mField0C) + 0x18;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004B8C70) */
s32 func_004B8C70(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 0;
    switch (arg0)
    {
    case 7:
    case 9:
    case 14:
        var_v0 = 0x40;
        break;
    case 3:
        var_v0 = 6;
        break;
    case 10:
        var_v0 = 0x14;
        break;
    }
    return var_v0 * arg1;
}

/* Synthesized from m2c (0x004B8E38) */
typedef struct UnkObj4B8E38
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4B8E38;

s32 func_004B8E38(UnkObj4B8E38 *arg0)
{
    s32 temp_t3;
    s32 var_v0;

    temp_t3 = arg0->mField80;
    var_v0 = 0;
    switch (temp_t3)
    {
    case 7:
    case 9:
    case 14:
        var_v0 = 0x40;
        break;
    case 3:
        var_v0 = 0xA;
        break;
    case 10:
        var_v0 = 1;
        break;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004B8770) */
typedef struct UnkObj4B8770
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
    s16 mField74; /* 0x74 */
} UnkObj4B8770;
typedef struct UnkObj4B8770_temp_t3
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4B8770_temp_t3;
typedef struct UnkObj4B8770_temp_t3_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4B8770_temp_t3_2;
typedef struct UnkObj4B8770_var_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4B8770_var_t0;

void func_004B8770(UnkObj4B8770 *arg0)
{
    void *tmp1 = &data_006CBC08;
    s32 temp_t1;
    s32 var_a6;
    void **var_a7;
    void *temp_t3;
    void *temp_t3_2;
    void *var_t0;

    var_a6 = 0;
    if (arg0->mField70 > 0)
    {
        var_a7 = ((u8 *)arg0) + 0x20;
        var_t0 = (arg0->mField74 * 0xDC) + tmp1 + 0x10;
        do
        {
            temp_t3 = *var_a7;
            var_a6 += 1;
            temp_t1 = ((UnkObj4B8770_temp_t3 *)temp_t3)->mField18;
            var_a7 += 2;
            ((UnkObj4B8770_var_t0 *)var_t0)->mField04 = temp_t1;
            temp_t3_2 = temp_t3 + 0x18;
            ((UnkObj4B8770_var_t0 *)var_t0)->mField08 = (s32) ((UnkObj4B8770_temp_t3_2 *)temp_t3_2)->mField04;
            ((UnkObj4B8770_var_t0 *)var_t0)->mField0C = (s32) ((UnkObj4B8770_temp_t3_2 *)temp_t3_2)->mField08;
            ((UnkObj4B8770_var_t0 *)var_t0)->mField10 = (s32) ((UnkObj4B8770_temp_t3_2 *)temp_t3_2)->mField0C;
            ((UnkObj4B8770_var_t0 *)var_t0)->mField14 = (s32) ((UnkObj4B8770_temp_t3_2 *)temp_t3_2)->mField10;
            var_t0 += 0x14;
        } while (var_a6 < arg0->mField70);
    }
}

/* Synthesized from m2c (0x004B9150) */
typedef struct UnkObj4B9150
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4B9150;
typedef struct UnkObj4B9150_temp_a2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4B9150_temp_a2;

void func_004B9150(UnkObj4B9150 *arg0, s32 arg1, s32 arg2)
{
    void *tmp1 = &data_006CBC08;
    void *temp_a2;

    temp_a2 = (arg1 * 0xDC) + (arg2 * 0x14) + tmp1 + 0x10;
    ((UnkObj4B9150_temp_a2 *)temp_a2)->mField04 = (s32) arg0->mField00;
    ((UnkObj4B9150_temp_a2 *)temp_a2)->mField08 = (s32) arg0->mField04;
    ((UnkObj4B9150_temp_a2 *)temp_a2)->mField0C = (s32) arg0->mField08;
    ((UnkObj4B9150_temp_a2 *)temp_a2)->mField10 = (s32) arg0->mField0C;
    ((UnkObj4B9150_temp_a2 *)temp_a2)->mField14 = (s32) arg0->mField10;
}

void *func_004B7F20();

/* Synthesized from m2c (0x004BB480) */
typedef struct UnkObj4BB480_temp_s5
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4BB480_temp_s5;
typedef struct UnkObj4BB480_temp_v0
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4BB480_temp_v0;
typedef struct UnkObj4BB480_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x41DC];
    s32 mField41E4; /* 0x41E4 */
    char pad41E8[0x50];
    s32 mField4238; /* 0x4238 */
    char pad423C[0x9B54];
    s32 mFieldDD90; /* 0xDD90 */
} UnkObj4BB480_elem;

void func_004BB480(void)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_t1;
    s32 var_v0;
    void *temp_s5;
    void *temp_v0;

    if (data_006C3E60->mField41D8 < 0xA)
    {
        data_006C3E60->mField248 = 0;
        temp_v0 = func_004B7F20();
        temp_s5 = temp_v0;
        temp_s0 = ((UnkObj4BB480_elem *)(u8 *)(((((UnkObj4BB480_temp_v0 *)temp_v0)->mFieldA4 * 0x220) + (s32)data_006C3E60)))->mField41E4;
        temp_t1 = ((UnkObj4BB480_elem *)(u8 *)(data_006C3E60->mField2F1C))->mField04;
        if (temp_t1 >= 0)
        {
            var_v0 = temp_t1;
        }
        else
        {
            var_v0 = func_004B9458(0, 0x43);
            ((UnkObj4BB480_elem *)(u8 *)(data_006C3E60->mField2F1C))->mField04 = var_v0;
        }
        *(s32 *)&((UnkObj4BB480_elem *)(u8 *)(((var_v0 * 0x8C) + (s32)data_006C3E60)))->mFieldDD90 = 1;
        func_004B7DF8((u8 *)data_006C3E60 + (temp_s0 * 0xB4) + 0x81A8, func_004B8130(0, 4, var_v0, -1));
        data_006C3E60->mField41D8 = (data_006C3E60->mField41D8 + 1);
        func_004BB240((u8 *)data_006C3E60 + (((UnkObj4BB480_temp_s5 *)temp_s5)->mFieldA4 * 0x220) + 0x41E4);
        func_004BB268((u8 *)data_006C3E60 + (temp_s0 * 0xB4) + 0x81A8);
        func_004BB268((u8 *)data_006C3E60 + (((UnkObj4BB480_elem *)(u8 *)((((*(s32 *)((u8 *)(((temp_s0 * 0xB4) + (s32)data_006C3E60)) + 0x824C)) * 0x220) + (s32)data_006C3E60)))->mField4238 * 0xB4) + 0x81A8);
    }
}

void func_004BB330();
void func_004BBF20();
void func_0014E4D0(s32);
s32 func_0014E8F0(s32, s32, s32, void *, s32, f32);
void *func_0014ED80(s32, s32, s32, s32, s32);
void func_0014EEA8();
void *func_0014F290(f32);
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_00151C98(s32, s32, s32, void *, f32);
void func_00152078();
void func_001582D8(s32, f32);
s32 func_0048F448(s32);

/* Synthesized from m2c (0x004BBFF8) */
typedef struct UnkObj4BBFF8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4BBFF8;

void func_004BBFF8(UnkObj4BBFF8 *arg0)
{
    void *var_a3_3;
    f32 temp_f20;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    void *var_a3_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u16 temp_s1;
    void *var_a3;

    temp_s1 = data_006C3E60->mField3068;
    temp_s0 = func_0048F448(0x35);
    temp_s0_2 = temp_s0 + func_0048F448(0x36);
    temp_s2 = func_0048F448(0x37);
    func_00151C98(0x8400, 0, 0, func_004BBF20, 5e+01f);
    arg0->mField214 = 1;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014ED80(func_00104B28(0xAC6), -1, 0, 0, 0);
    temp_v0 = func_00104B28(0xAB4);
    if (temp_s1 != 0)
    {
        var_a3 = func_004BB330;
        func_0014E8F0(temp_v0, 0, 0x800, var_a3, 0, 0.0f);
    }
    else
    {
        var_a3 = func_004BBEA0;
        func_0014E8F0(temp_v0, 0, 0x800, var_a3, 0, 0.0f);
    }
    func_0014E4D0(0x87);
    temp_v0_2 = func_00104B28(0xAB5);
    if (temp_s0_2 != 0)
    {
        var_a3_2 = func_004BB330;
        func_0014E8F0(temp_v0_2, 1, 0x800, var_a3_2, 0, 0.0f);
    }
    else
    {
        var_a3_2 = func_004BBEA0;
        func_0014E8F0(temp_v0_2, 1, 0x800, var_a3_2, 0, 0.0f);
    }
    func_0014E4D0(0x88);
    temp_v0_3 = func_00104B28(0xAB6);
    if (temp_s2 != 0)
    {
        var_a3_3 = func_004BB330;
        func_0014E8F0(temp_v0_3, 2, 0x800, var_a3_3, 0, 0.0f);
    }
    else
    {
        var_a3_3 = func_004BBEA0;
        func_0014E8F0(temp_v0_3, 2, 0x800, var_a3_3, 0, 0.0f);
    }
    temp_f20 = 2.0f;
    func_0014E4D0(0x89);
    func_0014EEA8();
    func_0014F290(temp_f20);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004BBF20, 0, temp_f20);
    func_00152078();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
    return;
}

void func_004BB3D0(void *, s32, s32);
void func_004CCDF8(s32);
void func_004BB8B0(void);

#ifdef NON_MATCHING
/* 86/93 insns; data_006C3E60 cached in $s4 instead of reloaded */
void func_004BB628(void)
{
    u8 *base = (u8 *)data_006C3E60;
    u8 *cur = *(u8 **)(base + 0x11858);
    if (cur != NULL)
    {
        s16 slot = *(s16 *)(cur + 0xC);
        u8 *entry = base + (*(s32 *)(base + 0x41E0) * 0x220);
        if (*(s32 *)(entry + 0x404C) <= 0)
        {
            s32 off = *(s32 *)(entry + 0x3FC4) * 0xB4;
            s32 val = *(s32 *)(base + off + 0x824C);
            *(s32 *)(cur + 0xA4) = val;
            func_004BB3D0(cur, *(s32 *)(base + (slot * 0x8C) + 0xDD98), slot);
            func_004B7DF8((s32)(base + off + 0x81A8), *(s32 *)(base + 0x11858));
            func_004BB268((UnkObj4BB268 *)(base + (*(s32 *)(base + (val * 0x220) + 0x4270) * 0xB4) + 0x81A8));
            if (!(*(s32 *)(base + 0x238) & 0x20))
            {
                func_004CCDF8(3);
                *(s32 *)(base + 0x238) |= 0x20;
            }
        }
        func_004BB8B0();
    }
}
#endif

void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x004BB198) */
typedef struct UnkObj4BB198_var_a0
{
    char pad00[0x41D8];
    s32 mField41D8; /* 0x41D8 */
} UnkObj4BB198_var_a0;
typedef struct UnkObj4BB198_elem
{
    char pad00[0x41D8];
    s32 mField41D8; /* 0x41D8 */
    char pad41DC[0x4];
    s32 mField41E0; /* 0x41E0 */
} UnkObj4BB198_elem;

void func_004BB198(s32 arg0)
{
    if (((UnkObj4BB198_elem *)data_006C3E60)->mField41D8 >= 0xA)
    {
        func_005D9A18(data_006C3E60, (char *)func_00104B28(0xB56), 0xA);
    }
    else if (((UnkObj4BB198_elem *)data_006C3E60)->mField41E0 >= 0x1E)
    {
        func_005D9A18(data_006C3E60, (char *)func_00104B28(0xB56), ((UnkObj4BB198_elem *)data_006C3E60)->mField41D8 - 1);
    }
    func_0014FA80(arg0, data_006C3E60, 0);
}

/* Synthesized from m2c (0x004BB7F8) */
typedef struct UnkObj4BB7F8
{
    char pad00[0x124];
    s32 mField124; /* 0x124 */
    s32 mField128; /* 0x128 */
    s32 mField12C; /* 0x12C */
    s32 mField130; /* 0x130 */
    s32 mField134; /* 0x134 */
    s32 mField138; /* 0x138 */
} UnkObj4BB7F8;
typedef struct UnkObj4BB7F8_sp0
{
    char pad00[0x80];
} UnkObj4BB7F8_sp0;
typedef struct UnkObj4BB7F8_sp80
{
    s32 mField00; /* 0x00 */
    char pad04[0x20C];
} UnkObj4BB7F8_sp80;
typedef struct UnkObj4BB7F8_sp290
{
    s32 mField00; /* 0x00 */
    char pad04[0x18C];
} UnkObj4BB7F8_sp290;

void func_004BB7F8(UnkObj4BB7F8 *arg0)
{
    s32 a[32];
    s32 b[132];
    s32 c[100];
    s32 i;

    for (i = 0; i < ((s32 *)arg0)[0x4D]; i++)
    {
        a[i] = ((s32 *)arg0)[0x4E] + i * 0x220;
    }
    for (i = 0; i < ((s32 *)arg0)[0x4B]; i++)
    {
        b[i] = ((s32 *)arg0)[0x4C] + i * 0xB4;
    }
    for (i = 0; i < ((s32 *)arg0)[0x49]; i++)
    {
        c[i] = ((s32 *)arg0)[0x4A] + i * 0x8C;
    }
}

/* Synthesized from m2c (0x004B91F0) */
typedef struct UnkObj4B91F0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    char pad2C[0x4A];
    s8 mField76; /* 0x76 */
    char pad77[0x9];
    s32 mField80; /* 0x80 */
} UnkObj4B91F0;

void func_004B91F0(UnkObj4B91F0 *arg0)
{
    switch (*(s32 *)&arg0->mField80)
    {
    case 7:
    case 9:
        func_004B9088(arg0);
        arg0->mField20 = arg0->mField76 = 1;
        func_004B9048(arg0, 0, arg0);
        break;
    case 3:
    case 10:
        func_004B9088(arg0);
        arg0->mField76 = 1;
        break;
    case 14:
        func_004B9088(arg0);
        arg0->mField76 = 3;
        arg0->mField20 = 1;
        arg0->mField28 = arg0->mField24 = 1;
        ((s32 (*)(void *, s32, s32))func_004B9548)(arg0, func_00104B28(0), func_00104B28(0));
        break;
    }
}

s32 func_004AA848(s32);
s32 func_004ABB70(s32);
void *func_004BA7B8(s32 arg0);

/* Synthesized from m2c (0x004BA918) */
void func_004BA918(s32 arg0, s32 arg1, s32 arg2)
{
    s32 n = 0;
    s32 e;
    s32 i;

    for (i = arg0; i < arg1; i++)
    {
        e = func_004BA7B8(arg0);
        if (func_004AA848(e))
        {
            i--;
            n++;
            func_004BA748(e);
            func_004ABB70(e);
            if (n == arg2)
            {
                break;
            }
        }
    }
    func_004BA838(arg1, arg2);
    func_004BA8A0(arg1, arg2);
}

/* Synthesized from m2c (0x004B9878) */
typedef struct UnkObj4B9878
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj4B9878;
typedef struct UnkObj4B9878_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj4B9878_var_s0;

typedef struct UnkObj4B9878_record
{
    s32 a;
    s32 b;
    s32 c;
    char pad0C[0xA8];
} UnkObj4B9878_record;

s8 func_004B9878(UnkObj4B9878 *arg0)
{
    UnkObj4B9878_record *item;
    s32 i;
    s8 count = 0;

    for (i = 0; (item = (UnkObj4B9878_record *)((s32)data_006C3E60 + (i * 0xB4) + 0x81A8)) != (UnkObj4B9878_record *)arg0; i++)
    {
        if (func_004B9818(arg0, item) != 0 && item->a == ((UnkObj4B9878_record *)arg0)->a && item->c == ((UnkObj4B9878_record *)arg0)->c && func_004AA848(item) == 0)
        {
            count++;
        }
    }
    return count;
}

extern s32 data_006C3E58;
extern s32 data_006C6540;
void func_00159008(s32, void *);
void func_004806C8(void *);
void func_004BB968(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x004BBCA0) */
typedef struct UnkObj4BBCA0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4BBCA0;

void func_004BBCA0(UnkObj4BBCA0 *arg0)
{
    s32 n = -1;
    s32 v = func_004BBC18();

    if (v != -1)
    {
        n = func_004BBAF8(v);
    }
    if (v == -1)
    {
        s32 c = data_006C3E60->mField41E0;
        if (c > 0)
        {
            n = c - 1;
        }
    }
    if (n != -1)
    {
        switch (arg0->mField188)
        {
        case -1:
            func_004BB968(n, 1);
            func_004BB968(n, 0);
            func_004806C8(arg0);
            break;
        case 0:
            func_004BB968(n, 2);
            func_00159008(data_006C3E58, &data_006C6540);
            break;
        case 1:
            func_004BB968(n, 2);
            func_004BB968(n, 1);
            func_004BB968(n, 0);
            if (!(data_006C3E60->mField238 & 0x20))
            {
                func_004CCDF8(3);
                data_006C3E60->mField238 |= 0x20;
            }
            if (arg0->mField2C)
            {
                func_004806C8(arg0);
            }
            break;
        case 2:
            func_004BB968(n, 1);
            func_004BB968(n, 0);
            func_004806C8(arg0);
            break;
        }
    }
    func_004BB8B0();
}

/* Synthesized from m2c (0x004B8A70) */
void func_004B8A70(s32 arg0)
{
    typedef struct
    {
        s16 x, y, z;
    }
    Point;
    typedef struct
    {
        char pad00[0x20];
        s32 n;
        char pad24[0x50];
        s16 first;
        char pad76[0xA];
        s32 kind;
        char pad84[8];
    }
    Part;
    typedef struct
    {
        char pad[0xDD10];
        s32 n;
        Part part[1];
    }
    All;
    s32 i;
    s32 j;
    s32 k = 0;
    for (i = 0; i < ((All *)data_006C3E60)->n; i++)
    {
        Part *q = &((All *)data_006C3E60)->part[i];
        if (q->kind == 3)
        {
            for (j = 0; j < q->n; j++)
            {
                __builtin_memcpy(&((Point *)arg0)[k++], &((Point *)&data_006CB050)[q->first + j], 6);
            }
        }
    }
}

s32 func_004AD870(s32);

/* Synthesized from m2c (0x004B9DA8) */
typedef struct UnkObj4B9DA8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4C];
    s32 mField50; /* 0x50 */
    char pad54[0x34];
    s32 mField88; /* 0x88 */
} UnkObj4B9DA8;

s32 func_004B9DA8(UnkObj4B9DA8 *arg0)
{
    typedef struct
    {
        char pad[0xB4];
    }
    Pad;
    typedef struct
    {
        char pad[0x81A8];
        Pad pad8[1];
    }
    B;
    typedef struct
    {
        s32 main;
        s32 x4[19];
        s32 n;
        s32 at[13];
        s32 n2;
        s32 at2[1];
    }
    Area;
    Area *a = (Area *)arg0;
    s32 i;
    if (func_004AD870((s32)&((B *)data_006C3E60)->pad8[a->main]))
    {
        return 0;
    }
    for (i = 0; i < a->n; i++)
    {
        if (func_004AD870((s32)&((B *)data_006C3E60)->pad8[a->at[i]]))
        {
            return 0;
        }
    }
    for (i = 0; i < a->n2; i++)
    {
        if (func_004AD870((s32)&((B *)data_006C3E60)->pad8[a->at2[i]]))
        {
            return 0;
        }
    }
    return 1;
}

/* Synthesized from m2c (0x004BB968) */
void func_004BB968(s32 arg0, s32 arg1)
{
    typedef struct
    {
        char pad[0xB4];
    }
    Pad;
    typedef struct
    {
        s32 main;
        char pad4[0x50];
        s32 a;
        char pad58[0x34];
        s32 b;
        char pad90[0x190];
    }
    Area;
    typedef struct
    {
        char pad[0x41E4];
        Area area[1];
    }
    A;
    typedef struct
    {
        char pad[0x81A8];
        Pad pad8[1];
    }
    B;
    s32 at = -1;
    u8 *g = (u8 *)data_006C3E60;
    switch (arg1)
    {
    case 0:
        func_004BA768((s32)&((A *)g)->area[arg0]);
        at = ((A *)data_006C3E60)->area[arg0].main;
        break;
    case 2:
        at = ((A *)g)->area[arg0].b;
        func_004BA748((s32)&((B *)g)->pad8[at]);
        break;
    case 1:
        at = ((A *)g)->area[arg0].a;
        func_004BA748((s32)&((B *)g)->pad8[at]);
        break;
    }
    if (at != -1)
    {
        func_004ABB70(&((B *)data_006C3E60)->pad8[at]);
    }
}

/* Synthesized from m2c (0x004BA7B8) */
typedef struct UnkObj4BA7B8_temp_t3
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4BA7B8_temp_t3;

void *func_004BA7B8(s32 arg0)
{
    s32 var_a7;
    void *temp_t3;
    void *var_v0;

    for (var_a7 = 0; var_a7 < data_006C3E60->mField81A4; var_a7 += 1)
    {
        temp_t3 = (u8 *)data_006C3E60 + (var_a7 * 0xB4) + 0x81A8;
        var_v0 = temp_t3;
        if (((UnkObj4BA7B8_temp_t3 *)temp_t3)->mField0C == arg0)
        {
            return var_v0;
        }
    }
    return ((void *)0);
}

/* Synthesized from m2c (0x004BBA78) */
typedef struct UnkObj4BBA78_temp_t3
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4BBA78_temp_t3;

void *func_004BBA78(s32 arg0)
{
    s32 var_a7;
    void *temp_t3;
    void *var_v0;

    for (var_a7 = 0; var_a7 < data_006C3E60->mField81A4; var_a7 += 1)
    {
        temp_t3 = (u8 *)data_006C3E60 + (var_a7 * 0xB4) + 0x81A8;
        var_v0 = temp_t3;
        if (((UnkObj4BBA78_temp_t3 *)temp_t3)->mField0C == arg0)
        {
            return var_v0;
        }
    }
    return ((void *)0);
}
