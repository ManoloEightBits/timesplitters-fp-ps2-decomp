#include "common/types.h"
#include "game/player.h"

// Functions of 0x0018C000..0x0018FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0018C3C8(s32 arg0);                              // 0x0018C3C8
void propRestartExtraMem(void);                             // 0x0018D880
void *func_0018E768(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5); // 0x0018E768
extern s32 data_007DDF08;

// name: TS2 OPM53 SCUS-97176 symtab propResetExtraMem (prop/prop.c)
void propResetExtraMem()
{
    data_007DDF08 = 0;
    propRestartExtraMem();
}

void func_0018E8D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_0018E768(func_0018C3C8(arg0), arg0, arg1, arg2, arg3, arg4);
}

/* Synthesized from m2c (0x0018C3A8) */
typedef struct UnkObj18C3A8
{
    char pad00[0x19C];
    s32 mField19C; /* 0x19C */
} UnkObj18C3A8;

void func_0018C3A8(UnkObj18C3A8 *arg0, s32 arg1)
{
    arg0->mField19C = arg1;
}

void func_00191DF8(void *, void *, s32, s32);
void func_0021E410(void *, s32, void *, s32);
s32 func_0018EB80();

/* Synthesized from m2c (0x0018CE60) */
typedef struct UnkObj18CE60
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    char pad1EC[0x10];
    s32 mField1FC; /* 0x1FC */
} UnkObj18CE60;

void func_0018CE60(UnkObj18CE60 *arg0, s32 arg1)
{
    char sp[0x40];
    s32 temp_t1;
    s32 temp_t2;
    s32 var_s0;

    if (arg0->mField1E8 != 0)
    {
        func_00191DF8(sp, arg0, 1, 0);
        var_s0 = 0;
        if (arg0->mField1E8 > 0)
        {
            do
            {
                temp_t2 = var_s0 * 4;
                var_s0 += 1;
                temp_t1 = *(s32 *)(temp_t2 + arg0->mField1FC);
                if (temp_t1 != 0)
                {
                    func_0021E410(arg0, temp_t1, sp, arg1);
                }
            } while (var_s0 < arg0->mField1E8);
        }
    }
}

/* Synthesized from m2c (0x0018EA60) */
typedef struct UnkObj18EA60
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj18EA60;

void func_0018EA60(UnkObj18EA60 *arg0)
{
    arg0->mFieldA4 = func_0018EB80();
}

extern s32 data_0064AEBC;
extern s32 data_007DDAA0;

/* Synthesized from m2c (0x0018C228) */
void func_0018C228(s32 arg0)
{
    s32 *temp_t1;
    s32 *var_t1;
    s32 temp_t3;
    s32 var_t0;
    s32 var_t2;

    var_t0 = 0;
    if (data_0064AEBC > 0)
    {
        var_t2 = data_0064AEBC;
        var_t1 = &data_007DDAA0;
        do
        {
            var_t2 -= 1;
            temp_t3 = *var_t1 ^ arg0;
            var_t1 = (s32 *)((u8 *)var_t1 + 4);
            var_t0 = (temp_t3 == 0) ? 1 : var_t0;
        } while (var_t2 != 0);
    }
    if (var_t0 == 0)
    {
        temp_t1 = &(&data_007DDAA0)[data_0064AEBC];
        data_0064AEBC += 1;
        *temp_t1 = arg0;
    }
}

extern s32 lvlevelnum;
void func_0018C7D0(void *, s32);
void func_0018CB70(void *, s32);
void func_0018D9D0();
s32 func_0023F8E8(void *);
void func_00240EE8(void *);
void func_00241370(void *, s32);
void func_002462B0(void *, s32);

