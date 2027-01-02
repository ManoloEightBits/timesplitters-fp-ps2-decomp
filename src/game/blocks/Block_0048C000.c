#include "common/types.h"
#include "game/gun.h"
#include "game/unk_006C3E60.h"

// Functions of 0x0048C000..0x0048FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void dlDrawLineFloat(f32, f32, f32, f32); // 0x002D2B98
void func_005D7F08();                   // 0x005D7F08
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4508;
extern f32 data_006C450C;
extern s32 data_006C42C0;
extern s32 data_006C42C4;
extern s32 data_006C42C8;
extern s32 data_006C42CC;
extern s32 data_006C42D0;
extern s32 data_006C42D8;
extern s32 data_006C438C;
extern s32 data_006C43A0;
extern s32 data_006C44E0;
extern s32 data_006C44E4;

// name: TS2 OPM53 SCUS-97176 symtab mapmakerEnd (mapmaker/mm_main.c)
void mapmakerEnd()
{
    data_006C42C8 = 0;
    data_006C42CC = 0;
    data_006C43A0 = 0;
    data_006C42C4 = 0;
    data_006C42C0 = 0;
}

s32 func_0048E9C8(f32 fparg0, f32 fparg1, f32 fparg2)
{
    s32 temp_f0;
    s32 temp_f0_2;
    s32 temp_t2;
    s32 var_v0;
    u32 temp_t2_2;

    temp_f0 = (s32) fparg0;
    temp_f0_2 = (s32) fparg1;
    temp_t2 = (s32) fparg2 + 2;
    if (((u32) temp_f0 < 0x28U) && (temp_f0_2 >= 0))
    {
        var_v0 = 0;
        if ((temp_f0_2 < 0x28) && (temp_t2 >= 0) && (temp_t2 < 6))
        {
            temp_t2_2 = (temp_t2 * 0x640) + (temp_f0_2 * 0x28) + temp_f0;
            if (temp_t2_2 < 0x2580U)
            {
                var_v0 = *(s32 *)((temp_t2_2 * 4) + data_006C42D0);
            }
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_0048F6E8()
{
    func_005D7F08(&data_006C42D8, 0, 0xB4);
    data_006C438C = 0;
}

void func_0048FFD0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    f32 temp_f14;
    f32 temp_f15;

    temp_f14 = (f32) data_006C44E0;
    temp_f15 = (f32) data_006C44E4;
    dlDrawLineFloat(temp_f14 + ((fparg0 - data_006C44F0) * data_006C4508), temp_f15 + ((fparg1 - data_006C44F4) * data_006C450C), temp_f14 + ((fparg2 - data_006C44F0) * data_006C4508), temp_f15 + ((fparg3 - data_006C44F4) * data_006C450C));
}

/* Synthesized from m2c (0x0048E2F8) */
typedef struct UnkObj48E2F8_arg2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj48E2F8_arg2;

void func_0048E2F8(f32 *arg0, f32 *arg1, UnkObj48E2F8_arg2 *arg2, s32 arg3, s32 arg4)
{
    f32 temp_f1;
    f32 temp_f2;

    temp_f2 = *arg0;
    temp_f1 = *arg1;
    if (arg3 != -1)
    {
        if (arg3 == 1)
        {
            *arg0 = (f32) (arg4 * (arg2->mField18 - 1)) - temp_f1;
            *arg1 = temp_f2;
        }
    }
    else
    {
        *arg0 = temp_f1;
        *arg1 = (f32) (arg4 * (arg2->mField14 - 1)) - temp_f2;
    }
}

void func_0049EA88(s32);
s32 func_0014D3F8();

/* Synthesized from m2c (0x0048FEA0) */

void func_0048FEA0(s32 arg0, s32 arg1)
{
    if ((func_0014D3F8() != 0) && (data_006C3E60->mField11854 == 1))
    {
        func_0049EA88(arg1);
    }
}

/* Synthesized from m2c (0x0048D528) */

void func_0048D528(void)
{
    data_006C3E60->mField2F34 = -1;
    data_006C3E60->mField2F38 = -1;
}

extern s32 data_006C42D4;
extern void * data_0082F140;
void func_005D7F08(void *, s32, s32);
s32 func_0048F3A8(s32, s32);

/* Synthesized from m2c (0x0048EA60) */
typedef struct UnkObj48EA60_temp_s0
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj48EA60_temp_s0;

void *func_0048EA60(void)
{
    void *temp_a0;
    void *temp_s0;

    temp_s0 = data_0082F140;
    temp_a0 = temp_s0;
    if (temp_s0 != ((void *)0))
    {
        data_0082F140 = ((UnkObj48EA60_temp_s0 *)temp_s0)->mField40;
        func_005D7F08(temp_a0, 0, 0x48);
        data_006C42D4 -= 1;
    }
    return temp_s0;
}

/* Synthesized from m2c (0x0048F348) */
typedef struct UnkObj48F348_var_t3
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj48F348_var_t3;

s32 func_0048F348(void)
{
    s32 var_t1;
    s32 var_v0;
    void *var_t3;

    var_t1 = 0;
    var_v0 = 0;
    if (data_006C42C0 != 0)
    {
        var_t3 = data_006C42C4;
        if (var_t3 != ((void *)0))
        {
            do
            {
                var_t3 = ((UnkObj48F348_var_t3 *)var_t3)->mField40;
                var_t1 += 1;
            } while (var_t3 != ((void *)0));
        }
        var_v0 = var_t1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0048F448) */
typedef struct UnkObj48F448_var_s0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj48F448_var_s0;

s32 func_0048F448(s32 arg0)
{
    s32 temp_t3;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    var_s0 = data_006C42C4;
    if (var_s0 != ((void *)0))
    {
        do
        {
            temp_t3 = ((UnkObj48F448_var_s0 *)var_s0)->mField3C;
            if (temp_t3 != 0)
            {
                var_s1 += func_0048F3A8(temp_t3, arg0);
            }
            var_s0 = ((UnkObj48F448_var_s0 *)var_s0)->mField40;
        } while (var_s0 != ((void *)0));
    }
    return var_s1;
}

extern char tileset1;

/* Synthesized from m2c (0x0048F600) */
typedef struct UnkObj48F600_temp_a0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj48F600_temp_a0;

// name: TS2 OPM53 SCUS-97176 symtab MM_TileBufferSize (mapmaker/mm_tiles.c)
s32 MM_TileBufferSize(s32 arg0)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0x140) + &tileset1;
    return (((UnkObj48F600_temp_a0 *)temp_a0)->mField14 * ((UnkObj48F600_temp_a0 *)temp_a0)->mField1C * ((UnkObj48F600_temp_a0 *)temp_a0)->mField18 * 4) + 0x140;
}

s32 func_0042B608(s32);

/* Synthesized from m2c (0x0048E018) */
typedef struct UnkObj48E018_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj48E018_elem;

s32 func_0048E018(s32 arg0)
{
    return ((UnkObj48E018_elem *)(u8 *)(((arg0 * 4) + func_0042B608(0))))->mField08;
}

extern s32 data_006C3E68;
s32 func_00499860(s32);

/* Synthesized from m2c (0x0048C5E8) */
typedef struct UnkObj48C5E8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x2C];
    s32 mField3C; /* 0x3C */
} UnkObj48C5E8_elem;

