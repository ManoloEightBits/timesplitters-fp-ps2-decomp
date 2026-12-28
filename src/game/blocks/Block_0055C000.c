#include "common/types.h"

// Functions of 0x0055C000..0x0055FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0056F510(void *, s32); // 0x0056F510
extern char data_00842ED0;
extern char data_00843018;
extern s32 data_006F736C;
extern s32 data_006F7370;
extern s32 data_00842EA8;
extern s32 data_00845CB0;
extern u8 data_006F7360;

void func_0055CC68(s8 arg0)
{
    data_006F7360 = arg0;
}

s32 func_0055CDC0(s32 arg0)
{
    s32 var_v0;

    if ((data_006F7360 == 0) && (data_00845CB0 >= 0) && (data_00845CB0 < data_00842EA8))
    {
        func_0056F510((data_00845CB0 * 0x170) + &data_00843018, 0);
        data_006F736C = arg0;
        var_v0 = 0;
        data_006F7370 = 1;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void *func_0055CE98()
{
    return (data_00845CB0 * 0x170) + &data_00842ED0;
}

s32 func_0055F720()
{
    return 0;
}

void func_00560F28(s32, s32);
void func_0055FC48(s32 arg0)
{
    func_00560F28(arg0, 0);
}

void func_005610D0(s32, s32);
void func_0055FC70(s32 arg0)
{
    func_005610D0(arg0, 0);
}

s32 func_00104B28(s32);
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x0055E5F0) */
typedef struct UnkObj55E5F0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    char pad2C[0x36];
    s16 mField62; /* 0x62 */
    char pad64[0x134];
    s32 mField198; /* 0x198 */
    char pad19C[0x36];
    s16 mField1D2; /* 0x1D2 */
    char pad1D4[0x134];
    s32 mField308; /* 0x308 */
    char pad30C[0x36];
    s16 mField342; /* 0x342 */
    char pad344[0x134];
    s32 mField478; /* 0x478 */
    char pad47C[0x36];
    s16 mField4B2; /* 0x4B2 */
    char pad4B4[0x134];
    s32 mField5E8; /* 0x5E8 */
    char pad5EC[0x36];
    s16 mField622; /* 0x622 */
    char pad624[0x134];
    s32 mField758; /* 0x758 */
    char pad75C[0x36];
    s16 mField792; /* 0x792 */
    char pad794[0x134];
    s32 mField8C8; /* 0x8C8 */
    char pad8CC[0x36];
    s16 mField902; /* 0x902 */
} UnkObj55E5F0;

void func_0055E5F0(UnkObj55E5F0 *arg0)
{
    func_005DA1B8(arg0, func_00104B28(0x238));
    arg0->mField20 = 7;
    arg0->mField28 = 0;
    func_005DA1B8(((u8 *)arg0) + 0x2C, func_00104B28(0x239));
    arg0->mField198 = 0;
    arg0->mField62 = 1;
    func_005DA1B8(((u8 *)arg0) + 0x19C, func_00104B28(0x23A));
    arg0->mField308 = 0;
    arg0->mField1D2 = 2;
    func_005DA1B8(((u8 *)arg0) + 0x30C, func_00104B28(0x23B));
    arg0->mField478 = 0;
    arg0->mField342 = 3;
    func_005DA1B8(((u8 *)arg0) + 0x47C, func_00104B28(0x23C));
    arg0->mField5E8 = 0;
    arg0->mField4B2 = 4;
    func_005DA1B8(((u8 *)arg0) + 0x5EC, func_00104B28(0x23D));
    arg0->mField758 = 0;
    arg0->mField622 = 5;
    func_005DA1B8(((u8 *)arg0) + 0x75C, func_00104B28(0x23E));
    arg0->mField8C8 = 0;
    arg0->mField792 = 6;
    func_005DA1B8(((u8 *)arg0) + 0x8CC, func_00104B28(0x23F));
    arg0->mField902 = 7;
}

extern char data_006FCD88;
extern char data_006FFF00;
extern s32 data_006FFFB4;
s32 func_005B2468(void *, s32, s32, s32, s32, s32, void *, s32, s32);