/* Synthesized from m2c (0x0018E008) */
typedef struct UnkObj18E008
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    char pad24[0x1BC];
    s32 mField1E0; /* 0x1E0 */
    s32 mField1E4; /* 0x1E4 */
    s32 mField1E8; /* 0x1E8 */
    s32 mField1EC; /* 0x1EC */
    void *mField1F0; /* 0x1F0 */
    s32 mField1F4; /* 0x1F4 */
    s32 mField1F8; /* 0x1F8 */
    s32 mField1FC; /* 0x1FC */
    s32 mField200; /* 0x200 */
    s32 mField204; /* 0x204 */
} UnkObj18E008;
typedef struct UnkObj18E008_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj18E008_elem;

void func_0018E008(UnkObj18E008 *arg0)
{
    s32 var_t1;
    void **var_t2;

    arg0->mField1E0 = 0;
    arg0->mField1E4 = 0;
    arg0->mField1C = 0;
    arg0->mField1E8 = 0;
    arg0->mField1EC = 0;
    arg0->mField1F0 = ((void *)0);
    arg0->mField1F4 = 0;
    arg0->mField1F8 = 0;
    arg0->mField1FC = 0;
    arg0->mField200 = 0;
    func_0018D9D0();
    if ((arg0->mField20 != 2) || (lvlevelnum == 0x64))
    {
        func_0018C7D0(arg0, 0);
        func_0018CB70(arg0, 0);
        func_00241370(arg0, 0);
    }
    func_0018CE60(arg0, 0);
    func_002462B0(arg0, 0);
    var_t1 = 0;
    if (arg0->mField1E0 > 0)
    {
        var_t2 = arg0->mField1F0;
        do
        {
            var_t1 += 1;
            ((UnkObj18E008_elem *)(u8 *)(*var_t2))->mField0C = 0;
            var_t2 = (void **)((u8 *)var_t2 + 4);
        } while (var_t1 < arg0->mField1E0);
    }
    func_00240EE8(arg0);
    arg0->mField204 = func_0023F8E8(arg0);
}

extern s32 data_00685E90;
extern char data_006A7DE8;

/* Synthesized from m2c (0x0018C018) */
typedef struct UnkObj18C018_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj18C018_elem;

void func_0018C018(s32 arg0, s32 arg1)
{
    ((UnkObj18C018_elem *)(u8 *)(((*(s16 *)((arg0 * 2) + (u8 *)&data_006A7DE8) * 0x30) + data_00685E90)))->mField04 = arg1;
}

void func_001752F8(s32);
s32 func_00175400(s32, s32);
s32 func_00177010(s32, void *);
void func_00177780(s32);

/* Synthesized from m2c (0x0018EA98) */
typedef struct UnkObj18EA98_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
} UnkObj18EA98_temp_s0;

s32 func_0018EA98(s32 arg0, s32 arg1)
{
    void *temp_s0;

    temp_s0 = data_00685E90 + (*(s16 *)((arg1 * 2) + (u8 *)&data_006A7DE8) * 0x30);
    if (((UnkObj18EA98_temp_s0 *)temp_s0)->mField04 == 0)
    {
        if (((UnkObj18EA98_temp_s0 *)temp_s0)->mField00 == 0x10)
        {
            func_001752F8(0);
        }
        ((UnkObj18EA98_temp_s0 *)temp_s0)->mField04 = func_00175400(((UnkObj18EA98_temp_s0 *)temp_s0)->mField10, arg1);
        if (((UnkObj18EA98_temp_s0 *)temp_s0)->mField00 == 0x10)
        {
            func_001752F8(1);
        }
        ((UnkObj18EA98_temp_s0 *)temp_s0)->mField20 = 0;
    }
    if (!(((UnkObj18EA98_temp_s0 *)temp_s0)->mField28 & 0x04000000))
    {
        func_00177780(func_00177010(arg0, temp_s0));
    }
    return ((UnkObj18EA98_temp_s0 *)temp_s0)->mField04;
}

void func_001777E0(s32, s32, f32);

