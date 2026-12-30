#include "common/types.h"
#include "game/gun.h"

// Functions of 0x001B4000..0x001B7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_00650490;
extern s32 data_00650420;
extern s32 restart;

void *func_001B5190(s32 arg0)
{
    return (arg0 * 0x24) + &data_00650490;
}

void func_001B5490()
{
    if (restart == 0)
    {
        data_00650420 = 0;
    }
}

void func_001D8D68(void *);

/* Synthesized from m2c (0x001B5E98) */
typedef struct UnkObj1B5E98
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    s32 mField40; /* 0x40 */
    char pad44[0x78];
    void *mFieldBC; /* 0xBC */
} UnkObj1B5E98;
typedef struct UnkObj1B5E98_temp_t3
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj1B5E98_temp_t3;

s32 func_001B5E98(UnkObj1B5E98 *arg0)
{
    void *temp_t3;

    if ((u32) (arg0->mField40 - 0x20) < 2U)
    {
        if (arg0->mField10 & 1)
        {
            temp_t3 = arg0->mFieldBC;
            if (temp_t3 != ((void *)0))
            {
                ((UnkObj1B5E98_temp_t3 *)temp_t3)->mFieldAC = 0;
                func_001D8D68(temp_t3);
                arg0->mFieldBC = ((void *)0);
            }
        }
    }
    return 1;
}

void func_001802B0(s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x001B61C8) */
typedef struct UnkObj1B61C8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj1B61C8;

void func_001B61C8(UnkObj1B61C8 *arg0)
{
    arg0->mField28 = (s32) (arg0->mField28 & ~1);
    func_001802B0(arg0->mField04, 0x7F, 0x7F, 0x7F, 1.0f);
}

extern s32 levelpads;
extern s32 updateframesi;
extern s32 data_0066EBA8;
void func_00180278(s32, s32, s32, s32, s32);
void propDelete(void *);
void func_0041FA98(void *);

/* Synthesized from m2c (0x001B6220) */
typedef struct UnkObj1B6220
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
    char pad80[0x120];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj1B6220;
typedef struct UnkObj1B6220_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x8C];
    s32 mField9C; /* 0x9C */
} UnkObj1B6220_temp_s1;
typedef struct UnkObj1B6220_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1B6220_temp_t2;

// name: TS2 OPM53 SCUS-97176 symtab pickupCheckDisappearance (prop/prop.c)
s32 pickupCheckDisappearance(UnkObj1B6220 *arg0)
{
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_t3;
    s32 var_v0;
    void *temp_s1;
    void *temp_t2;

    temp_s1 = arg0->mField7C;
    if (arg0->mField1A0 != 0)
    {
        temp_f1 = (f32) data_0066EBA8 * 1.5f;
        temp_t3 = arg0->mField1A4 - updateframesi;
        temp_f2 = (f32) temp_t3;
        arg0->mField1A4 = temp_t3;
        if (temp_f2 <= temp_f1)
        {
            func_00180278(arg0->mField04, 0xF, -1, -1, (s32) ((temp_f2 * 127.0f) / temp_f1) & 0xFF);
            if (((UnkObj1B6220_temp_s1 *)temp_s1)->mField0C == 2)
            {
                temp_t2 = (((UnkObj1B6220_temp_s1 *)temp_s1)->mField9C << 5) + levelpads;
                ((UnkObj1B6220_temp_t2 *)temp_t2)->mField04 = (s32) (((UnkObj1B6220_temp_t2 *)temp_t2)->mField04 & 0xFFDFFFFF);
            }
        }
        var_v0 = 0;
        if (arg0->mField1A4 <= 0)
        {
            if (((UnkObj1B6220_temp_s1 *)temp_s1)->mField0C == 0x400)
            {
                func_0041FA98(arg0);
            }
            propDelete(arg0);
            var_v0 = 1;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_001B5F08();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001B5388) */
void func_001B5388(void)
{
    func_0018B668(0x40, 1, func_001B5F08);
}

extern s32 data_00650424;

/* Synthesized from m2c (0x001B5D78) */
void func_001B5D78(s32 arg0)
{
    s16 *var_a0;
    s32 var_t2;

    if (data_00650424 > 0)
    {
        var_t2 = data_00650424;
        var_a0 = data_00650420 + (arg0 * 2) + 0x50;
        do
        {
            *var_a0 = 0;
            var_t2 -= 1;
            var_a0 = (s16 *)((u8 *)var_a0 + 0xD8);
        } while (var_t2 != 0);
    }
}

extern s32 data_00650488;
extern s32 data_0065048C;
extern s32 data_006515B8;
extern s32 data_00652F08;
extern s32 data_00652F80;
void func_001BAF10();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001B53C0) */
void func_001B53C0(void)
{
    func_005D7F08(data_00650420, 0, 0x6540);
    func_005D7F08(&data_006515B8, 0, 0x1950);
    func_005D7F08(&data_00652F08, 0, 0x78);
    func_005D7F08(&data_00652F80, 0, 0x78);
    data_00650424 = 0;
    data_0065048C = 0;
    data_00650488 = 0;
    func_001BAF10();
    return;
}

void padDeleteDynaPlacePad(s32);
s32 func_0041D848(void *);

/* Synthesized from m2c (0x001B5F08) */
typedef struct UnkObj1B5F08
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1B5F08;
typedef struct UnkObj1B5F08_temp_a0
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj1B5F08_temp_a0;
typedef struct UnkObj1B5F08_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x24];
    s32 mField38; /* 0x38 */
    char pad3C[0x60];
    s32 mField9C; /* 0x9C */
    char padA0[0x1C];
    void *mFieldBC; /* 0xBC */
} UnkObj1B5F08_temp_s0;

