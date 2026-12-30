#include "common/types.h"
#include "game/view.h"

// Functions of 0x001D8000..0x001DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001D98F0(s32, s32, s32); // 0x001D98F0
extern s32 data_0065620C;

// name: TS2 OPM53 SCUS-97176 symtab bulletEnd (gun/bullet.c)
void bulletEnd()
{
}

void func_001D9A40(s32 arg0)
{
    func_001D98F0(arg0 + 0x20, 0, arg0);
}

s32 func_001DA100(s32 arg0)
{
    if (arg0 != -1)
    {
        data_0065620C = arg0;
    }
    return data_0065620C;
}

extern char data_00655200;

/* Synthesized from m2c (0x001D94C8) */
typedef struct UnkObj1D94C8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1D94C8_arg1;
typedef struct UnkObj1D94C8_temp_a0
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj1D94C8_temp_a0;

// name: TS2 OPM53 SCUS-97176 symtab bulletGetBulletColour (gun/bullet.c)
void bulletGetBulletColour(s32 arg0, UnkObj1D94C8_arg1 *arg1)
{
    void *temp_a0;

    temp_a0 = (arg0 << 6) + &data_00655200;
    arg1->mField00 = (f32) ((UnkObj1D94C8_temp_a0 *)temp_a0)->mField04;
    arg1->mField04 = (f32) ((UnkObj1D94C8_temp_a0 *)temp_a0)->mField08;
    arg1->mField08 = (f32) ((UnkObj1D94C8_temp_a0 *)temp_a0)->mField0C;
}

void func_003910D8(s32, s32, f32);
void func_00391150(s32, s32, f32);
f32 func_003912D8(s32, s32);
void func_00391470(s32, s32, s32, f32);

/* Synthesized from m2c (0x001D8E48) */
typedef struct UnkObj1D8E48
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0xF8];
    void *mField108; /* 0x108 */
} UnkObj1D8E48;
typedef struct UnkObj1D8E48_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
} UnkObj1D8E48_temp_t1;
typedef struct UnkObj1D8E48_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1D8E48_elem;

void func_001D8E48(UnkObj1D8E48 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    void *temp_t1;

    temp_t1 = arg0->mField108;
    if ((temp_t1 != ((void *)0)) && (arg0->mField00 != -1) && !(arg0->mField0C & 0x80000))
    {
        temp_f21 = 1.0f;
        func_00391470(2, ((UnkObj1D8E48_temp_t1 *)temp_t1)->mField08, ((UnkObj1D8E48_temp_t1 *)temp_t1)->mField94, temp_f21);
        temp_f20 = func_003912D8(9, ((UnkObj1D8E48_elem *)(u8 *)(arg0->mField108))->mField08);
        if (temp_f20 < func_003912D8(8, ((UnkObj1D8E48_elem *)(u8 *)(arg0->mField108))->mField08))
        {
            func_00391150(9, ((UnkObj1D8E48_elem *)(u8 *)(arg0->mField108))->mField08, temp_f21);
            func_003910D8(4, ((UnkObj1D8E48_elem *)(u8 *)(arg0->mField108))->mField08, temp_f21);
        }
    }
}

/* Synthesized from m2c (0x001D8628) */
typedef struct UnkObj1D8628_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1D8628_elem;