/* Synthesized from m2c (0x0018EB80) */
typedef struct UnkObj18EB80
{
    char pad00[0x24];
    void *mField24; /* 0x24 */
} UnkObj18EB80;
typedef struct UnkObj18EB80_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
} UnkObj18EB80_temp_s0;
typedef struct UnkObj18EB80_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj18EB80_elem;

s32 func_0018EB80(UnkObj18EB80 *arg0, s32 arg1)
{
    s32 temp_a0;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = data_00685E90 + (*(s16 *)((arg1 * 2) + (u8 *)&data_006A7DE8) * 0x30);
    if (((UnkObj18EB80_temp_s0 *)temp_s0)->mField04 == 0)
    {
        if (((UnkObj18EB80_temp_s0 *)temp_s0)->mField00 == 0x10)
        {
            func_001752F8(0);
        }
        ((UnkObj18EB80_temp_s0 *)temp_s0)->mField04 = func_00175400(((UnkObj18EB80_temp_s0 *)temp_s0)->mField10, arg1);
        if (((UnkObj18EB80_temp_s0 *)temp_s0)->mField00 == 0x10)
        {
            func_001752F8(1);
        }
        ((UnkObj18EB80_temp_s0 *)temp_s0)->mField20 = 0;
    }
    temp_v0 = func_00177010(arg0, temp_s0);
    temp_a0 = temp_v0;
    if (((UnkObj18EB80_elem *)(u8 *)(arg0->mField24))->mField28 & 0x10)
    {
        func_001777E0(temp_a0, 1, 0.0f);
    }
    return temp_v0;
}

struct UnkObj18F3D0;
void propDeleteCore(struct UnkObj18F3D0 *arg0);
s32 func_0018B720();

/* Synthesized from m2c (0x0018F328) */
// name: TS2 OPM53 SCUS-97176 symtab propDelete (prop/prop.c)
void propDelete(s32 arg0)
{
    func_0018B720(arg0, 1, 0);
    propDeleteCore(arg0);
}

void func_001278D8();
s32 func_0018B6C8(s32, s32);
void func_0018C060(void *, s32, void *);
void *func_0018E100();

/* Synthesized from m2c (0x0018E950) */
typedef struct UnkObj18E950_temp_v0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    void *mField24; /* 0x24 */
    char pad28[0x134];
    s32 mField15C; /* 0x15C */
} UnkObj18E950_temp_v0;
typedef struct UnkObj18E950_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj18E950_elem;

void *func_0018E950(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 (*temp_t2)(void *, s32);
    s32 var_s1;
    void *temp_s1;
    void *temp_v0;

    temp_s1 = data_00685E90 + (*(s16 *)((arg0 * 2) + (u8 *)&data_006A7DE8) * 0x30);
    temp_v0 = func_0018E100(arg0);
    ((UnkObj18E950_temp_v0 *)temp_v0)->mField20 = 0x80;
    if (lvlevelnum != 0x66)
    {
        func_0018B720(temp_v0, 0, arg3);
    }
    temp_t2 = (*(s32 (**)(void *, s32))((u8 *)temp_s1 + 0x2C));
    if (temp_t2 != ((void *)0))
    {
        temp_t2(temp_v0, arg4);
    }
    var_s1 = 0;
    if ((((UnkObj18E950_temp_v0 *)temp_v0)->mField15C != 0) || (func_0018B6C8(((UnkObj18E950_temp_v0 *)temp_v0)->mField20, 2) != 0))
    {
        var_s1 = 1;
    }
    if ((var_s1 == 0) && (((UnkObj18E950_elem *)(u8 *)(((UnkObj18E950_temp_v0 *)temp_v0)->mField24))->mField1C != -1))
    {
        func_0018C060(temp_v0, 2, func_001278D8);
    }
    return temp_v0;
}

/* Synthesized from m2c (0x0018D880) */
typedef struct UnkObj18D880_var_t3
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj18D880_var_t3;