void func_001B5F08(UnkObj1B5F08 *arg0)
{
    s32 temp_a0_2;
    s32 temp_a0_3;
    void *temp_a0;
    void *temp_s0;

    if (arg0 != ((void *)0))
    {
        temp_s0 = arg0->mField7C;
        if (temp_s0 != ((void *)0))
        {
            temp_a0 = ((UnkObj1B5F08_temp_s0 *)temp_s0)->mFieldBC;
            if (temp_a0 != ((void *)0))
            {
                ((UnkObj1B5F08_temp_a0 *)temp_a0)->mFieldAC = 0;
                ((UnkObj1B5F08_temp_s0 *)temp_s0)->mFieldBC = ((void *)0);
                func_001D8D68(temp_a0);
            }
            if (((UnkObj1B5F08_temp_s0 *)temp_s0)->mField10 & 1)
            {
                *(s32 *)((((UnkObj1B5F08_temp_s0 *)temp_s0)->mField08 * 4) + (u8 *)&data_00652F08) = 0;
                temp_a0_2 = ((UnkObj1B5F08_temp_s0 *)temp_s0)->mField38;
                if (temp_a0_2 != -1)
                {
                    if ((u32) (temp_a0_2 - 0x209E) < 0x14U)
                    {
                        padDeleteDynaPlacePad(temp_a0_2);
                    }
                    if (((UnkObj1B5F08_temp_s0 *)temp_s0)->mField0C == 2)
                    {
                        func_0041D848(arg0);
                    }
                }
                else
                {
                    temp_a0_3 = ((UnkObj1B5F08_temp_s0 *)temp_s0)->mField9C;
                    if ((u32) (temp_a0_3 - 0x209E) < 0x14U)
                    {
                        padDeleteDynaPlacePad(temp_a0_3);
                    }
                }
                ((UnkObj1B5F08_temp_s0 *)temp_s0)->mField9C = -1;
                ((UnkObj1B5F08_temp_s0 *)temp_s0)->mField38 = -1;
            }
            ((UnkObj1B5F08_temp_s0 *)temp_s0)->mField00 = 0;
        }
    }
}

extern char data_00650520;
extern char data_00650910;
extern char data_00650D00;
extern char data_00650EA8;
extern s32 data_00650FF8;
extern s32 data_00651050;
extern char data_00651150;
extern char data_00651250;
void func_00145DC8(void *);