s32 func_001D8628(s32 arg0)
{
    s32 var_v0;

    if (arg0 != -1)
    {
        var_v0 = ((UnkObj1D8628_elem *)(u8 *)(((arg0 << 6) + &data_00655200)))->mField2C;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001D8668) */
typedef struct UnkObj1D8668_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj1D8668_elem;

s32 func_001D8668(s32 arg0)
{
    s32 var_v0;

    if (arg0 != -1)
    {
        var_v0 = ((UnkObj1D8668_elem *)(u8 *)(((arg0 << 6) + &data_00655200)))->mField18;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_0021CFD0(void *);
void func_0021DB50(s32);

/* Synthesized from m2c (0x001D89A0) */
typedef struct UnkObj1D89A0_temp_s0
{
    char pad00[0xEC];
    s32 mFieldEC; /* 0xEC */
} UnkObj1D89A0_temp_s0;

void func_001D89A0(s32 arg0, s32 arg1)
{
    void *temp_s0;

    temp_s0 = (arg1 * 4) + arg0;
    func_0021DB50(((UnkObj1D89A0_temp_s0 *)temp_s0)->mFieldEC);
    func_0021CFD0(temp_s0 + 0xEC);
    return;
}

void func_0021D180(s32, void *);

/* Synthesized from m2c (0x001D89E8) */
typedef struct UnkObj1D89E8_temp_a1
{
    char pad00[0xEC];
    s32 mFieldEC; /* 0xEC */
} UnkObj1D89E8_temp_a1;

void func_001D89E8(s32 arg0, s32 arg1)
{
    void *temp_a1;

    temp_a1 = (arg1 * 4) + arg0;
    func_0021D180(((UnkObj1D89E8_temp_a1 *)temp_a1)->mFieldEC, temp_a1);
    return;
}

void func_001D9CD0();

/* Synthesized from m2c (0x001D9EA8) */
void func_001D9EA8(s32 arg0, s32 arg1)
{
    func_001D9CD0(arg0, 0, arg1);
}

f32 func_001B2460(s32, s32, f32);
void func_00243020(void *, s32, s32, f32);

/* Synthesized from m2c (0x001DAD30) */
typedef struct UnkObj1DAD30
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0xEC];
    f32 mFieldF8; /* 0xF8 */
    s32 mFieldFC; /* 0xFC */
    char pad100[0x4];
    s32 mField104; /* 0x104 */
    void *mField108; /* 0x108 */
    s32 mField10C; /* 0x10C */
} UnkObj1DAD30;
typedef struct UnkObj1DAD30_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1DAD30_arg1;
typedef struct UnkObj1DAD30_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1DAD30_temp_t1;
typedef struct UnkObj1DAD30_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1DAD30_elem;

void func_001DAD30(UnkObj1DAD30 *arg0, UnkObj1DAD30_arg1 *arg1)
{
    f32 var_f20;
    s32 temp_t2;
    void *temp_t1;

    var_f20 = 1.0f;
    temp_t2 = arg0->mField00;
    if (!(((UnkObj1DAD30_elem *)(u8 *)(((temp_t2 << 6) + &data_00655200)))->mField2C & 4))
    {
        var_f20 = func_001B2460(arg0->mField08, temp_t2, arg0->mFieldF8);
    }
    if (arg1->mField04 != 0)
    {
        arg0->mFieldFC = 0;
    }
    temp_t1 = arg0->mField108;
    if (temp_t1 != ((void *)0))
    {
        if (arg0->mField104 == 1)
        {
            func_00391150(0x21, ((UnkObj1DAD30_temp_t1 *)temp_t1)->mField08, 1.0f);
        }
    }
    func_00243020(arg1, arg0->mField00, arg0->mField10C, var_f20);
    return;
}

extern void * thistexbuf;
s32 func_001DAE38();

/* Synthesized from m2c (0x001DB0A0) */
typedef struct UnkObj1DB0A0_thistexbuf
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj1DB0A0_thistexbuf;

u8 func_001DB0A0(void)
{
    s32 temp_v0;
    u8 var_t1;

    temp_v0 = func_001DAE38();
    var_t1 = 0;
    if ((temp_v0 >= 0) && (temp_v0 < ((UnkObj1DB0A0_thistexbuf *)thistexbuf)->mField18))
    {
        var_t1 = *(s32 *)(((UnkObj1DB0A0_thistexbuf *)thistexbuf)->mField08 + temp_v0);
    }
    return var_t1;
}

extern s32 data_007FD314;
s32 memAlloc(s32, s32);
void bulletRestart();

/* Synthesized from m2c (0x001D8898) */
// name: TS2 OPM53 SCUS-97176 symtab bulletReset (gun/bullet.c)
void bulletReset(void)
{
    data_007FD314 = memAlloc(0xB9F0, 1);
    bulletRestart();
    return;
}

void func_005D7F08();

/* Synthesized from m2c (0x001D86A8) */
typedef struct UnkObj1D86A8
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xEC];
    s32 mField104; /* 0x104 */
    char pad108[0x28];
    s32 mField130; /* 0x130 */
    s32 mField134; /* 0x134 */
    s32 mField138; /* 0x138 */
    s32 mField13C; /* 0x13C */
    s32 mField140; /* 0x140 */
} UnkObj1D86A8;