void func_0048C5E8(void)
{
    ((UnkObj48C5E8_elem *)(u8 *)(&data_006C3E68))->mField00 = 3;
    ((UnkObj48C5E8_elem *)(u8 *)(&data_006C3E68))->mField08 = 9;
    ((UnkObj48C5E8_elem *)(u8 *)(&data_006C3E68))->mField04 = 0xB;
    ((UnkObj48C5E8_elem *)(u8 *)(&data_006C3E68))->mField0C = func_00499860(3);
    ((UnkObj48C5E8_elem *)(u8 *)(&data_006C3E68))->mField3C = 0;
}

/* Synthesized from m2c (0x0048C648) */

void func_0048C648(void)
{
    data_006C3E60->mField200 = 1;
    data_006C3E60->mField230 = 1;
    data_006C3E60->mField234 = 1;
    data_006C3E60->mField22C = (f32) 0.5f;
}

extern char data_006B6BD0;
s32 func_00104B28(s32);

/* Synthesized from m2c (0x0048F5C0) */
// name: TS2 OPM53 SCUS-97176 symtab MM_ItemGroupName (mapmaker/mm_objs.c)
void MM_ItemGroupName(s32 arg0)
{
    func_00104B28(*(s32 *)((arg0 * 0x18) + (u8 *)&data_006B6BD0));
}

extern s32 data_006B7630;
extern char data_006C43A8;

/* Synthesized from m2c (0x0048FDB0) */
s32 func_0048FDB0(s32 arg0)
{
    return data_006B7630 == *(s32 *)((arg0 * 4) + (u8 *)&data_006C43A8);
}

s32 func_004A7BD0();

/* Synthesized from m2c (0x0048C438) */

void func_0048C438(void)
{
    if (func_004A7BD0() != 0)
    {
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 1);
    }
}

void func_0048FC58();
void MM_ResetTiles();

/* Synthesized from m2c (0x0048C7C0) */
void func_0048C7C0(void)
{
    MM_ResetTiles();
    func_0048F6E8();
    func_0048FC58();
}

/* Synthesized from m2c (0x0048D7D8) */
typedef struct UnkObj48D7D8_var_t0
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj48D7D8_var_t0;
typedef struct UnkObj48D7D8_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    void *mField14; /* 0x14 */
} UnkObj48D7D8_var_t2;

void func_0048D7D8(s32 arg0)
{
    s32 temp_t3;
    void *var_t0;
    void *var_t2;

    var_t0 = data_006C42C4;
    if (var_t0 != ((void *)0))
    {
        do
        {
            var_t2 = ((UnkObj48D7D8_var_t0 *)var_t0)->mField3C;
            if (var_t2 != ((void *)0))
            {
                do
                {
                    temp_t3 = ((UnkObj48D7D8_var_t2 *)var_t2)->mField04;
                    if (temp_t3 >= arg0)
                    {
                        ((UnkObj48D7D8_var_t2 *)var_t2)->mField04 = (s32) (temp_t3 - 1);
                    }
                    var_t2 = ((UnkObj48D7D8_var_t2 *)var_t2)->mField14;
                } while (var_t2 != ((void *)0));
            }
            var_t0 = ((UnkObj48D7D8_var_t0 *)var_t0)->mField40;
        } while (var_t0 != ((void *)0));
    }
}

s32 func_0047C928();

/* Synthesized from m2c (0x0048DD00) */
s32 func_0048DD00(s32 arg0)
{
    return ~func_0047C928() != 0;
}

void *func_0048E060();

/* Synthesized from m2c (0x0048E0A0) */
typedef struct UnkObj48E0A0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj48E0A0_elem;