/* Synthesized from m2c (0x001B5280) */
void func_001B5280(void)
{
    s32 *var_s0;
    s32 *var_s0_2;
    s32 *var_s0_3;
    s32 *var_s0_4;
    s32 *var_s0_5;
    s32 *var_s0_6;

    var_s0 = &data_00650520;
    do
    {
        func_00145DC8(var_s0);
        var_s0 = (s32 *)((u8 *)var_s0 + 0x54);
    } while ((s32) var_s0 < (s32) (&data_00650520 + 0x3F0));
    var_s0_2 = &data_00650910;
    do
    {
        func_00145DC8(var_s0_2);
        var_s0_2 = (s32 *)((u8 *)var_s0_2 + 0x54);
    } while ((s32) var_s0_2 < (s32) (&data_00650910 + 0x3F0));
    var_s0_3 = &data_00650D00;
    do
    {
        func_00145DC8(var_s0_3);
        var_s0_3 = (s32 *)((u8 *)var_s0_3 + 0x54);
    } while ((s32) var_s0_3 < (s32) (&data_00650D00 + 0x1A4));
    var_s0_4 = &data_00650EA8;
    do
    {
        func_00145DC8(var_s0_4);
        var_s0_4 = (s32 *)((u8 *)var_s0_4 + 0x54);
    } while ((s32) var_s0_4 < (s32) (&data_00650EA8 + 0x150));
    var_s0_5 = &data_00651150;
    do
    {
        func_00145DC8(var_s0_5);
        var_s0_5 = (s32 *)((u8 *)var_s0_5 + 0x54);
    } while ((s32) var_s0_5 < (s32) (&data_00651150 + 0xFC));
    var_s0_6 = &data_00651250;
    do
    {
        func_00145DC8(var_s0_6);
        var_s0_6 = (s32 *)((u8 *)var_s0_6 + 0x54);
    } while ((s32) var_s0_6 < (s32) (&data_00651250 + 0x348));
    func_00145DC8(&data_00650FF8);
    func_00145DC8(&data_00651050);
}

s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x001B5450) */
void func_001B5450(void)
{
    data_00650420 = memAlloc(0x6540, 1);
    func_001B53C0();
    return;
}

extern s32 lvinfo;
s32 *func_00185168(s32);
s32 padNumFromExtref(s32);
void *padPtrFromNum(s32);
void *func_001B5638(s32, s32, s32, s32, f32 *, void *, s32, s32, s32, s32);
extern s32 data_006504B4;

/* Synthesized from m2c (0x001B54C0) */
typedef struct UnkObj1B54C0_temp_t0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
} UnkObj1B54C0_temp_t0;
typedef struct UnkObj1B54C0_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1B54C0_temp_v0;
typedef struct UnkObj1B54C0_temp_v0_3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1B54C0_temp_v0_3;
typedef struct UnkObj1B54C0_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0xD];
    u8 mField4D; /* 0x4D */
} UnkObj1B54C0_elem;
typedef struct UnkObj1B54C0_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1B54C0_sp10;