// name: TS2 OPM53 SCUS-97176 symtab bulletClearData (gun/bullet.c)
void bulletClearData(UnkObj1D86A8 *arg0)
{
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = arg0->mField14;
    temp_s2 = arg0->mField10;
    func_005D7F08(arg0, 0, 0x230);
    arg0->mField14 = temp_s1;
    arg0->mField10 = temp_s2;
    arg0->mField104 = -1;
    arg0->mField130 = 0;
    arg0->mField134 = -1;
    arg0->mField138 = -1;
    arg0->mField13C = -1;
    arg0->mField140 = -1;
}

extern s32 roomprops;
void func_0017CA68();
void func_0017CAD8(void *);
void func_0017CB40(void *);
s32 func_0017D208(s32, void *, void *, s32, void *, void *, s32);
s32 moveFindRoom(f32 *, f32, f32);
void func_001E6088(void *);

/* Synthesized from m2c (0x001DA130) */
typedef struct UnkObj1DA130
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x3C];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x80];
    s32 mFieldF4; /* 0xF4 */
    char padF8[0x34];
    s32 mField12C; /* 0x12C */
} UnkObj1DA130;
typedef struct UnkObj1DA130_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1DA130_elem;
typedef struct UnkObj1DA130_sp0
{
    char pad00[0x20];
} UnkObj1DA130_sp0;
typedef struct UnkObj1DA130_sp20
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1DA130_sp20;

void func_001DA130(UnkObj1DA130 *arg0)
{
    UnkObj1DA130_sp0 sp0;
    UnkObj1DA130_sp20 sp20;
    s32 temp_t2;
    s32 temp_v0;

    temp_t2 = arg0->mFieldF4;
    if ((temp_t2 == 0xD5) || (temp_t2 == 0))
    {
        sp20.mField00 = arg0->mField20 + (2.0f * arg0->mField68);
        sp20.mField04 = arg0->mField24 + (2.0f * arg0->mField6C);
        sp20.mField08 = arg0->mField28 + (2.0f * arg0->mField70);
        temp_v0 = moveFindRoom(&sp20, 1.5f, 1.5f);
        if (temp_v0 <= 0)
        {
            arg0->mField12C = 0;
        }
        else
        {
            arg0->mFieldF4 = temp_v0;
            goto block_6;
        }
    }
    else
    {
block_6:
        func_0017CB40(&sp0);
        func_001E6088(arg0);
        if (func_0017D208(((UnkObj1DA130_elem *)(u8 *)(*(s32 *)((arg0->mFieldF4 * 4) + roomprops)))->mField04, ((u8 *)arg0) + 0x20, ((u8 *)arg0) + 0x68, 1, ((u8 *)arg0) + 0x114, ((u8 *)arg0) + 0x120, 0) != 0)
        {
            arg0->mField12C = (s32) *(s32 *)((arg0->mFieldF4 * 4) + roomprops);
            func_0017CA68();
            func_0017CB40(((u8 *)arg0) + 0x130);
            func_0017CAD8(&sp0);
        }
        else
        {
            arg0->mField12C = 0;
        }
    }
}

/* Synthesized from m2c (0x001D85F0) */
typedef struct UnkObj1D85F0_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1D85F0_elem;

s32 func_001D85F0(s32 arg0)
{
    char *tmp8 = (((((UnkObj1D85F0_elem *)(u8 *)((((arg0 << 6) + &data_00655200)))))->mField2C & 2));
    return !(!tmp8);
}

/* Synthesized from m2c (0x001D8A20) */
typedef struct UnkObj1D8A20
{
    char pad00[0x108];
    void *mField108; /* 0x108 */
    void *mField10C; /* 0x10C */
} UnkObj1D8A20;
typedef struct UnkObj1D8A20_temp_a0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj1D8A20_temp_a0;
typedef struct UnkObj1D8A20_temp_v0
{
    char pad00[0xE94];
    s32 mFieldE94; /* 0xE94 */
} UnkObj1D8A20_temp_v0;
typedef struct UnkObj1D8A20_elem
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
} UnkObj1D8A20_elem;