// name: TS2 OPM53 SCUS-97176 symtab propRestartExtraMem (prop/prop.c)
void propRestartExtraMem(void)
{
    s32 *var_t3;

    var_t3 = &data_007DDF08;
    if (&data_007DDF08 != ((void *)0))
    {
        do
        {
            ((UnkObj18D880_var_t3 *)var_t3)->mField04 = 0;
            var_t3 = ((UnkObj18D880_var_t3 *)var_t3)->mField00;
        } while (var_t3 != ((void *)0));
    }
}

s32 *memAlloc(s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0018D900) */
typedef struct UnkObj18D900_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj18D900_temp_v0;
typedef struct UnkObj18D900_var_s1
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj18D900_var_s1;

// name: TS2 OPM53 SCUS-97176 symtab propAllocExtraMem (prop/prop.c)
void *propAllocExtraMem(s32 arg0)
{
    s32 *temp_t3;
    u8 *temp_v0;
    u8 *var_s1;
    s32 temp_t2;
    void *temp_s0;
    void *var_v0;

    var_s1 = &data_007DDF08;
    var_v0 = ((void *)0);
    if (arg0 <= 0x19000)
    {
        while (1)
        {
            temp_t2 = ((UnkObj18D900_var_s1 *)var_s1)->mField04;
            if ((0x19000 - temp_t2) >= arg0)
            {
                break;
            }
            temp_t3 = ((UnkObj18D900_var_s1 *)var_s1)->mField00;
            if (temp_t3 != ((void *)0))
            {
                var_s1 = temp_t3;
            }
            else
            {
                temp_v0 = memAlloc(0x19010, 1);
                ((UnkObj18D900_var_s1 *)var_s1)->mField00 = temp_v0;
                ((UnkObj18D900_temp_v0 *)temp_v0)->mField04 = 0;
                ((UnkObj18D900_temp_v0 *)temp_v0)->mField00 = 0;
                var_s1 = temp_v0;
            }
        }
        temp_s0 = var_s1 + temp_t2 + 8;
        ((UnkObj18D900_var_s1 *)var_s1)->mField04 = (s32) (temp_t2 + arg0);
        func_005D7F08(temp_s0, 0, arg0);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_0016C208(s32, void *);

/* Synthesized from m2c (0x0018C620) */
typedef struct UnkObj18C620
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x170];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj18C620;
typedef struct UnkObj18C620_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
} UnkObj18C620_sp0;

// name: TS2 OPM53 SCUS-97176 symtab propIsOverPortal (prop/prop.c)
s32 propIsOverPortal(UnkObj18C620 *arg0)
{
    UnkObj18C620_sp0 sp0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;

    temp_f3 = arg0->mField1C0;
    temp_f1 = arg0->mField1A8;
    temp_f2 = arg0->mField1AC;
    temp_f4 = arg0->mField1C4;
    temp_f5 = arg0->mField1C8;
    temp_f2 = arg0->mField1AC;
    temp_f0 = arg0->mField1B0;
    sp0.mField04 = temp_f2 - temp_f4;
    sp0.mField00 = temp_f1 - temp_f3;
    sp0.mField0C = temp_f1 + temp_f3;
    sp0.mField00 = temp_f1 - temp_f3;
    sp0.mField10 = temp_f2 + temp_f4;
    sp0.mField08 = temp_f0 - temp_f5;
    sp0.mField14 = temp_f0 + temp_f5;
    sp0.mField08 = temp_f0 - temp_f5;
    return func_0016C208(arg0->mField34, &sp0) >= 2;
}

extern s32 levelprops;
extern s32 num_props;
s32 hittestLineBox(void *, s32, void *, f32 *);

/* Synthesized from m2c (0x0018C6A0) */
typedef struct UnkObj18C6A0_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj18C6A0_temp_t3;
typedef struct UnkObj18C6A0_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj18C6A0_elem;
typedef struct UnkObj18C6A0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj18C6A0_sp0;
typedef struct UnkObj18C6A0_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj18C6A0_sp10;