void *func_001B54C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8)
{
    UnkObj1B54C0_sp10 sp10;
    s32 sp20;
    s32 *var_s0;
    s32 *temp_v0_4;
    s32 temp_v0_2;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_3;

    var_s0 = arg5;
    sp20 = arg4;
    if (arg5 == ((void *)0))
    {
        if (((UnkObj1B54C0_elem *)(u8 *)(&lvinfo))->mField4D == 0xA)
        {
            var_s0 = &data_00650490;
        }
        else
        {
            var_s0 = (s32 *)&data_006504B4;
        }
    }
    temp_v0_2 = padNumFromExtref(sp20);
    temp_v0_3 = padPtrFromNum(temp_v0_2);
    sp10.mField00 = ((UnkObj1B54C0_temp_v0_3 *)temp_v0_3)->mField0C;
    sp10.mField04 = ((UnkObj1B54C0_temp_v0_3 *)temp_v0_3)->mField10;
    sp10.mField08 = ((UnkObj1B54C0_temp_v0_3 *)temp_v0_3)->mField14;
    temp_v0 = func_001B5638(arg0, arg1, arg2, arg3, &sp10, var_s0, arg6, arg7, arg_sp0, arg_sp8);
    temp_t0 = ((UnkObj1B54C0_temp_v0 *)temp_v0)->mField7C;
    ((UnkObj1B54C0_temp_t0 *)temp_t0)->mField38 = temp_v0_2;
    if (((UnkObj1B54C0_elem *)(u8 *)(&lvinfo))->mField4D == 6)
    {
        temp_v0_4 = func_00185168(sp20);
        if (temp_v0_4 != ((void *)0))
        {
            ((UnkObj1B54C0_elem *)(u8 *)(((UnkObj1B54C0_temp_v0 *)temp_v0)->mField7C))->mField3C = (s32) *temp_v0_4;
        }
        else
        {
            ((UnkObj1B54C0_elem *)(u8 *)(((UnkObj1B54C0_temp_v0 *)temp_v0)->mField7C))->mField3C = (s32) *(s32 *)((temp_v0_2 << 5) + levelpads);
        }
    }
    else
    {
        ((UnkObj1B54C0_temp_t0 *)temp_t0)->mField3C = temp_v0_2;
    }
    return temp_v0;
    return;
}

extern s32 lvnumplayers;
s32 func_00144028(s32);
void func_002E7EB8(void *, s32);
s32 func_002E8248(void *, s32, s32);
s32 netIsNetGame();

/* Synthesized from m2c (0x001B7D60) */
typedef struct UnkObj1B7D60
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1B7D60;
typedef struct UnkObj1B7D60_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0xD0];
    void *mField150; /* 0x150 */
} UnkObj1B7D60_arg1;
typedef struct UnkObj1B7D60_temp_a1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1B7D60_temp_a1;
typedef struct UnkObj1B7D60_temp_s1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x28];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj1B7D60_temp_s1;
typedef struct UnkObj1B7D60_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x38];
    s32 mField44; /* 0x44 */
} UnkObj1B7D60_temp_s2;
typedef struct UnkObj1B7D60_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x40];
    s16 mField50; /* 0x50 */
    char pad52[0x506];
    u8 mField558; /* 0x558 */
} UnkObj1B7D60_elem;