s32 func_001D8A20(UnkObj1D8A20 *arg0)
{
    s32 var_v0;
    void *temp_a0;
    void *temp_v0;

    temp_v0 = arg0->mField108;
    if (!(temp_v0 == ((void *)0)))
    {
        var_v0 = ((UnkObj1D8A20_temp_v0 *)temp_v0)->mFieldE94;
    }
    else
    {
        temp_a0 = arg0->mField10C;
        if (temp_a0 != ((void *)0))
        {
            if (!(((UnkObj1D8A20_temp_a0 *)temp_a0)->mField20 != 0x200))
            {
                var_v0 = ((UnkObj1D8A20_elem *)(u8 *)(((UnkObj1D8A20_temp_a0 *)temp_a0)->mField7C))->mFieldD4;
            }
            else
            {
                var_v0 = 0;
            }
        }
        else
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x001D8A78) */
typedef struct UnkObj1D8A78
{
    char pad00[0x108];
    void *mField108; /* 0x108 */
    void *mField10C; /* 0x10C */
} UnkObj1D8A78;
typedef struct UnkObj1D8A78_temp_a0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj1D8A78_temp_a0;
typedef struct UnkObj1D8A78_temp_t3
{
    char pad00[0xE94];
    s32 mFieldE94; /* 0xE94 */
} UnkObj1D8A78_temp_t3;
typedef struct UnkObj1D8A78_elem
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
} UnkObj1D8A78_elem;

void func_001D8A78(UnkObj1D8A78 *arg0, s32 arg1)
{
    void *temp_a0;
    void *temp_t3;

    temp_t3 = arg0->mField108;
    if (!(temp_t3 == ((void *)0)))
    {
        ((UnkObj1D8A78_temp_t3 *)temp_t3)->mFieldE94 = arg1;
    }
    else
    {
        temp_a0 = arg0->mField10C;
        if ((temp_a0 != ((void *)0)) && (((UnkObj1D8A78_temp_a0 *)temp_a0)->mField20 == 0x200))
        {
            ((UnkObj1D8A78_elem *)(u8 *)(((UnkObj1D8A78_temp_a0 *)temp_a0)->mField7C))->mFieldD4 = arg1;
        }
    }
}

/* Synthesized from m2c (0x001D8F40) */
typedef struct UnkObj1D8F40_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x98];
    f32 mField9C; /* 0x9C */
    char padA0[0x68];
    s32 mField108; /* 0x108 */
} UnkObj1D8F40_var_t2;

void *func_001D8F40(s32 arg0, s32 arg1, s32 arg2)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f0;
    s32 temp_f1_2;
    s32 var_a7;
    s32 var_t1;
    void *var_t2;
    void *var_v0;

    var_a7 = 0x7FFFFFFF;
    var_v0 = ((void *)0);
    var_t2 = data_007FD314;
    var_t1 = 0x54;
    do
    {
        if (((UnkObj1D8F40_var_t2 *)var_t2)->mField00 != arg1)
        {
            var_t1 -= 1;
        }
        else if (((UnkObj1D8F40_var_t2 *)var_t2)->mField108 != arg0)
        {
            var_t1 -= 1;
        }
        else
        {
            temp_f1 = ((UnkObj1D8F40_var_t2 *)var_t2)->mField9C;
            temp_f0 = (f32) arg2;
            if (temp_f1 < temp_f0)
            {
                var_f0 = temp_f0 - temp_f1;
            }
            else
            {
                var_f0 = temp_f1 - temp_f0;
            }
            temp_f1_2 = (s32) var_f0;
            if (temp_f1_2 < var_a7)
            {
                var_a7 = temp_f1_2;
                var_v0 = var_t2;
            }
            var_t1 -= 1;
        }
        var_t2 += 0x230;
    } while (var_t1 >= 0);
    return var_v0;
}

extern s32 data_00656208;
extern char data_007FD338;
extern char data_007FD348;
void func_001D8AC8(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x001D8C90) */
typedef struct UnkObj1D8C90_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj1D8C90_temp_s0;
typedef struct UnkObj1D8C90_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1D8C90_elem;

void *func_001D8C90(s32 arg0)
{
    s32 *temp_s1_2;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_s2;

    temp_a1 = *(s32 *)((arg0 << 6) + &data_00655200);
    temp_s1 = temp_a1 * 4;
    temp_s2 = *(s32 *)(temp_s1 + &data_007FD348);
    func_001D8AC8(temp_s2, temp_a1);
    temp_s1_2 = temp_s1 + &data_007FD338;
    ((UnkObj1D8C90_elem *)(u8 *)(((*temp_s1_2 * 0x230) + data_007FD314)))->mField14 = temp_s2;
    void *temp_s0 = data_007FD314 + (temp_s2 * 0x230);
    ((UnkObj1D8C90_temp_s0 *)temp_s0)->mField10 = (s32) *temp_s1_2;
    ((UnkObj1D8C90_temp_s0 *)temp_s0)->mField14 = -1;
    *temp_s1_2 = temp_s2;
    bulletClearData(temp_s0);
    ((UnkObj1D8C90_temp_s0 *)temp_s0)->mField00 = arg0;
    data_00656208 = 1;
    return temp_s0;
}