// name: TS2 OPM53 SCUS-97176 symtab propGetAimProp (prop/prop.c)
s32 propGetAimProp(void)
{
    UnkObj18C6A0_sp0 sp0;
    UnkObj18C6A0_sp10 sp10;
    f32 temp_f20;
    s32 var_s1;
    s32 var_s6;
    void *temp_t3;

    temp_f20 = 0.5f;
    var_s6 = 0;
    for (var_s1 = 0; var_s1 < num_props; var_s1++)
    {
        temp_t3 = (void *)((var_s1 * 0x300) + levelprops);
        sp0.mField00 = ((UnkObj18C6A0_temp_t3 *)temp_t3)->mField64 - temp_f20;
        sp0.mField04 = ((UnkObj18C6A0_temp_t3 *)temp_t3)->mField68 - temp_f20;
        sp0.mField08 = ((UnkObj18C6A0_temp_t3 *)temp_t3)->mField6C - temp_f20;
        sp10.mField00 = ((UnkObj18C6A0_temp_t3 *)temp_t3)->mField64 + temp_f20;
        sp10.mField04 = ((UnkObj18C6A0_temp_t3 *)temp_t3)->mField68 + temp_f20;
        sp10.mField08 = ((UnkObj18C6A0_temp_t3 *)temp_t3)->mField6C + temp_f20;
        if (hittestLineBox((u8 *)currentplayer + 0xB8, ((UnkObj18C6A0_elem *)(u8 *)(currentplayer->prop))->mField7C + 0xB84, &sp0, &sp10) != 0)
        {
            var_s6 = levelprops + (var_s1 * 0x300);
        }
    }
    return var_s6;
}

extern s32 num_deleted_props;
void func_00111CB0(s32);
void func_0018F368(void *);
struct UnkObj18FE08;
void func_0018FE08(struct UnkObj18FE08 *arg0);
void func_001D0828(void *);
void func_001E39E0();
void func_0021CE80(void *);
void func_00224E10(void *);
void func_0023FBB0(s32);
void func_00242B98(void *);
void func_00287390(void *);
void func_0028F0E0(void *);
void func_00376368(void *);
void func_00396910(s32);
void func_00396A08(s32);

/* Synthesized from m2c (0x0018F3D0) */
typedef struct UnkObj18F3D0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    char pad30[0x30];
    s32 mField60; /* 0x60 */
    char pad64[0x10];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    char pad7C[0x4];
    s32 mField80; /* 0x80 */
    char pad84[0x20];
    s32 mFieldA4; /* 0xA4 */
    char padA8[0xDC];
    s32 mField184; /* 0x184 */
    char pad188[0x7C];
    s32 mField204; /* 0x204 */
    s32 mField208; /* 0x208 */
    char pad20C[0x1C];
    s32 mField228; /* 0x228 */
    s32 mField22C; /* 0x22C */
} UnkObj18F3D0;