s32 func_001B7D60(UnkObj1B7D60 *arg0, UnkObj1B7D60_arg1 *arg1, s32 *arg2)
{
    s32 temp_a0;
    s32 temp_a7;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_t1;
    s32 var_v0;
    void *temp_a1;
    void *temp_s1;
    void *temp_s2;

    temp_s1 = arg0->mField7C;
    temp_a0 = ((UnkObj1B7D60_temp_s1 *)temp_s1)->mField14;
    temp_s2 = arg1->mField7C;
    if ((u32) (temp_a0 - 1) < 0x45U)
    {
        func_00144028(temp_a0);
    }
    temp_a7 = ((UnkObj1B7D60_temp_s2 *)temp_s2)->mField44;
    if (((temp_a7 == 1) && (((UnkObj1B7D60_elem *)(u8 *)(((((UnkObj1B7D60_temp_s1 *)temp_s1)->mField14 * 0x29C) + (s32)data_00682F2C)))->mField0C & 2)) || (var_v0 = 0, (temp_a7 == 0)))
    {
        temp_t1 = ((UnkObj1B7D60_temp_s2 *)temp_s2)->mField08;
        if ((((UnkObj1B7D60_elem *)(u8 *)(((temp_t1 * 2) + temp_s1)))->mField50 == 0) && ((temp_s0 = temp_t1 < lvnumplayers, temp_s0_2 = (temp_s0 ^ 1) + func_002E8248(temp_s2, ((UnkObj1B7D60_temp_s1 *)temp_s1)->mField40, ((UnkObj1B7D60_temp_s1 *)temp_s1)->mField44), temp_s0_3 = temp_s0_2 + func_002E8248(temp_s2, ((UnkObj1B7D60_temp_s1 *)temp_s1)->mField48, ((UnkObj1B7D60_temp_s1 *)temp_s1)->mField4C), (((UnkObj1B7D60_elem *)(u8 *)(((s32)((UnkObj1B7D60_temp_s1 *)temp_s1)->mField14 + (s32)temp_s2)))->mField558 == 0)) || (temp_s0_3 != 0) || ((var_v0 = 0, (netIsNetGame() != 0)) && (temp_a1 = arg1->mField150, (temp_a1 != ((void *)0))) && (((UnkObj1B7D60_temp_a1 *)temp_a1)->mField04 < 0))))
        {
            func_002E7EB8(temp_s2, ((UnkObj1B7D60_temp_s1 *)temp_s1)->mField14);
            *arg2 = 1;
            var_v0 = 1;
            ((UnkObj1B7D60_elem *)(u8 *)(((((UnkObj1B7D60_temp_s2 *)temp_s2)->mField08 * 2) + temp_s1)))->mField50 = (s16) (data_0066EBA8 * 5);
        }
        else
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

struct UnkObj1B6A80;
void func_001B6A80(struct UnkObj1B6A80 *arg0);
void func_002E7C48(void *, s32);

/* Synthesized from m2c (0x001B7ED8) */
typedef struct UnkObj1B7ED8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1B7ED8;
typedef struct UnkObj1B7ED8_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0xD0];
    void *mField150; /* 0x150 */
} UnkObj1B7ED8_arg1;
typedef struct UnkObj1B7ED8_temp_a1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1B7ED8_temp_a1;
typedef struct UnkObj1B7ED8_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    void *mField18; /* 0x18 */
    char pad1C[0x24];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj1B7ED8_temp_s1;
typedef struct UnkObj1B7ED8_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x38];
    s32 mField44; /* 0x44 */
} UnkObj1B7ED8_temp_s2;
typedef struct UnkObj1B7ED8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x3E];
    u8 mField4E; /* 0x4E */
    char pad4F[0x41];
    u8 mField90; /* 0x90 */
    char pad91[0x4C7];
    u8 mField558; /* 0x558 */
} UnkObj1B7ED8_elem;