extern char ricochetsoundarrays;
extern f32 data_0061E60C;
void func_001141B0(s32, s32, f32, f32);
u32 newrnd();

/* Synthesized from m2c (0x001D84C8) */
// name: TS2 OPM53 SCUS-97176 symtab ricochetsfx (gun/bullet.c)
void ricochetsfx(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *temp_s1;
    s32 *var_t2;
    u32 var_s0;

    if (!(arg2 & 0x20020000) && (var_s0 = 0, ((arg0 < 0x23) != 0)))
    {
        if (!(arg2 & 0x10000))
        {
            temp_s1 = *(s32 **)((arg0 * 4) + &ricochetsoundarrays);
            var_t2 = temp_s1;
            if (*temp_s1 != 0)
            {
                s32 *tmp1 = var_t2;
                do
                {
                    var_t2 += 1;
                    var_s0 += 1;
                    tmp1 += 1;
                } while (*tmp1);
            }
            func_001141B0(*(s32 *)(((newrnd() % var_s0) * 4) + (u8 *)temp_s1), arg1, 25.0f, data_0061E60C);
            return;
        }
        func_001141B0((newrnd() & 3) + 0xCD6, arg1, 25.0f, data_0061E60C);
    }
    return;
}

void particleFree(s32);

/* Synthesized from m2c (0x001D8950) */
typedef struct UnkObj1D8950_temp_s0
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj1D8950_temp_s0;

void func_001D8950(s32 arg0, s32 arg1)
{
    s32 temp_a1;
    s32 temp_t3;
    void *temp_s0;

    temp_a1 = arg1 * 4;
    temp_s0 = temp_a1 + arg0;
    temp_t3 = ((UnkObj1D8950_temp_s0 *)temp_s0)->mFieldB0;
    if (temp_t3)
    {
        particleFree(temp_t3);
        ((UnkObj1D8950_temp_s0 *)temp_s0)->mFieldB0 = 0;
    }
    return;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x001D8FD0) */
typedef struct UnkObj1D8FD0
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x18];
    f32 mField8C; /* 0x8C */
} UnkObj1D8FD0;

typedef struct UnkObj1D8FD0_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj1D8FD0_vec;

void func_001D8FD0(UnkObj1D8FD0 *arg0, f32 fparg0)
{
    UnkObj1D8FD0_vec v;
    f32 length;
    f32 scale;
    v.x = arg0->mField68 * arg0->mField8C;
    v.y = arg0->mField6C * arg0->mField8C;
    v.z = arg0->mField70 * arg0->mField8C;
    v.y += (data_00669388 * (1.0f / (f32) data_0066EBA8) * fparg0);
    length = sqrtf((v.x * v.x) + (v.y * v.y) + (v.z * v.z));
    scale = 1.0f / length;
    arg0->mField8C = length;
    arg0->mField68 = v.x * scale;
    arg0->mField6C = v.y * scale;
    arg0->mField70 = v.z * scale;
}

void propDelete(void *);

/* Synthesized from m2c (0x001D8AC8) */
typedef struct UnkObj1D8AC8_temp_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x94];
    void *mFieldAC; /* 0xAC */
    char padB0[0xA8];
    s32 mField158; /* 0x158 */
    char pad15C[0x34];
    void *mField190; /* 0x190 */
    void *mField194; /* 0x194 */
    char pad198[0x70];
    void *mField208; /* 0x208 */
} UnkObj1D8AC8_temp_s0;
typedef struct UnkObj1D8AC8_temp_t1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj1D8AC8_temp_t1;
typedef struct UnkObj1D8AC8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xA4];
    s32 mFieldBC; /* 0xBC */
} UnkObj1D8AC8_elem;