/* Synthesized from m2c (0x0055FC98) */
typedef struct UnkObj55FC98_temp_a6
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj55FC98_temp_a6;
typedef struct UnkObj55FC98_elem
{
    char pad00[0x105C];
    s32 mField105C; /* 0x105C */
    s32 mField1060; /* 0x1060 */
} UnkObj55FC98_elem;

s32 func_0055FC98(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;
    void *temp_a6;

    if (((UnkObj55FC98_elem *)(u8 *)(&data_006FCD88))->mField1060 != 0)
    {
        temp_a6 = (arg0 * 0x14) + &data_006FFF00;
        var_v0 = func_005B2468(&data_006FCD88 + 0x1020, data_006FFFB4, ((UnkObj55FC98_elem *)(u8 *)(&data_006FCD88))->mField105C, arg1, arg2, 0, temp_a6, ((UnkObj55FC98_temp_a6 *)temp_a6)->mField10, 0);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_0056EC58();

/* Synthesized from m2c (0x0055F6F0) */
s32 func_0055F6F0(void)
{
    func_0056EC58();
    return 0;
}

void func_005B5210(s32);
void func_005B66A0(s32 *);
void func_005B8598(void *);

/* Synthesized from m2c (0x0055F8F0) */
void func_0055F8F0(s32 **arg0)
{
    s32 *temp_s0;

    if (arg0 != NULL)
    {
        temp_s0 = *arg0;
        if (temp_s0 != NULL)
        {
            func_005B5210(*temp_s0);
            func_005B8598((u8 *)temp_s0 + 4);
            func_005B66A0(temp_s0);
            *arg0 = NULL;
        }
    }
}

extern char data_00842EB0;

/* Synthesized from m2c (0x0055CD80) */
s64 func_0055CD80(void)
{
    int tmp1 = ((data_00845CB0 * 0x170) + &data_00842EB0);
    return (*(s64 *)((u8 *)tmp1 + 0x150));
}

/* Synthesized from m2c (0x0055CE58) */
s64 func_0055CE58(void)
{
    int tmp1 = ((data_00845CB0 * 0x170) + &data_00842EB0);
    return (*(s64 *)((u8 *)tmp1 + 0x168));
}

/* Synthesized from m2c (0x0055CED0) */
typedef struct UnkObj55CED0
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj55CED0;

s32 func_0055CED0(UnkObj55CED0 *arg0, s32 arg1)
{
    s32 var_v0;

    if (data_006F7360 == 0)
    {
        var_v0 = 1;
        if (!(arg0->mField44 & 1))
        {
            func_0056F510(((u8 *)arg0) + 0x38, 0);
            data_006F736C = arg1;
            var_v0 = 0;
            data_006F7370 = 1;
            goto block_3;
        }
    }
    else
    {
block_3:
        var_v0 = 0;
    }
    return var_v0;
}

void func_0055D608(s32);
s32 func_0055D780();
void func_0055E720();

/* Synthesized from m2c (0x0055D140) */
typedef struct UnkObj55D140_elem
{
    u8 mField00; /* 0x00 */
    char pad01[0x735F];
    u8 mField7360; /* 0x7360 */
} UnkObj55D140_elem;

s32 func_0055D140(s32 arg0, s32 arg1)
{
    s32 var_t2;

    if (arg0 == 0)
    {
        if (((UnkObj55D140_elem *)(u8 *)(&data_006F7360))->mField00 != 0)
        {
            func_0055D608(arg1);
        }
        else
        {
            func_0055E5F0(arg1);
        }
        goto block_3;
    }
    if (((UnkObj55D140_elem *)(u8 *)(&data_006F7360))->mField00 != 0)
    {
        var_t2 = 1;
        if (func_0055D780() != 1)
        {
            goto block_3;
        }
    }
    else
    {
        func_0055E720();
block_3:
        return 0;
    }
    return var_t2;
}

void func_005029D0();
void func_00502BD0(s32, s32, s32);
void func_00502D38();
s32 func_0056F5E8(void *, void *);
void func_0056F640(s32);

/* Synthesized from m2c (0x0055CF40) */
typedef struct UnkObj55CF40_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x736C];
    s32 mField7370; /* 0x7370 */
} UnkObj55CF40_elem;