s32 func_001B7ED8(UnkObj1B7ED8 *arg0, UnkObj1B7ED8_arg1 *arg1, s32 *arg2, s32 *arg3)
{
    s32 blocked;
    UnkObj1B7ED8_temp_s1 *own = (void *)arg0->mField7C;
    UnkObj1B7ED8_temp_s2 *other = (void *)arg1->mField7C;

    if ((u32) (own->mField14 - 1) < 0x45)
    {
        func_00144028(own->mField14);
    }
    if (!(((UnkObj1B7ED8_elem *)&lvinfo)->mField4E == 0x11 && other->mField08 == ((UnkObj1B7ED8_elem *)&lvinfo)->mField90))
    {
        if ((other->mField44 == 1 && (((UnkObj1B7ED8_elem *)((own->mField14 * 0x29C) + (s32)data_00682F2C))->mField0C & 2)) || other->mField44 == 0)
        {
            blocked = (other->mField08 >= lvnumplayers) | ((own->mField10 >> 4) & 1);
            blocked += func_002E8248(other, own->mField40, own->mField44);
            blocked += func_002E8248(other, own->mField48, own->mField4C);
            if (((UnkObj1B7ED8_elem *)(own->mField14 + (s32)other))->mField558 == 0 || blocked != 0 || (netIsNetGame() != 0 && arg1->mField150 != NULL && ((UnkObj1B7ED8_temp_a1 *)arg1->mField150)->mField04 < 0))
            {
                func_001B6A80(arg0);
                func_002E7EB8(other, own->mField14);
                if (own->mField18 != NULL && (*(s32 *)own->mField18 & 0x40))
                {
                    func_002E7C48(other, own->mField14);
                }
                if (own->mField10 & 1)
                {
                    *arg3 = 1;
                }
                *arg2 = 1;
                return 1;
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x001B5DD8) */

s32 func_001B5DD8(s32 arg0)
{
    typedef struct { s32 mField00; char pad04[8]; s32 mField0C; s32 mField10; s32 mField14; char pad18[0xC0]; } Item;
    s32 i;

    for (i = 0; i < data_00650424; i++)
    {
        if (((Item *)data_00650420)[i].mField0C == 0x200 && ((Item *)data_00650420)[i].mField14 == arg0)
        {
            return ((Item *)data_00650420)[i].mField00;
        }
    }
    for (i = 0; i < 0x1E; i++)
    {
        if (((s32 *)&data_00652F08)[i] != 0 && ((Item *)&data_006515B8)[i].mField0C == 0x200 && ((Item *)&data_006515B8)[i].mField14 == arg0)
        {
            return ((Item *)&data_006515B8)[i].mField00;
        }
    }
    return 0;
}

void func_001B6000();
extern f32 data_007163C8;
extern f32 data_007163CC;
extern f32 data_007163D0;
extern u8 data_00628E9D;
extern s32 lvlevelnum;
void timerNew(s32, void *, void *, f32);
void func_0038A4B8(void *);
extern f32 data_007163D4;

/* Synthesized from m2c (0x001B6A80) */
typedef struct UnkObj1B6A80
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
    char pad80[0x120];
    s32 mField1A0; /* 0x1A0 */
} UnkObj1B6A80;
typedef struct UnkObj1B6A80_temp_a7
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    f32 mField10; /* 0x10 */
} UnkObj1B6A80_temp_a7;
typedef struct UnkObj1B6A80_temp_s0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    void *mField18; /* 0x18 */
    char pad1C[0x1C];
    s32 mField38; /* 0x38 */
    char pad3C[0x60];
    s32 mField9C; /* 0x9C */
    s32 mFieldA0; /* 0xA0 */
} UnkObj1B6A80_temp_s0;
typedef struct UnkObj1B6A80_temp_t1_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1B6A80_temp_t1_2;
typedef struct UnkObj1B6A80_var_t3_2
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj1B6A80_var_t3_2;