// name: TS2 OPM53 SCUS-97176 symtab propDeleteCore (prop/prop.c)
void propDeleteCore(UnkObj18F3D0 *arg0)
{
    s32 (*temp_t3)(void *, s32);
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 var_s0;

    temp_t3 = arg0->mField184;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0, 0);
    }
    temp_a0 = arg0->mField208;
    if ((temp_a0 != 0) && (arg0->mField20 != 0x100000))
    {
        propDelete(temp_a0);
        arg0->mField208 = 0;
    }
    temp_a0_2 = arg0->mField2C;
    if (temp_a0_2 != 0)
    {
        func_00396910(temp_a0_2);
    }
    func_00396A08(arg0->mField2C);
    arg0->mField60 = 0;
    func_0018F368(arg0);
    arg0->mField28 = (s32) (arg0->mField28 & 0xFFDFFB8F);
    func_00242B98(arg0);
    func_00287390(arg0);
    func_001D0828(arg0);
    func_00376368(arg0);
    func_0021CE80(arg0);
    for (var_s0 = 0; var_s0 < 0x12; var_s0++)
    {
        func_0018C060(arg0, var_s0, 0);
    }
    if (lvlevelnum < 0x65)
    {
        if (arg0->mField28 & 0x10000)
        {
            func_001E39E0(arg0);
        }
        func_00224E10(arg0);
    }
    temp_a0_3 = arg0->mField74;
    if (temp_a0_3 != 0)
    {
        func_00177780(temp_a0_3);
        arg0->mField74 = 0;
    }
    temp_a0_4 = arg0->mFieldA4;
    if (temp_a0_4 != 0)
    {
        func_00177780(temp_a0_4);
        arg0->mFieldA4 = 0;
    }
    arg0->mField04 = 0;
    if (arg0->mField80 != 0)
    {
        func_0028F0E0(arg0);
    }
    temp_a0_5 = arg0->mField204;
    if (temp_a0_5 != 0)
    {
        func_0023FBB0(temp_a0_5);
    }
    if (arg0->mField78 != 0)
    {
        func_0018FE08(arg0);
    }
    temp_a0_6 = arg0->mField22C;
    if (temp_a0_6 >= 0)
    {
        func_00111CB0(temp_a0_6);
        arg0->mField22C = -1;
    }
    temp_a0_7 = arg0->mField228;
    if (temp_a0_7 >= 0)
    {
        func_00111CB0(temp_a0_7);
        arg0->mField228 = -1;
    }
    arg0->mField2C = 0;
    arg0->mField28 = (s32) (arg0->mField28 | 0x80000000);
    num_deleted_props += 1;
    return;
}

/* Synthesized from m2c (0x0018F298) */
typedef struct UnkObj18F298
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj18F298;
typedef struct UnkObj18F298_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj18F298_elem;

s32 func_0018F298(UnkObj18F298 *arg0)
{
    if (!(arg0->mField20 == 0x1000) || (((UnkObj18F298_elem *)(u8 *)(arg0->mField7C))->mField04 != 8))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x0018F2E0) */
typedef struct UnkObj18F2E0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x1E4];
    void *mField208; /* 0x208 */
} UnkObj18F2E0;
typedef struct UnkObj18F2E0_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj18F2E0_elem;

s32 func_0018F2E0(UnkObj18F2E0 *arg0)
{
    if (!(arg0->mField20 == 0x100000) || (((UnkObj18F2E0_elem *)(u8 *)(arg0->mField208))->mField20 != 8))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x0018C3C8) */
s32 func_0018C3C8(s32 arg0)
{
    return *(s32 *)((*(s16 *)((arg0 * 2) + &data_006A7DE8) * 0x30) + data_00685E90);
}

void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x0018FE08) */
typedef struct UnkObj18FE08
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x4C];
    s32 mField78; /* 0x78 */
    char pad7C[0xAC];
    s32 mField128; /* 0x128 */
    s32 mField12C; /* 0x12C */
    char pad130[0x4];
    s32 mField134; /* 0x134 */
    s32 mField138; /* 0x138 */
    s32 mField13C; /* 0x13C */
    s32 mField140; /* 0x140 */
    s32 mField144; /* 0x144 */
    s32 mField148; /* 0x148 */
} UnkObj18FE08;
typedef struct UnkObj18FE08_var_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj18FE08_var_t1;
typedef struct UnkObj18FE08_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj18FE08_elem;