s32 func_0048E0A0(s32 arg0)
{
    return ((UnkObj48E0A0_elem *)(u8 *)(func_0048E060()))->mField08;
}

extern char data_00673758;
s32 func_0048E100(s32 arg0);

/* Synthesized from m2c (0x0048E168) */
typedef struct UnkObj48E168_elem
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
} UnkObj48E168_elem;

s32 func_0048E168(s32 arg0)
{
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_0048E100(arg0);
    var_a0 = 0;
    if (temp_v0 != 0)
    {
        var_a0 = ((UnkObj48E168_elem *)(u8 *)(((temp_v0 * 0xE0) + &data_00673758)))->mField8C;
    }
    return func_00104B28(var_a0);
}

struct UnkObj48E7A8;
void func_0048E7A8(struct UnkObj48E7A8 *arg0);
void *func_0048EC38(void);

/* Synthesized from m2c (0x0048EC90) */
typedef struct UnkObj48EC90_temp_v0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj48EC90_temp_v0;

void func_0048EC90(s32 arg0)
{
    void *temp_v0;

    temp_v0 = func_0048EC38();
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj48EC90_temp_v0 *)temp_v0)->mField40 = arg0;
    }
    else
    {
        data_006C42C4 = arg0;
    }
    func_0048E7A8(arg0);
    return;
}

s32 func_0048E018();       // 0x0048E018

extern s32 mmtempbuffer;
s32 memAlloc(s32, s32);
void func_004CB310();

/* Synthesized from m2c (0x0048C4B0) */
void func_0048C4B0(void)
{
    s32 temp_v0;

    temp_v0 = memAlloc(0x8000, 2);
    mmtempbuffer = temp_v0;
    func_005D7F08(temp_v0, 0, 0x8000);
    func_004CB310();
    return;
}

/* Synthesized from m2c (0x0048E760) */
void func_0048E760(void)
{
    s32 temp_v0;

    temp_v0 = memAlloc(0x9600, 1);
    data_006C42D0 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x9600);
    return;
}

extern char data_00684510;

/* Synthesized from m2c (0x0048E060) */
void *func_0048E060(s32 arg0)
{
    return (func_0048E018(arg0) * 0x54) + &data_00684510;
}

extern char data_006B6F48;
s32 func_0048DE98(s32 arg0);

/* Synthesized from m2c (0x0048DF60) */
void func_0048DF60(s32 *arg0)
{
    if (func_0048DE98(*arg0) == 0)
    {
        func_00104B28(*(s16 *)((*arg0 * 0xC4) + (u8 *)&data_006B6F48));
    }
    return;
}

/* Synthesized from m2c (0x0048FE58) */
typedef struct UnkObj48FE58_elem
{
    char pad00[0x2E8];
    s32 mField2E8; /* 0x2E8 */
} UnkObj48FE58_elem;

s32 func_0048FE58(s32 arg0)
{
    return *(s32 *)((((UnkObj48FE58_elem *)(u8 *)(((arg0 * 0xE4) + (u8 *)data_006C3E60)))->mField2E8 * 4) + (u8 *)&data_006C43A8);
}

/* Synthesized from m2c (0x0048C480) */
void func_0048C480(void)
{
    func_0048C5E8();
    return;
}

void func_00114CA8();
void guiPreload();
void func_004BCAC8();
void func_004BFEC8();

/* Synthesized from m2c (0x0048C500) */
// name: TS2 OPM53 SCUS-97176 symtab mapmakerPreload (mapmaker/mm_main.c)
void mapmakerPreload(void)
{
    if (mmtempbuffer == 0)
    {
        func_0048C4B0();
    }
    func_004BFEC8();
    guiPreload();
    func_004BCAC8();
    func_00114CA8();
    return;
}

/* Synthesized from m2c (0x0048FDF0) */
typedef struct UnkObj48FDF0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj48FDF0;

void func_0048FDF0(UnkObj48FDF0 *arg0)
{
    s32 var_s0;

    var_s0 = 0;
    do
    {
        if (func_0048FDB0(var_s0) != 0)
        {
            arg0->mField60 = var_s0;
            break;
        }
        var_s0 += 1;
    } while (var_s0 < 0x32);
}

extern void * data_0082F144;
extern s32 data_0082F148;

/* Synthesized from m2c (0x0048EFF0) */
typedef struct UnkObj48EFF0
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
} UnkObj48EFF0;
typedef struct UnkObj48EFF0_arg1
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj48EFF0_arg1;
typedef struct UnkObj48EFF0_var_t2
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj48EFF0_var_t2;
typedef struct UnkObj48EFF0_var_t3
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj48EFF0_var_t3;
typedef struct UnkObj48EFF0_var_t3_2
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj48EFF0_var_t3_2;