s32 func_0055CF40(f32 *arg0)
{
    s32 sp0;
    s32 sp4;
    s32 temp_v0;
    s32 var_v0;

    if (((UnkObj55CF40_elem *)(u8 *)(&data_006F7370))->mField00 != 0)
    {
        temp_v0 = func_0056F5E8(&sp0, &sp4);
        var_v0 = 1;
        if (temp_v0 != -1)
        {
            if (temp_v0 == 2)
            {
                func_005029D0();
                func_00502BD0(0, 0x121, 1);
                func_00502D38();
                ((UnkObj55CF40_elem *)(u8 *)(&data_006F7370))->mField00 = 0;
                func_0056F640(data_006F736C);
                goto block_4;
            }
            var_v0 = 2;
            *arg0 = 0.5f;
        }
        else
        {
            ((UnkObj55CF40_elem *)(u8 *)(&data_006F7370))->mField00 = 0;
        }
    }
    else
    {
block_4:
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_005B8338(s32, s32);
s32 func_005B8660(s32, void *);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x0055FA00) */
typedef struct UnkObj55FA00
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x1C];
    s32 mField24; /* 0x24 */
    u16 mField28; /* 0x28 */
    char pad2A[0x2];
    s32 mField2C; /* 0x2C */
    s16 mField30; /* 0x30 */
    u16 mField32; /* 0x32 */
} UnkObj55FA00;

s32 func_0055FA00(UnkObj55FA00 *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 *arg4)
{
    u8 sp0;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;
    u16 temp_t2;

    *arg2 = 0;
    temp_s4 = ((u8 *)arg0) + 0x24;
    *arg4 = 0;
    func_005D7F08(temp_s4, 0, 0x18);
    var_s3 = 0;
    arg0->mField2C = arg1;
    arg0->mField24 = arg3;
    arg0->mField30 = 9;
    while (1)
    {
        temp_v0 = func_005B8338(arg0->mField04, temp_s4);
        if (temp_v0 == 0)
        {
            temp_t2 = arg0->mField28;
            if (temp_t2 != 0)
            {
                var_s3 += temp_t2;
                arg0->mField24 = (s32) (arg0->mField24 + (temp_t2 * 2));
            }
            temp_v0_2 = func_005B8660(arg0->mField04, &sp0);
            if (temp_v0_2 == 0)
            {
                if (sp0 != 0)
                {
                    *arg4 = var_s3 * 2;
                    *arg2 = (s32) arg0->mField32;
                    return 0;
                }
                continue;
            }
            return temp_v0_2;
        }
        break;
    }
    return temp_v0;
}

/* Synthesized from m2c (0x0055CC90) */
s32 func_0055CC90(s32 arg0)
{
    if (arg0 >= data_00842EA8 || arg0 < 0)
    {
        return 1;
    }
    data_00845CB0 = arg0;
    return 0;
}

extern s32 data_006FDE3C;
extern void ** data_006FDE54;
extern s32 data_006FCD80;
extern void ** data_006FCD84;
extern s32 data_006FDE34;
extern s32 data_006FDE38;
extern s32 data_006FDE40;
extern s32 data_006FDE44;
extern void ** data_006FDE58;
extern s32 data_006FDE64;
extern s32 data_006FDE78;
void func_0058FBC8();
s32 (***func_00592198())(s32, s32, s32);
void func_005933A8();
void func_005968F8(s32);
void func_00597078(s32);
void **func_005982E8();
s32 func_005B21A0(void *, s32, s32, s32);
void func_005F8180(void *);

/* Synthesized from m2c (0x0055FED0) */
typedef struct UnkObj55FED0_data_006FDE54
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj55FED0_data_006FDE54;
typedef struct UnkObj55FED0_data_006FDE58
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj55FED0_data_006FDE58;
typedef struct UnkObj55FED0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x1050];
    s32 mField105C; /* 0x105C */
    s32 mField1060; /* 0x1060 */
} UnkObj55FED0_elem;