void func_0018FE08(UnkObj18FE08 *arg0)
{
    s32 temp_t3;
    s32 var_s0;

    arg0->mField78 = 0;
    arg0->mField12C = -1;
    arg0->mField134 = 0;
    arg0->mField138 = 0;
    arg0->mField28 = (s32) (arg0->mField28 & 0xBFFFFFFF);
    arg0->mField13C = 0;
    arg0->mField140 = 0;
    arg0->mField144 = 0;
    arg0->mField148 = 0;
    arg0->mField128 = 0;
    if ((arg0->mField04 != ((void *)0)) && (((UnkObj18FE08_var_t1 *)arg0->mField04)->mField10 != 0))
    {
        for (var_s0 = 0; var_s0 < ((UnkObj18FE08_elem *)(u8 *)(((UnkObj18FE08_var_t1 *)arg0->mField04)->mField04))->mField04; var_s0++)
        {
            temp_t3 = var_s0 << 6;
            sceVu0UnitMatrix(((UnkObj18FE08_var_t1 *)arg0->mField04)->mField10 + temp_t3);
        }
    }
    return;
}

/* Synthesized from m2c (0x0018CF08) */
typedef struct UnkObj18CF08_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj18CF08_arg1;
typedef struct UnkObj18CF08_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj18CF08_arg2;
typedef struct UnkObj18CF08_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj18CF08_arg3;
typedef struct UnkObj18CF08_arg4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj18CF08_arg4;

void func_0018CF08(s32 arg0, UnkObj18CF08_arg1 *arg1, UnkObj18CF08_arg2 *arg2, UnkObj18CF08_arg3 *arg3, UnkObj18CF08_arg4 *arg4)
{
    f32 temp_f2;

    temp_f2 = (arg2->mField00 - arg1->mField00) * 0.5f;
    arg3->mField00 = temp_f2;
    arg3->mField04 = (f32) ((arg2->mField04 - arg1->mField04) * 0.5f);
    arg3->mField08 = (f32) ((arg2->mField08 - arg1->mField08) * 0.5f);
    arg4->mField00 = (f32) (arg1->mField00 + temp_f2);
    arg4->mField04 = (f32) (arg1->mField04 + arg3->mField04);
    arg4->mField08 = (f32) (arg1->mField08 + arg3->mField08);
}

/* Synthesized from m2c (0x0018C348) */
s32 func_0018C348(s32 arg0)
{
    s32 i;

    for (i = 0; i < data_0064AEBC; i++)
    {
        if ((&data_007DDAA0)[i] == arg0)
        {
            return 1;
        }
    }
    return 0;
}

extern s32 max_props;
s32 propGetPropPtr(s32);

/* Synthesized from m2c (0x0018D6E0) */
// name: TS2 OPM53 SCUS-97176 symtab propGetNewID (prop/prop.c)
s32 propGetNewID(void)
{
    s32 i;

    for (i = max_props - 1; i >= 0; i--)
    {
        if (propGetPropPtr(i) == 0)
        {
            return i;
        }
    }
    return -1;
}

void func_001457B8(void *, s32);

/* Synthesized from m2c (0x0018E768) */
typedef struct UnkObj18E768_temp_v0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x70];
    u16 mField94; /* 0x94 */
    char pad96[0xC6];
    s32 mField15C; /* 0x15C */
} UnkObj18E768_temp_v0;
typedef struct UnkObj18E768_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj18E768_elem;

void *func_0018E768(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 (*temp_t2)(void *, s32);
    s32 var_s1;
    void *temp_s3;
    void *temp_v0;
    void *var_v0;

    temp_s3 = data_00685E90 + (*(s16 *)((arg1 * 2) + (u8 *)&data_006A7DE8) * 0x30);
    arg2 = func_0018E100(arg1, arg2, arg3);
    var_v0 = ((void *)0);
    if (arg2 != ((void *)0))
    {
        ((UnkObj18E768_temp_v0 *)arg2)->mField20 = arg0;
        if (lvlevelnum != 0x66)
        {
            func_0018B720(arg2, 0, arg4);
        }
        func_001457B8(arg2, arg5);
        if (arg0 != 0x100000)
        {
            temp_t2 = (*(s32 (**)(void *, s32))((u8 *)temp_s3 + 0x2C));
            if (temp_t2 != ((void *)0))
            {
                temp_t2(arg2, arg5);
            }
        }
        var_s1 = ((((UnkObj18E768_temp_v0 *)arg2)->mField15C) || (func_0018B6C8(((UnkObj18E768_temp_v0 *)arg2)->mField20, 2) != 0)) ? 1 : 0;
        if (!((!var_s1) && (((UnkObj18E768_elem *)(u8 *)(((*(s16 *)((((UnkObj18E768_temp_v0 *)arg2)->mField94 * 2) + (u8 *)&data_006A7DE8) * 0x30) + data_00685E90)))->mField1C != -1)))
        {
        }
        else
        {
            func_0018C060(arg2, 2, func_001278D8);
        }
        var_v0 = arg2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0018D740) */
typedef struct UnkObj18D740_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x24];
    s32 mField28; /* 0x28 */
    char pad2C[0x5C];
    s32 mField88; /* 0x88 */
} UnkObj18D740_var_s0;
typedef struct UnkObj18D740_var_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj18D740_var_t2;