void func_001D8AC8(s32 arg0, s32 arg1)
{
    s32 (*temp_t3_2)(void *);
    s32 *temp_t3;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_t1;

    temp_s0 = data_007FD314 + (arg0 * 0x230);
    temp_s3 = ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField10;
    temp_t3 = ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField208;
    temp_s2 = ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField14;
    if (temp_t3 != ((void *)0))
    {
        *temp_t3 = 0;
        ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField208 = ((void *)0);
    }
    temp_t3_2 = ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField158;
    if (temp_t3_2 != ((void *)0))
    {
        temp_t3_2(temp_s0);
        ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField158 = ((void *)0);
    }
    if (func_001D8A20(temp_s0) == temp_s0)
    {
        func_001D8A78(temp_s0, 0);
    }
    temp_t1 = ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mFieldAC;
    if (temp_t1 != ((void *)0))
    {
        if (((UnkObj1D8AC8_temp_t1 *)temp_t1)->mField20 == 0x40)
        {
            ((UnkObj1D8AC8_elem *)(u8 *)(((UnkObj1D8AC8_temp_t1 *)temp_t1)->mField7C))->mFieldBC = 0;
        }
        propDelete(((UnkObj1D8AC8_temp_s0 *)temp_s0)->mFieldAC);
        ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mFieldAC = ((void *)0);
    }
    temp_a0 = ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField194;
    if (temp_a0 != ((void *)0))
    {
        propDelete(temp_a0);
        ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField194 = ((void *)0);
    }
    temp_a0_2 = ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField190;
    if (temp_a0_2 != ((void *)0))
    {
        propDelete(temp_a0_2);
        ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField190 = ((void *)0);
    }
    for (var_s0 = 0; var_s0 < 0xF; var_s0++)
    {
        func_001D8950(temp_s0, var_s0);
    }
    for (var_s0_2 = 0; var_s0_2 < 2; var_s0_2++)
    {
        func_001D89E8(temp_s0, var_s0_2);
    }
    if (temp_s3 >= 0)
    {
        ((UnkObj1D8AC8_elem *)(u8 *)(((temp_s3 * 0x230) + data_007FD314)))->mField14 = temp_s2;
        ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField14 = -1;
    }
    else
    {
        *(s32 *)((arg1 * 4) + &data_007FD348) = temp_s2;
    }
    if (temp_s2 >= 0)
    {
        ((UnkObj1D8AC8_elem *)(u8 *)(((temp_s2 * 0x230) + data_007FD314)))->mField10 = temp_s3;
        ((UnkObj1D8AC8_temp_s0 *)temp_s0)->mField10 = -1;
    }
    else
    {
        *(s32 *)((arg1 * 4) + &data_007FD338) = temp_s3;
    }
    return;
}

/* Synthesized from m2c (0x001DAE68) */
s32 func_001DAE68(s32 arg0)
{
    u16 temp_a0 = arg0;
    s32 row = ((temp_a0 & 0xF) * 8);
    s32 top = ((temp_a0 >> 0xC) << 0x1B);
    s32 rest = ((((((temp_a0 >> 8) & 0xF))) << 0x13) | (((temp_a0 << 7) & 0x7800)));
    return row | top | rest;
}

/* Synthesized from m2c (0x001D92C0) */
typedef struct UnkObj1D92C0_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0xA8];
    void *mFieldAC; /* 0xAC */
    char padB0[0x44];
    s32 mFieldF4; /* 0xF4 */
    char padF8[0x64];
    void *mField15C; /* 0x15C */
    char pad160[0x30];
    void *mField190; /* 0x190 */
    void *mField194; /* 0x194 */
} UnkObj1D92C0_temp_a0;
typedef struct UnkObj1D92C0_temp_t2
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1D92C0_temp_t2;
typedef struct UnkObj1D92C0_temp_t2_3
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1D92C0_temp_t2_3;
typedef struct UnkObj1D92C0_temp_t2_4
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1D92C0_temp_t2_4;
typedef struct UnkObj1D92C0_temp_t3_2
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1D92C0_temp_t3_2;