void func_0055FED0(void)
{
    s32 (***temp_v0_2)(s32, s32, s32);
    s32 temp_s0;
    void **temp_v0;

    if (data_006FDE58 != ((void *)0))
    {
        if (data_006FDE54 != ((void *)0))
        {
            data_006FDE64 = 0;
            temp_s0 = ((s32 (*)())((UnkObj55FED0_data_006FDE58 *)(*(void **)data_006FDE58))->mField14)(data_006FDE58);
            (*(void (**)(void **, s32, s32))((u8 *)*(void **)data_006FCD84 + 0x60))(data_006FCD84, temp_s0, ((s32 (*)())((UnkObj55FED0_data_006FDE54 *)(*(void **)data_006FDE54))->mField0C)(data_006FDE54));
            if (data_006FDE64 == 0)
            {
                do
                {
                    func_00597078(data_006FCD80);
                    func_005F8180(&data_006FCD88);
                    temp_v0 = func_005982E8();
                    (*(void (**)(void **, s32))((u8 *)(*temp_v0) + 8))(temp_v0, 0x64);
                } while (data_006FDE64 == 0);
                goto block_5;
            }
        }
        else
        {
            goto block_11;
        }
    }
    else
    {
block_11:
block_5:
    }
    data_006FDE64 = 0;
    data_006FDE78 = 0;
    data_006FDE38 = 0;
    data_006FDE54 = ((void *)0);
    data_006FDE34 = 0;
    data_006FDE40 = 0;
    data_006FCD84 = ((void *)0);
    data_006FDE3C = 0;
    data_006FDE58 = ((void *)0);
    data_006FDE44 = 0;
    temp_v0_2 = func_00592198();
    (*(void (**)())(*temp_v0_2))(temp_v0_2, 0, 0);
    ((UnkObj55FED0_elem *)(u8 *)(&data_006FCD88))->mField08 = 0;
    if (((UnkObj55FED0_elem *)(u8 *)(&data_006FCD88))->mField1060 != 0)
    {
        func_005B21A0(&data_006FCD88 + 0x1020, data_006FFFB4, ((UnkObj55FED0_elem *)(u8 *)(&data_006FCD88))->mField105C, -1);
    }
    ((UnkObj55FED0_elem *)(u8 *)(&data_006FCD88))->mField1060 = 0;
    func_005968F8(data_006FCD80);
    func_005933A8();
    func_0058FBC8();
}

/* Synthesized from m2c (0x0055CD38) */
s32 func_0055CD38(s64 arg0)
{
    void *tmp1 = &data_00842EB0;
    data_00842EA8 = 1;
    (*(s64 *)((u8 *)tmp1 + 0x168)) = arg0;
    data_00845CB0 = 0;
    (*(s64 *)((u8 *)tmp1 + 0x150)) = 0;
    return 0;
}

s64 func_005632E0(void);

typedef struct UnkObj55CCD8 {
    u8 pad00[0x150];
    s64 mField150;
    u8 pad158[0x18];
} UnkObj55CCD8;

s32 func_0055CCD8(void)
{
    s64 id = func_005632E0();
    return id == ((UnkObj55CCD8 *)&data_00842EB0)[data_00845CB0].mField150;
}

extern s32 D_006F76A8[];

s32 func_0055D730(s32 arg0)
{
    u32 i;
    for (i = 0; i < 0x1BU; i++)
    {
        if (arg0 == D_006F76A8[i])
        {
            return 1;
        }
    }
    return 0;
}

s32 func_005B6810(s32, f32, f32);
s32 func_005B6958(s32, f32, f32, f32);
s32 func_005B69E0(s32, f32);
s32 func_005B6A28(s32, f32, f32);

typedef struct UnkObj55FB08_a0 {
    s32 mField00;
    s32 mField04;
} UnkObj55FB08_a0;

typedef struct UnkObj55FB08_a1 {
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
} UnkObj55FB08_a1;

#ifdef NON_MATCHING
/* 37/39 insns match; missing daddu $t7, $v0, $zero in delay slots */
s32 func_0055FB08(UnkObj55FB08_a0 *arg0, UnkObj55FB08_a1 *arg1)
{
    s32 res;
    do
    {
        res = func_005B6810(arg0->mField04, arg1->mField00, arg1->mField04);
        if (res != 0) break;
        res = func_005B6958(arg0->mField04, arg1->mField08, arg1->mField0C, arg1->mField10);
        if (res != 0) break;
        res = func_005B69E0(arg0->mField04, arg1->mField14);
        if (res != 0) break;
        res = func_005B6A28(arg0->mField04, arg1->mField18, arg1->mField04);
    } while (0);
    return res;
}
#endif