void func_0048EFF0(UnkObj48EFF0 *arg0, UnkObj48EFF0_arg1 *arg1)
{
    void *temp_t3;
    void *var_t2;
    void *var_t3;
    void *var_t3_2;

    var_t3 = data_0082F144;
    if (var_t3 != ((void *)0))
    {
        do
        {
            if (var_t3 != arg1)
            {
                var_t3 = ((UnkObj48EFF0_var_t3 *)var_t3)->mField14;
            }
        } while (var_t3 != ((void *)0));
    }
    if (arg0 != ((void *)0))
    {
        var_t3_2 = arg0->mField3C;
        var_t2 = ((void *)0);
        if (var_t3_2 != ((void *)0))
        {
            if (var_t3_2 != arg1)
            {
loop_7:
                var_t2 = var_t3_2;
                var_t3_2 = ((UnkObj48EFF0_var_t3_2 *)var_t3_2)->mField14;
                if (var_t3_2 != ((void *)0))
                {
                    if (var_t3_2 == arg1)
                    {
                        goto block_9;
                    }
                    goto loop_7;
                }
                goto block_14;
            }
            goto block_9;
        }
block_14:
        if (var_t3_2 == arg1)
        {
block_9:
            temp_t3 = arg1->mField14;
            if (var_t2 != ((void *)0))
            {
                ((UnkObj48EFF0_var_t2 *)var_t2)->mField14 = temp_t3;
            }
            else
            {
                arg0->mField3C = temp_t3;
            }
        }
    }
    arg1->mField14 = (void *) *&data_0082F144;
    data_0082F144 = arg1;
    data_0082F148 += 1;
}

/* Synthesized from m2c (0x0048F3F8) */
u16 func_0048F3F8(s32 arg0)
{
    u16 var_v0;

    var_v0 = 0;
    switch (arg0)
    {
    case 70:
        var_v0 = data_006C3E60->mField3068;
        break;
    case 71:
        var_v0 = data_006C3E60->mField306A;
        break;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0048E100) */
typedef struct UnkObj48E100_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj48E100_elem;

s32 func_0048E100(s32 arg0)
{
    s32 temp_v0;
    s32 var_t3;

    temp_v0 = func_0048E018(arg0);
    var_t3 = 0;
    if (temp_v0 != 0)
    {
        int tmp1 = ((temp_v0 * 0x3C) + (u8 *)&data_006834A8);
        var_t3 = ((UnkObj48E100_elem *)(u8 *)((((*(s32 *)((u8 *)tmp1 + 0x10)) * 0x29C) + (s32)data_00682F2C)))->mField14;
    }
    return var_t3;
}

/* Synthesized from m2c (0x0048DD38) */
typedef struct UnkObj48DD38_var_t1
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj48DD38_var_t1;
typedef struct UnkObj48DD38_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    void *mField14; /* 0x14 */
} UnkObj48DD38_var_t2;