s32 *propGetNewProp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6, s32 *arg7)
{
    s32 *var_t2;
    s32 temp_t0;
    s32 var_s1;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_t1;
    s32 *var_a6;

    var_a6 = arg6 = (__typeof__(arg6))(arg7);
    var_s1 = -1;
    __typeof__(((void *)0)) tmp1 = ((void *)0);
    arg7 = (__typeof__(arg7))(tmp1);
    if (!num_deleted_props)
    {
        arg6 = levelprops;
        temp_t2 = 0x300 * num_props;
        var_s1 = num_props;
        arg7 = (u8 *)arg6 + temp_t2;
        num_props += 1;
    }
    else
    {
        var_t1 = 0;
        if (num_props > 0)
        {
            var_t2 = levelprops;
            arg6 = (s32 *)0x80000000;
            while (1)
            {
                if (((UnkObj18D740_var_t2 *)var_t2)->mField28 & 0x80000000)
                {
                    arg7 = var_t2;
                    var_s1 = var_t1;
                }
                var_t1 += ((1));
                var_t2 = (s32 *)((u8 *)var_t2 + 0x300);
                if (arg7 != ((void *)0))
                {
                    break;
                }
                if (num_props <= var_t1)
                {
                    goto block_13;
                }
            }
            goto block_16;
        }
block_13:
        if (!(arg7 != ((void *)0)))
        {
            arg6 = &num_props;
            temp_t0 = num_props;
            temp_t2_2 = 0x300 * temp_t0;
            num_deleted_props = 0;
            var_a6 = levelprops;
            var_s1 = temp_t0;
            num_props = 1 + temp_t0;
            arg7 = (u8 *)var_a6 + temp_t2_2;
        }
        else
        {
block_16:
            num_deleted_props -= (1);
            ((UnkObj18D740_var_s0 *)arg7)->mField28 = 0;
        }
    }
    ((UnkObj18D740_var_s0 *)arg7)->mField88 = -1;
    if (propGetPropPtr(var_s1) != 0)
    {
        ((UnkObj18D740_var_s0 *)arg7)->mField88 = propGetNewID();
    }
    else
    {
        ((UnkObj18D740_var_s0 *)arg7)->mField88 = var_s1;
    }
    ((UnkObj18D740_var_s0 *)arg7)->mField00 = 0;
    return arg7;
}

typedef struct UnkObj18C5B8
{
    char pad00[0x30];
    s8 mField30; /* 0x30 */
    char pad31[0x7];
} UnkObj18C5B8;

extern s32 data_00646078;

/* Synthesized from m2c (0x0018C5B8) */
s32 func_0018C5B8(UnkObj18C5B8 *arg0)
{
    s32 var_t1;
    s32 var_t3;

    for (var_t1 = 0; var_t1 < arg0->mField30; var_t1 += 1)
    {
        var_t3 = *((s32 *)(0x38 + ((u8 *)arg0)) + var_t1);
        if (*(u8 *)(data_00646078 + var_t3))
        {
            return 1;
        }
    }
    return 0;
}