void func_001D92C0(void)
{
    s32 (*temp_t3_3)(void *);
    s32 temp_t2_2;
    s32 var_s0;
    void *temp_a0;
    void *temp_t2;
    void *temp_t2_3;
    void *temp_t2_4;
    void *temp_t3_2;

    for (var_s0 = 0; var_s0 < 0x55; var_s0++)
    {
        temp_a0 = data_007FD314 + ((var_s0 * 0x230));
        if (((UnkObj1D92C0_temp_a0 *)temp_a0)->mField00 != -1)
        {
            temp_t2 = ((UnkObj1D92C0_temp_a0 *)temp_a0)->mField15C;
            char *kind = (((UnkObj1D92C0_temp_a0 *)temp_a0)->mField00 << 6) + &data_00655200;
            if (temp_t2 != (((void *)0)))
            {
                temp_t2_2 = ((UnkObj1D92C0_temp_t2 *)temp_t2)->mField34;
                temp_t3_2 = ((UnkObj1D92C0_temp_a0 *)temp_a0)->mFieldAC;
                ((UnkObj1D92C0_temp_a0 *)temp_a0)->mFieldF4 = temp_t2_2;
                if (temp_t3_2 != ((void *)0))
                {
                    ((UnkObj1D92C0_temp_t3_2 *)temp_t3_2)->mField34 = temp_t2_2;
                }
                temp_t2_3 = ((UnkObj1D92C0_temp_a0 *)temp_a0)->mField190;
                if (temp_t2_3 != ((void *)0))
                {
                    ((UnkObj1D92C0_temp_t2_3 *)temp_t2_3)->mField34 = (s32) ((UnkObj1D92C0_temp_a0 *)temp_a0)->mFieldF4;
                }
                temp_t2_4 = ((UnkObj1D92C0_temp_a0 *)temp_a0)->mField194;
                if (temp_t2_4 != ((void *)0))
                {
                    ((UnkObj1D92C0_temp_t2_4 *)temp_t2_4)->mField34 = (s32) ((UnkObj1D92C0_temp_a0 *)temp_a0)->mFieldF4;
                }
            }
            temp_t3_3 = *(s32 (**)(void *))(kind + 0x38);
            if (temp_t3_3 != ((void *)0))
            {
                temp_t3_3(temp_a0);
            }
        }
    }
}

void particleUpdateRate(s32, void *, s32, s32);

/* Synthesized from m2c (0x001D88F8) */
typedef struct UnkObj1D88F8_temp_s0
{
    char pad00[0xB0];
    void *mFieldB0; /* 0xB0 */
} UnkObj1D88F8_temp_s0;
typedef struct UnkObj1D88F8_temp_t3_2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1D88F8_temp_t3_2;

void func_001D88F8(s32 arg0, s32 arg1)
{
    s32 *p = (s32 *)(arg1 * 4 + arg0);
    s32 *e;

    if (p[44])
    {
        ((void (*)(s32, f32))particleUpdateRate)(p[44], 0.0f);
        e = (s32 *)p[44];
        p[44] = 0;
        e[5] = 0;
    }
    return;
}

extern void * gfxtag;

/* Synthesized from m2c (0x001D93A0) */
typedef struct UnkObj1D93A0_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj1D93A0_data_0076E90C;
typedef struct UnkObj1D93A0_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    u16 mField18; /* 0x18 */
} UnkObj1D93A0_temp_a0;
typedef struct UnkObj1D93A0_temp_a6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj1D93A0_temp_a6;

typedef struct UnkObj1D93A0_item
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    u16 mField18; /* 0x18 */
    char pad1A[0x216];
} UnkObj1D93A0_item;
typedef struct UnkObj1D93A0_kind
{
    char pad00[0x3C];
    void (*mField3C)(void *); /* 0x3C */
} UnkObj1D93A0_kind;

typedef struct UnkObj1D93A0_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj1D93A0_tag;

static inline void UnkObj1D93A0_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj1D93A0_tag *)gfxtag)->op = 0x30;
    ((UnkObj1D93A0_tag *)gfxtag)->at = at;
    ((UnkObj1D93A0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj1D93A0_tag *)gfxtag)->s0C = vif1;
    ((UnkObj1D93A0_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj1D93A0_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj1D93A0_tag *)gfxtag)->at = at;
    ((UnkObj1D93A0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj1D93A0_tag *)gfxtag)->s0C = vif1;
    ((UnkObj1D93A0_tag *)gfxtag)->word = count;
    gfxtag += 0x10;
}

void func_001D93A0(void)
{
    s32 i;
    UnkObj1D93A0_item *e;
    void (*fn)(void *);

    UnkObj1D93A0_ref(4, (void *)currentview->modelviewmtx, 0x01000404, 0x6C048008);
    UnkObj1D93A0_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    for (i = 0; i < 0x55; i++)
    {
        e = &((UnkObj1D93A0_item *)data_007FD314)[i];
        if (e->mField00 != -1 && e->mField18 == 1 && ((UnkObj1D93A0_kind *)&data_00655200)[e->mField00].mField3C != ((void *)0))
        {
            ((UnkObj1D93A0_kind *)&data_00655200)[e->mField00].mField3C(e);
        }
    }
}