s32 func_005B60D8(s32, f32, f32);
s32 func_005B6220(s32, f32, f32, f32);
s32 func_005B62A8(s32, f32);
s32 func_005B62F0(s32, f32, f32);

#ifdef NON_MATCHING
/* 37/39 insns match; missing daddu $t7, $v0, $zero in delay slots */
s32 func_0055FBA8(s32 *arg0, UnkObj55FB08_a1 *arg1)
{
    s32 res;
    do
    {
        res = func_005B60D8(*arg0, arg1->mField00, arg1->mField04);
        if (res != 0) break;
        res = func_005B6220(*arg0, arg1->mField08, arg1->mField0C, arg1->mField10);
        if (res != 0) break;
        res = func_005B62A8(*arg0, arg1->mField14);
        if (res != 0) break;
        res = func_005B62F0(*arg0, arg1->mField18, arg1->mField04);
    } while (0);
    return res;
}
#endif

typedef struct UnkObj55F958 {
    s32 mField00;
    u8 pad04[8];
    s32 mField0C;
    s32 mField10;
    s32 mField14;
    s16 mField18;
    u8 pad1A[2];
} UnkObj55F958;

s32 func_005B6410(s32, void *);
void func_005B53D8(s32, s32);

#ifdef NON_MATCHING
/* 42/42 insns; res=0 vs res=8 register/branch scheduling diff */
s32 func_0055F958(UnkObj55F958 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 res;
    void *p = &arg0->mField0C;
    func_005D7F08(p, 0, 0x18);
    arg0->mField0C = arg1;
    arg0->mField18 = 9;
    arg0->mField14 = arg2;
    if (func_005B6410(arg0->mField00, p) == 0)
    {
        func_005B53D8(arg0->mField00, arg3);
        res = 8;
    }
    else
    {
        res = 0;
    }
    return res;
}

extern u8 D_00845E50[];
void func_005B97B0(s32);
s32 func_005B8250(void *);
s32 func_005B7848(void *);
s32 func_005B6560(void *);
void func_0055F8F0(s32 **);
void func_005B5160(s32);
void func_005B5298(s32, s32);
void func_005B5328(s32, s32);

/* 52/52 insns; ret in $s0 vs $t6 */
s32 *func_0055F820(void)
{
    u8 buf[0x70];
    s32 *ptr = NULL;
    s32 *ret;
    func_005B97B0(1);
    ptr = (s32 *)D_00845E50;
    func_005D7F08(D_00845E50, 0, 0x3C);
    ret = NULL;
    if (ptr != NULL)
    {
        ret = NULL;
        if (func_005B8250(buf) == 0)
        {
            if ((func_005B7848((u8 *)ptr + 4) != 0) || (func_005B6560(ptr) != 0))
            {
                func_0055F8F0(&ptr);
                ret = NULL;
            }
            else
            {
                func_005B5160(*ptr);
                func_005B5298(*ptr, 0x5DC);
                func_005B5328(*ptr, 0x32);
                ret = ptr;
            }
        }
    }
    return ret;
}

extern void *D_006F7364;
extern s32 D_006F7368;
extern struct {
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    void *mField20;
} D_00845CB8;
extern u8 D_00845CE0[];
void func_0056ECF8(void *, void *, s32);

/* 55/55 insns; $a0/$a1 setup order for strcpy */
s32 func_0055F740(u8 *arg0)
{
    if (data_006F7360 == 0)
    {
        char *str;
        D_006F7364 = arg0;
        str = func_00104B28(0x22E);
        func_005DA1B8((char *)arg0, str);
        *(s32 *)(arg0 + 0x20) = 0;
        D_00845CB8.mField00 = 4;
        D_00845CB8.mField0C = 0;
        D_00845CB8.mField10 = 0x7FFFFFFF;
        D_00845CB8.mField14 = 0x2710;
        D_00845CB8.mField08 = 0x7FFFFFFF;
        D_00845CB8.mField04 = 0;
        D_00845CB8.mField18 = 0;
        D_00845CB8.mField1C = 0;
        func_005D7F08(D_00845CE0, 0, 0x170);
        D_00845CB8.mField20 = D_00845CE0;
        D_006F7368 = 1;
        func_0056ECF8(&D_00845CB8, &data_00842EB0, 0x20);
    }
    return 0;
}
#endif