void func_001B6A80(UnkObj1B6A80 *arg0)
{
    f32 *var_t3_4;
    f32 var_f20;
    s32 temp_t0;
    s32 temp_t1;
    s32 var_a0;
    void *temp_a7;
    void *temp_s0;
    void *temp_t1_2;

    temp_s0 = arg0->mField7C;
    temp_t1 = ((UnkObj1B6A80_temp_s0 *)temp_s0)->mField9C;
    if (temp_t1 >= 0)
    {
        temp_t1_2 = (temp_t1 << 5) + levelpads;
        ((UnkObj1B6A80_temp_t1_2 *)temp_t1_2)->mField04 = (s32) (((UnkObj1B6A80_temp_t1_2 *)temp_t1_2)->mField04 & 0xFFDFFFFF);
    }
    temp_t0 = ((UnkObj1B6A80_temp_s0 *)temp_s0)->mField0C;
    data_0065048C -= 1;
    if (temp_t0 != 1)
    {
        if ((temp_t0 != 0x200) && !(((UnkObj1B6A80_temp_s0 *)temp_s0)->mField10 & 1) && (arg0->mField1A0 == 0))
        {
            temp_a7 = ((UnkObj1B6A80_temp_s0 *)temp_s0)->mField18;
            var_f20 = 0.0f;
            if ((temp_a7 == ((void *)0)) || (((((UnkObj1B6A80_temp_a7 *)temp_a7)->mField00 & 0x20) == 0)))
            {
                arg0->mField28 = (s32) (arg0->mField28 & ~0x63);
                ((UnkObj1B6A80_temp_s0 *)temp_s0)->mField10 = (s32) (((UnkObj1B6A80_temp_s0 *)temp_s0)->mField10 & ~8);
                arg0->mField28 = (s32) (arg0->mField28 & 0xFFFF3FFF);
            }
            if (data_00628E9D == 3)
            {
                if (lvlevelnum == 0x64)
                {
                    goto block_12;
                }
                goto block_31;
            }
block_12:
            if (((UnkObj1B6A80_var_t3_2 *)&lvinfo)->mField4D == 0xA)
            {
                if (!(((UnkObj1B6A80_var_t3_2 *)&lvinfo)->mField50 & 0x40))
                {
                    var_f20 = ((UnkObj1B6A80_temp_a7 *)temp_a7)->mField10;
                }
                else
                {
                    goto block_16;
                }
            }
            else
            {
block_16:
                if (!(temp_a7 != ((void *)0)))
                {
                    if (0x80 == (((UnkObj1B6A80_temp_s0 *)temp_s0))->mField0C)
                    {
                        var_t3_4 = &data_007163CC;
                        goto block_21;
                    }
                    if (!(!(netIsNetGame())))
                    {
                        if (lvnumplayers >= 0xC)
                        {
block_31:
                            var_t3_4 = &data_007163C8;
                            goto block_21;
                        }
                        else
                        {
                            if (lvnumplayers > 7)
                            {
                                var_t3_4 = &data_007163D0;
                                goto block_21;
                            }
                        }
                    }
                    else
                    {
                        var_t3_4 = (f32 *)&data_007163D4;
block_21:
                        var_f20 = *var_t3_4;
                    }
                }
                else
                {
                    var_f20 = ((UnkObj1B6A80_temp_a7 *)temp_a7)->mField10;
                }
            }
            if (var_f20 > 0.0f)
            {
                timerNew(0, arg0, func_001B6000, var_f20);
            }
        }
        else
        {
            goto block_37;
        }
    }
    else
    {
block_37:
        if ((temp_t0 == 1) || (temp_t0 == 0x200))
        {
            var_a0 = ((UnkObj1B6A80_temp_s0 *)temp_s0)->mField38;
            if (((u32) (var_a0 - 0x209E) < 0x14U) || (var_a0 = ((UnkObj1B6A80_temp_s0 *)temp_s0)->mField9C, (((u32) (var_a0 - 0x209E) < 0x14U) != 0)))
            {
                padDeleteDynaPlacePad(var_a0);
            }
            ((UnkObj1B6A80_temp_s0 *)temp_s0)->mField38 = ((UnkObj1B6A80_temp_s0 *)temp_s0)->mField9C = -1;
            arg0->mField28 = (s32) (arg0->mField28 | 0x80);
            ((UnkObj1B6A80_temp_s0 *)temp_s0)->mFieldA0 = 4;
            arg0->mField28 = (s32) (arg0->mField28 & ~2);
            arg0->mField18 = (s32) (arg0->mField18 | 2);
        }
    }
    func_0038A4B8(arg0);
    return;
}

/* Synthesized from m2c (0x001B5230) */
s32 func_001B5230(s32 arg0)
{
    char *tmp1 = &data_00650910;
    s32 *var_t0;
    s32 temp_t3;
    s32 var_t1;
    s32 var_v0;

    var_t1 = 0;
    var_t0 = (s32 *)((u8 *)tmp1 + 4);
    while (1)
    {
        temp_t3 = *var_t0;
        if (arg0 == temp_t3)
        {
            var_v0 = var_t1;
            break;
        }
        var_t1 += 1;
        var_t0 += 21;
        if (var_t1 >= 0xC)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

void func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x001B7768) */
typedef struct UnkObj1B7768_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1B7768_arg1;
typedef struct UnkObj1B7768_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj1B7768_sp0;

static inline void UnkObj1B7768_play(s32 id, f32 *pos)
{
    UnkObj1B7768_sp0 block;

    func_00111B00(&block);
    block.mField28 = 1;
    block.mField00 = id;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    func_00111A00(&block);
}

void func_001B7768(s32 arg0, UnkObj1B7768_arg1 *arg1)
{
    UnkObj1B7768_play(0xD6D, (f32 *)&arg1->mField00);
}