void *func_0048DD38(s32 arg0)
{
    void *var_t1;
    void *var_t2;
    void *var_v0;

    var_t1 = data_006C42C4;
    var_v0 = ((void *)0);
    if (var_t1 != ((void *)0))
    {
loop_1:
        var_t2 = ((UnkObj48DD38_var_t1 *)var_t1)->mField3C;
        if (var_t2 != ((void *)0))
        {
loop_2:
            if (((UnkObj48DD38_var_t2 *)var_t2)->mField04 != arg0)
            {
                var_t2 = ((UnkObj48DD38_var_t2 *)var_t2)->mField14;
                if (var_t2 == ((void *)0))
                {
                    goto block_4;
                }
                goto loop_2;
            }
            var_v0 = var_t2;
        }
        else
        {
block_4:
            var_t1 = ((UnkObj48DD38_var_t1 *)var_t1)->mField40;
            if (var_t1 == ((void *)0))
            {
                var_v0 = ((void *)0);
            }
            else
            {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

s32 func_0042B100(s16, s16);
s32 func_0042F1D0(s32);
s32 func_0049CFA0();

/* Synthesized from m2c (0x0048DFC0) */
typedef struct UnkObj48DFC0_temp_s0
{
    char pad00[0x4];
    s16 mField04; /* 0x04 */
    char pad06[0x4];
    s16 mField0A; /* 0x0A */
} UnkObj48DFC0_temp_s0;

s32 func_0048DFC0(s32 arg0)
{
    void *temp_s0;

    int tmp1 = func_0042F1D0(func_0049CFA0());
    temp_s0 = (arg0 * 8) + tmp1;
    return func_00104B28(func_0042B100(((UnkObj48DFC0_temp_s0 *)temp_s0)->mField04, ((UnkObj48DFC0_temp_s0 *)temp_s0)->mField0A));
}

/* Synthesized from m2c (0x0048EC38) */
typedef struct UnkObj48EC38_var_t1
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj48EC38_var_t1;
typedef struct UnkObj48EC38_var_t2
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj48EC38_var_t2;

void *func_0048EC38(void)
{
    void *temp_t3;
    void *var_t1;
    void *var_t2;
    void *var_v0;

    var_t1 = data_006C42C4;
    var_v0 = ((void *)0);
    if (var_t1 != ((void *)0))
    {
        var_t2 = ((UnkObj48EC38_var_t1 *)var_t1)->mField40;
        if (var_t2 != ((void *)0))
        {
            do
            {
                var_t1 = var_t2;
                temp_t3 = ((UnkObj48EC38_var_t2 *)var_t2)->mField40;
                var_t1 = var_t2;
                var_t2 = temp_t3;
            } while (temp_t3 != ((void *)0));
        }
        var_v0 = var_t1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0048D260) */
typedef struct UnkObj48D260
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj48D260;

s32 func_0048D260(UnkObj48D260 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField84;
    if (temp_t2 >= 0x35)
    {
        if (temp_t2 >= 0x38)
        {
            if (temp_t2 == 0x46)
            {
                var_v0 = 1;
            }
            else
            {
                goto block_5;
            }
        }
        var_v0 = 1;
    }
    else
    {
block_5:
        var_v0 = arg0->mField80 == 0xB;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0048E1B8) */
typedef struct UnkObj48E1B8_elem
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj48E1B8_elem;

s32 func_0048E1B8(s32 arg0)
{
    s32 temp_v0;
    s32 var_t1;

    temp_v0 = func_0048E018(arg0);
    var_t1 = -1;
    if (temp_v0 != 0)
    {
        char *tmp1 = ((temp_v0 * 0x3C) + (u8 *)&data_006834A8);
        var_t1 = ((UnkObj48E1B8_elem *)(u8 *)((((*(s32 *)((u8 *)((((*(s32 *)((u8 *)tmp1 + 0x10)) * 0x29C) + (s32)data_00682F2C)) + 0x14)) * 0xE0) + &data_00673758)))->mField90;
    }
    return var_t1;
}

/* Synthesized from m2c (0x0048EF20) */
typedef struct UnkObj48EF20_var_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s16 mField0C; /* 0x0C */
    s16 mField0E; /* 0x0E */
    s16 mField10; /* 0x10 */
    char pad12[0x2];
    void *mField14; /* 0x14 */
} UnkObj48EF20_var_v0;

void *func_0048EF20(void)
{
    void *var_v0;

    var_v0 = ((void *)0);
    if (data_0082F144 != ((void *)0))
    {
        var_v0 = data_0082F144;
        ((UnkObj48EF20_var_v0 *)var_v0)->mField0C = -1;
        ((UnkObj48EF20_var_v0 *)var_v0)->mField0E = -1;
        ((UnkObj48EF20_var_v0 *)var_v0)->mField10 = -1;
        ((UnkObj48EF20_var_v0 *)var_v0)->mField00 = -1;
        ((UnkObj48EF20_var_v0 *)var_v0)->mField04 = -1;
        data_0082F144 = ((UnkObj48EF20_var_v0 *)var_v0)->mField14;
        data_0082F148 -= 1;
    }
    return var_v0;
}

void func_002D1BF0(f32, f32, f32, f32);

/* Synthesized from m2c (0x0048FF10) */
void func_0048FF10(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f14;
    f32 var_f15;

    temp_f3 = (f32) data_006C44E4;
    temp_f4 = temp_f3 + ((fparg1 - data_006C44F4) * data_006C450C);
    var_f15 = temp_f3 + ((fparg3 - data_006C44F4) * data_006C450C);
    temp_f1 = (f32) data_006C44E0;
    temp_f1_2 = temp_f1 + ((fparg0 - data_006C44F0) * data_006C4508);
    var_f14 = temp_f1 + ((fparg2 - data_006C44F0) * data_006C4508);
    temp_f1_2 = temp_f1 + ((fparg0 - data_006C44F0) * data_006C4508);
    if ((var_f15 - temp_f4) < 1.0f)
    {
        var_f15 = temp_f4 + 1.0f;
    }
    if ((var_f14 - temp_f1_2) < 1.0f)
    {
        var_f14 = temp_f1_2 + 1.0f;
    }
    func_002D1BF0(temp_f1_2, temp_f4, var_f14, var_f15);
}

/* Synthesized from m2c (0x0048E0D0) */
s32 func_0048E0D0(s32 arg0)
{
    return func_00104B28(*(s32 *)func_0048E060(arg0));
}

void func_0048E378(s16 *arg0, s16 *arg1, s32 arg2, s32 arg3);

/* Synthesized from m2c (0x0048E408) */
typedef struct UnkObj48E408
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj48E408;

void func_0048E408(UnkObj48E408 *arg0, s32 arg1)
{
    s32 var_s1;

    for (var_s1 = 0; var_s1 < arg0->mField0C; var_s1++)
    {
        func_0048E378(arg1, arg1 + 2, *((s32 *)((var_s1 * 4) + (u8 *)(((u8 *)arg0) + 0x2C))), 1);
    }
    return;
}

s32 func_0048DD98(s32, s32);
s32 func_004BC5D8(s32);

/* Synthesized from m2c (0x0048DE20) */
s32 func_0048DE20(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((func_0048DD98(arg0, 0) != 0) || (func_0048DD00(arg0) != 0) || ((func_004BC5D8(arg0) != 0)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_0048EAC8(void *);

/* Synthesized from m2c (0x0048EBF0) */
typedef struct UnkObj48EBF0_var_a0
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj48EBF0_var_a0;

void func_0048EBF0(void *arg0)
{
    void *temp_s0;
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 != ((void *)0))
    {
        do
        {
            temp_s0 = ((UnkObj48EBF0_var_a0 *)var_a0)->mField40;
            func_0048EAC8(var_a0);
            var_a0 = temp_s0;
        } while (temp_s0 != ((void *)0));
    }
    return;
}

/* Synthesized from m2c (0x0048F560) */
typedef struct UnkObj48F560_var_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
} UnkObj48F560_var_a0;
typedef struct UnkObj48F560_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj48F560_elem;

// name: TS2 OPM53 SCUS-97176 symtab MM_ItemGroupCount (mapmaker/mm_objs.c)
void MM_ItemGroupCount(void *arg0, s32 arg1)
{
    s32 *temp_t2;
    s32 temp_t3;
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 != ((void *)0))
    {
        do
        {
            temp_t3 = ((UnkObj48F560_var_a0 *)var_a0)->mField00 * 0xC4;
            var_a0 = ((UnkObj48F560_var_a0 *)var_a0)->mField14;
            temp_t2 = (((UnkObj48F560_elem *)(u8 *)((temp_t3 + &data_006B6F48)))->mField02 * 4) + arg1;
            *temp_t2 += 1;
        } while (var_a0 != ((void *)0));
    }
}

/* Synthesized from m2c (0x0048D558) */
s32 func_0048D558(s32 arg0)
{
    if (!(arg0 == data_006C3E60->mField2F38) || (data_006C3E60->mField2F34 == -1))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x0048DA40) */
s32 func_0048DA40(s32 arg0)
{
    if (!(arg0 == data_006C3E60->mField2F38) || (data_006C3E60->mField2F34 != 0x46))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x0048E378) */
void func_0048E378(s16 *arg0, s16 *arg1, s32 arg2, s32 arg3)
{
    f32 sp0;
    f32 sp4;

    sp0 = (f32) *arg0;
    sp4 = (f32) *arg1;
    func_0048E2F8(&sp0, &sp4, arg2, arg3, 1);
    *arg0 = (s16) (s32) sp0;
    *arg1 = (s16) (s32) sp4;
    return;
}

void func_0048D840(s32, s32);
void *func_0048D5A0(s32, s32);
void func_0048D650(s32, s32);

/* Synthesized from m2c (0x0048D8E8) */
typedef struct UnkObj48D8E8_var_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj48D8E8_var_s1;

void func_0048D8E8(void *arg0, s32 arg1, s32 arg2)
{
    s32 var_s0;

    var_s0 = arg1;
    if (func_0048D558(arg1) != 0)
    {
        var_s0 += 1;
        func_0048D528();
        if (*(s32 *)((u8 *)data_006C3E60 + var_s0 * 0x8C + 0xDD98) == 0x46)
        {
            func_0048D650(var_s0, 0);
        }
    }
    if ((arg0 == ((void *)0)) || (((UnkObj48D8E8_var_s1 *)arg0)->mField04 != var_s0))
    {
        arg0 = func_0048D5A0(0, var_s0);
    }
    if (arg0 != ((void *)0))
    {
        func_0048D7D8(var_s0);
        func_0048D840(arg2, var_s0);
    }
}

/* Synthesized from m2c (0x0048E498) */
typedef struct UnkObj48E498
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj48E498;

void func_0048E498(UnkObj48E498 *arg0, s32 arg1)
{
    s32 *var_s0;
    s32 var_s1;

    var_s1 = arg0->mField0C;
    if (var_s1 != 0)
    {
        var_s0 = ((var_s1 * 4) + ((u8 *)arg0) + 0x30) - 4;
        do
        {
            var_s0 = var_s0 - 1;
            var_s0 = ((var_s1 * 4) + ((u8 *)arg0) + 0x30) - 4;
            var_s1 = var_s1 - 1;
            func_0048E378(arg1, arg1 + 2, *var_s0, -1);
            var_s0 -= 1;
        } while (var_s1 != 0);
    }
    return;
}

/* Synthesized from m2c (0x0048E7A8) */
typedef struct UnkObj48E7A8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj48E7A8;
typedef struct UnkObj48E7A8_temp_t8
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj48E7A8_temp_t8;

void func_0048E7A8(UnkObj48E7A8 *arg0)
{
    UnkObj48E7A8_temp_t8 *shape = (UnkObj48E7A8_temp_t8 *)(((void **)((u8 *)arg0 + 0x2C))[arg0->mField0C]);
    s32 z;
    s32 y;
    s32 x;

    for (z = 0; z < shape->mField1C; z++)
    {
        for (y = 0; y < shape->mField18; y++)
        {
            for (x = 0; x < shape->mField14; x++)
            {
                u32 at = (s32)((f32)z + arg0->mField08 - -2.0f) * 0x640 + (s32)((f32)y + arg0->mField04) * 0x28 + (s32)((f32)x + arg0->mField00);

                if (at < 0x2580U)
                {
                    (*(void ***)&data_006C42D0)[at] = arg0;
                }
            }
        }
    }
}

/* Synthesized from m2c (0x0048E8B8) */
typedef struct UnkObj48E8B8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj48E8B8;
typedef struct UnkObj48E8B8_temp_t8
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj48E8B8_temp_t8;

void func_0048E8B8(UnkObj48E8B8 *arg0)
{
    UnkObj48E8B8_temp_t8 *shape = (UnkObj48E8B8_temp_t8 *)(((void **)((u8 *)arg0 + 0x2C))[arg0->mField0C]);
    s32 z;
    s32 y;
    s32 x;

    for (z = 0; z < shape->mField1C; z++)
    {
        for (y = 0; y < shape->mField18; y++)
        {
            for (x = 0; x < shape->mField14; x++)
            {
                u32 at = (s32)((f32)z + arg0->mField08 - -2.0f) * 0x640 + (s32)((f32)y + arg0->mField04) * 0x28 + (s32)((f32)x + arg0->mField00);

                if (at < 0x2580U)
                {
                    (*(void ***)&data_006C42D0)[at] = 0;
                }
            }
        }
    }
}

/* Synthesized from m2c (0x0048E238) */
typedef struct UnkObj48E238_temp_v0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xA8];
    s32 mFieldB8; /* 0xB8 */
} UnkObj48E238_temp_v0;
typedef struct UnkObj48E238_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj48E238_elem;

s32 func_0048E238(u32 arg0)
{
    s32 temp_a0;
    s32 var_v0;
    u32 temp_a7;
    u32 temp_t3;
    void *temp_v0;

    temp_t3 = arg0 - 0x11;
    temp_a7 = arg0 - 0x17;
    var_v0 = -1;
    if (temp_t3 < 6U)
    {
        return func_0048E0A0(temp_t3);
    }
    if (temp_a7 < 6U)
    {
        return func_0048E1B8(temp_a7);
    }
    if (arg0 < 0x50U)
    {
        temp_a0 = arg0 * 0xC4;
        temp_v0 = temp_a0 + &data_006B6F48;
        if (((UnkObj48E238_temp_v0 *)temp_v0)->mFieldB8 & 4)
        {
            s32 entry = (temp_a0 + (data_006C3E68 * 0x1C) + &data_006B6F48);
            var_v0 = ((UnkObj48E238_elem *)(u8 *)entry)->mField0C;
        }
        else
        {
            var_v0 = ((UnkObj48E238_temp_v0 *)temp_v0)->mField0C;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0048E5C8) */
s32 func_0048E610();

void func_0048E5C8(s32 arg0, s32 arg1)
{
    func_0048E610(func_0048E610(arg0, arg1, 0), arg1, 0);
}

/* Synthesized from m2c (0x0048DE98) */
s32 func_0048DE98(s32 arg0)
{
    u32 temp_a0;

    temp_a0 = arg0 - 0x11;
    if (temp_a0 < 0x31U)
    {
        switch (arg0)
        {
        case 0x21:
            goto case1_0x21;
        case 0x22:
            goto case1_0x22;
        case 0x23:
            goto case1_0x23;
        case 0x24:
            goto case1_0x24;
        case 0x25:
            goto case1_0x25;
        case 0x26:
            goto case1_0x26;
        case 0x27:
            goto case1_0x27;
        case 0x28:
            goto case1_0x28;
        case 0x29:
            goto case1_0x29;
        case 0x2A:
            goto case1_0x2A;
        case 0x2B:
            goto case1_0x2B;
        case 0x2C:
            goto case1_0x2C;
        case 0x2D:
            goto case1_0x2D;
        case 0x2E:
            goto case1_0x2E;
        case 0x2F:
            goto case1_0x2F;
        case 0x30:
            goto case1_0x30;
        case 0x31:
            goto case1_0x31;
        case 0x32:
            goto case1_0x32;
        case 0x33:
            goto case1_0x33;
        case 0x34:
            goto case1_0x34;
        case 0x35:
            goto case1_0x35;
        case 0x36:
            goto case1_0x36;
        case 0x37:
            goto case1_0x37;
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
            return func_0048E0D0(temp_a0);
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
            return func_0048E168(arg0 - 0x17);
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x20:
            return func_00104B28(*(s16 *)((arg0 * 0xC4) + (u8 *)&data_006B6F48));
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
        case 0x3E:
        case 0x3F:
        case 0x40:
        case 0x41:
            return func_0048DFC0(arg0 - 0x38);
        }
    }
    else
    {
case1_0x21:;
case1_0x22:;
case1_0x23:;
case1_0x24:;
case1_0x25:;
case1_0x26:;
case1_0x27:;
case1_0x28:;
case1_0x29:;
case1_0x2A:;
case1_0x2B:;
case1_0x2C:;
case1_0x2D:;
case1_0x2E:;
case1_0x2F:;
case1_0x30:;
case1_0x31:;
case1_0x32:;
case1_0x33:;
case1_0x34:;
case1_0x35:;
case1_0x36:;
case1_0x37:;
        return 0;
    }
}

s32 func_0047A248();

/* Synthesized from m2c (0x0048F4C0) */
s32 func_0048F4C0(s32 arg0)
{
    s32 n = arg0;
    s32 temp_s0;
    s32 var_v0;

    if (func_0047A248())
    {
        var_v0 = func_0048F3F8(arg0);
    }
    else if (arg0 != 9)
    {
        if ((n > 8) && ((u32) 2U > (arg0 - 0x35)))
        {
            temp_s0 = func_0048F448(0x35);
            var_v0 = temp_s0 + func_0048F448(0x36);
        }
        else
        {
            var_v0 = func_0048F448(arg0);
        }
    }
    else
    {
        var_v0 = func_004A7BD0();
    }
    return var_v0;
}

s32 func_004998B0(s32);
s32 func_004999C8();

/* Synthesized from m2c (0x0048C690) */
typedef struct UnkObj48C690_temp_s0
{
    char pad00[0x210];
    s32 mField210; /* 0x210 */
    s32 mField214; /* 0x214 */
    s32 mField218; /* 0x218 */
    s32 mField21C; /* 0x21C */
    s32 mField220; /* 0x220 */
    s32 mField224; /* 0x224 */
} UnkObj48C690_temp_s0;
typedef struct UnkObj48C690_temp_s1
{
    char pad00[0x204];
    void *mField204; /* 0x204 */
    s32 mField208; /* 0x208 */
    char pad20C[0x3C];
    s32 mField248; /* 0x248 */
} UnkObj48C690_temp_s1;

void func_0048C690(void)
{
    s32 *tmp1 = &data_006C3E68;
    void *temp_s0;

    temp_s0 = data_006C3E60;
    ((UnkObj48C690_temp_s0 *)temp_s0)->mField210 = -1;
    ((UnkObj48C690_temp_s0 *)temp_s0)->mField218 = ((UnkObj48C690_temp_s0 *)temp_s0)->mField214 = 1;
    void *temp_s1;
    ((UnkObj48C690_temp_s0 *)temp_s0)->mField21C = 0;
    ((UnkObj48C690_temp_s0 *)temp_s0)->mField220 = (-1);
    ((UnkObj48C690_temp_s0 *)temp_s0)->mField224 = func_004998B0((*tmp1));
    temp_s1 = data_006C3E60;
    ((UnkObj48C690_temp_s1 *)temp_s1)->mField248 = (0.0f);
    ((UnkObj48C690_temp_s1 *)temp_s1)->mField204 = *tmp1;
    ((UnkObj48C690_temp_s1 *)temp_s1)->mField208 = func_004999C8();
    *(f32 *)&data_006C3E60->mField27C = 0.0f;
}

void func_004A4088(void *, s32);

/* Synthesized from m2c (0x0048EE20) */
typedef struct UnkObj48EE20_temp_t1
{
    char pad00[0x13C];
    void *mField13C; /* 0x13C */
} UnkObj48EE20_temp_t1;
typedef struct UnkObj48EE20_temp_t2
{
    char pad00[0x13C];
    s32 mField13C; /* 0x13C */
} UnkObj48EE20_temp_t2;
typedef struct UnkObj48EE20_temp_t3
{
    char pad00[0x13C];
    void *mField13C; /* 0x13C */
} UnkObj48EE20_temp_t3;
typedef struct UnkObj48EE20_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    void *mField10; /* 0x10 */
    s8 mField14; /* 0x14 */
    char pad15[0x17];
    void *mField2C; /* 0x2C */
    void *mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x8];
    void *mField44; /* 0x44 */
} UnkObj48EE20_temp_v0;

void *func_0048EE20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1)
{
    void *temp_t1;
    void *temp_t3;
    void *temp_v0;

    temp_v0 = func_0048EA60();
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField14 = 0;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField44 = arg3;
    temp_t1 = *(s32 *)((arg0 * 4) + (u8 *)(&data_006C42D8));
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField10 = arg0;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField2C = temp_t1;
    temp_t3 = ((UnkObj48EE20_temp_t1 *)temp_t1)->mField13C;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField30 = temp_t3;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField34 = ((UnkObj48EE20_temp_t3 *)temp_t3)->mField13C;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField38 = (s32) ((UnkObj48EE20_temp_t2 *)((UnkObj48EE20_temp_t3 *)temp_t3)->mField13C)->mField13C;
    func_004A4088(temp_v0 + 0x18, 1);
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField0C = arg2;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField08 = (f32) arg1;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField00 = (f32) (s32) fparg0;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField04 = (f32) (s32) fparg1;
    ((UnkObj48EE20_temp_v0 *)temp_v0)->mField00 = (f32) (s32) fparg0;
    return temp_v0;
}

s32 func_0048EF88(s32, void *);

/* Synthesized from m2c (0x0048F0A8) */
typedef struct UnkObj48F0A8
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
} UnkObj48F0A8;
typedef struct UnkObj48F0A8_arg1
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj48F0A8_arg1;
void func_0048F0A8(UnkObj48F0A8 *arg0, UnkObj48F0A8_arg1 *arg1)
{
    typedef struct
    {
        s32 x00;
        s32 x04;
        s32 pad08[3];
        void *next;
        s32 pad18[9];
    }
    Node;
    Node *p;
    Node *n;
    for (p = (Node *)(*(s32 *)((u8 *)arg0 + 0x3C)); p != NULL; p = (Node *)p->next)
    {
        n = (Node *)func_0048EF20();
        if (n == NULL)
        {
            break;
        }
        *n = *p;
        if (n->x04 >= 0)
        {
            n->x04 = -1;
        }
        (*(s32 *)((u8 *)arg1 + 0x3C)) = func_0048EF88((*(s32 *)((u8 *)arg1 + 0x3C)), n);
    }
}

extern char data_006C5868;
extern s32 data_006C5A28;
s32 MM_FileGetChunk(s32, s32);

/* Synthesized from m2c (0x0048C7F8) */
typedef struct { s32 v[64]; } UnkObj48C7F8_s256;
void func_0048C7F8(s32 arg0)
{
    s32 *var_t2;
    s32 *var_t3;

    if (MM_FileGetChunk(arg0, 0xC77672) == 0)
    {
        var_t3 = &data_006C5868;
        var_t2 = &data_006C5A28;
        *(UnkObj48C7F8_s256 *)(var_t2) = *(UnkObj48C7F8_s256 *)(var_t3);

    }
    return;
}

/* Synthesized from m2c (0x0048FD38) */
typedef struct UnkObj48FD38_temp_t3
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj48FD38_temp_t3;
typedef struct { s32 v[80]; } UnkObj48FD38_s320;

void func_0048FD38(s32 arg0, s32 arg1)
{
    UnkObj48FD38_temp_t3 *entry;
    s32 i;
    s32 swap;

    *(UnkObj48FD38_s320 *)arg0 = *(UnkObj48FD38_s320 *)arg1;
    entry = (UnkObj48FD38_temp_t3 *)(arg0 + 0x140);
    for (i = 2; i >= 0; i--)
    {
        UnkObj48FD38_temp_t3 *now = entry;

        entry = (UnkObj48FD38_temp_t3 *)((u8 *)entry + 0x140);
        now->mField14 = *(s32 *)((u8 *)now - 0x128);
        now->mField18 = *(s32 *)((u8 *)now - 0x12C);
    }
}

s32 func_0048D9D8(s32);

/* Synthesized from m2c (0x0048DA88) */
s32 func_0048DA88(s32 arg0)
{
    if (func_0048D5A0(0, arg0))
    {
        return 1;
    }
    if (func_0048D9D8(arg0) < 0 && !func_0048DA40(arg0))
    {
        return 0;
    }
    return 1;
}
