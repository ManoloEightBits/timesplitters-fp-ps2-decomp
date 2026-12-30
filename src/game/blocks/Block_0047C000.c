#include "common/types.h"
#include "game/unk_006C3E60.h"

/* Synthesized from m2c (0x0047C2E0) */
typedef struct UnkObj47C2E0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
} UnkObj47C2E0;

void func_0047C2E0(UnkObj47C2E0 *arg0)
{
    u8 temp_t3;

    temp_t3 = arg0->mField14;
    if (temp_t3 & 0x10)
    {
        arg0->mField14 = (u8) ((temp_t3 & 0xEF) | 2);
    }
}

void func_005D7F08(void *, s32, s32);
void func_0047DE18();

/* Synthesized from m2c (0x0047D968) */
typedef struct UnkObj47D968_data_006C3E60
{
    char pad00[0x280];
    s32 mField280; /* 0x280 */
    s32 mField284; /* 0x284 */
} UnkObj47D968_data_006C3E60;

void func_0047D968(void)
{
    data_006C3E60->mField280 = 0;
    ((UnkObj47D968_data_006C3E60 *)data_006C3E60)->mField284 = -1;
    func_005D7F08((u8 *)data_006C3E60 + 0x288, 0, 0x2C88);
}

/* Synthesized from m2c (0x0047E978) */

void func_0047E978(void)
{
    if (data_006C3E60->mField11854 == 0)
    {
        func_0047DE18();
    }
}

extern void * data_006C42C4;
struct UnkObj47CA48_arg1;
void func_0047CA48(s32 arg0, struct UnkObj47CA48_arg1 *arg1);

/* Synthesized from m2c (0x0047CB40) */
typedef struct UnkObj47CB40_var_a0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x2B];
    void *mField40; /* 0x40 */
} UnkObj47CB40_var_a0;

void func_0047CB40(s32 arg0)
{
    void *temp_s0;
    void *var_a0;

    var_a0 = data_006C42C4;
    if (var_a0 != ((void *)0))
    {
        do
        {
            temp_s0 = ((UnkObj47CB40_var_a0 *)var_a0)->mField40;
            if (((UnkObj47CB40_var_a0 *)var_a0)->mField14 & 2)
            {
                func_0047CA48(var_a0, arg0);
            }
            var_a0 = temp_s0;
        } while (temp_s0 != ((void *)0));
    }
}

/* Synthesized from m2c (0x0047CC28) */
typedef struct UnkObj47CC28_var_t0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x5C];
    s32 mField80; /* 0x80 */
} UnkObj47CC28_var_t0;
typedef struct UnkObj47CC28_var_t2
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj47CC28_var_t2;

void func_0047CC28(s32 arg0, s32 arg1)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_a7;
    s32 var_t1;
    void *var_t0;
    void *var_t2;

    temp_t3 = data_006C3E60->mFieldDD10;
    if (temp_t3 > 0)
    {
        var_a7 = temp_t3;
        var_t0 = (u8 *)data_006C3E60 + 0xDD14;
        do
        {
            if (((UnkObj47CC28_var_t0 *)var_t0)->mField80 == 3)
            {
                temp_t3_2 = ((UnkObj47CC28_var_t0 *)var_t0)->mField20;
                if (temp_t3_2 > 0)
                {
                    var_t1 = temp_t3_2;
                    var_t2 = var_t0;
                    do
                    {
                        if (((UnkObj47CC28_var_t2 *)var_t2)->mField24 == arg0)
                        {
                            ((UnkObj47CC28_var_t2 *)var_t2)->mField24 = arg1;
                        }
                        var_t1 -= 1;
                        var_t2 += 8;
                    } while (var_t1 != 0);
                }
            }
            var_a7 -= 1;
            var_t0 += 0x8C;
        } while (var_a7 != 0);
    }
}

void func_0047A588(s32);
s32 func_0047C878(s32, void *);

/* Synthesized from m2c (0x0047CA48) */
typedef struct UnkObj47CA48_arg1
{
    char pad00[0x6];
    u16 mField06; /* 0x06 */
} UnkObj47CA48_arg1;

void func_0047CA48(s32 arg0, UnkObj47CA48_arg1 *arg1)
{
    s32 temp_a0;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    if (arg1->mField06 != 0)
    {
        var_s0 = ((u8 *)arg1) + 8;
        do
        {
            temp_a0 = var_s1;
            if (func_0047C878(arg0, var_s0) != 0)
            {
                var_s0 -= 0xC;
                var_s1 -= 1;
                func_0047A588(temp_a0);
            }
            var_s1 += 1;
            var_s0 += 0xC;
        } while (var_s1 < (s32) arg1->mField06);
    }
}

/* Synthesized from m2c (0x0047C740) */
typedef struct UnkObj47C740_var_t2
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x2B];
    void *mField40; /* 0x40 */
} UnkObj47C740_var_t2;
typedef struct UnkObj47C740_elem
{
    char pad00[0x2F9C];
    s32 mField2F9C; /* 0x2F9C */
} UnkObj47C740_elem;

void func_0047C740(void)
{
    void *var_t2;

    var_t2 = data_006C42C4;
    if (var_t2 != ((void *)0))
    {
        do
        {
            ((UnkObj47C740_var_t2 *)var_t2)->mField14 = (u8) (((UnkObj47C740_var_t2 *)var_t2)->mField14 & ~2);
            var_t2 = ((UnkObj47C740_var_t2 *)var_t2)->mField40;
        } while (var_t2 != ((void *)0));
    }
    ((UnkObj47C740_elem *)(u8 *)(data_006C3E60))->mField2F9C = 0;
}

void func_0048EAC8(void *);

/* Synthesized from m2c (0x0047CAD8) */
typedef struct UnkObj47CAD8_var_a0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x2B];
    void *mField40; /* 0x40 */
} UnkObj47CAD8_var_a0;
typedef struct UnkObj47CAD8_elem
{
    char pad00[0x2F9C];
    s32 mField2F9C; /* 0x2F9C */
} UnkObj47CAD8_elem;

void func_0047CAD8(void)
{
    void *temp_s0;
    void *var_a0;

    var_a0 = data_006C42C4;
    if (var_a0 != ((void *)0))
    {
        do
        {
            temp_s0 = ((UnkObj47CAD8_var_a0 *)var_a0)->mField40;
            if (((UnkObj47CAD8_var_a0 *)var_a0)->mField14 & 2)
            {
                func_0048EAC8(var_a0);
            }
            var_a0 = temp_s0;
        } while (temp_s0 != ((void *)0));
    }
    ((UnkObj47CAD8_elem *)(u8 *)(data_006C3E60))->mField2F9C = 0;
}

/* Synthesized from m2c (0x0047C7A0) */
typedef struct UnkObj47C7A0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj47C7A0;
typedef struct UnkObj47C7A0_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj47C7A0_arg1;
typedef struct UnkObj47C7A0_temp_t1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj47C7A0_temp_t1;

s32 func_0047C7A0(UnkObj47C7A0 *arg0, UnkObj47C7A0_arg1 *arg1)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 temp_a1;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_v0;
    void *temp_t1;

    temp_f1 = arg0->mField00;
    temp_t2 = arg1->mField00;
    var_v0 = 0;
    if (temp_t2 >= (s32) temp_f1)
    {
        temp_t1 = (*(void **)((u8 *)(((arg0->mField0C * 4) + (u8 *)arg0)) + 0x2C));
        if ((s32) (temp_f1 + (f32) ((UnkObj47C7A0_temp_t1 *)temp_t1)->mField14) >= temp_t2)
        {
            temp_f1_2 = arg0->mField04;
            temp_t2_2 = arg1->mField04;
            if ((temp_t2_2 >= (s32) temp_f1_2) && ((s32) (temp_f1_2 + (f32) ((UnkObj47C7A0_temp_t1 *)temp_t1)->mField18) >= temp_t2_2))
            {
                temp_f1_3 = arg0->mField08;
                temp_a1 = arg1->mField08;
                if (temp_a1 >= (s32) temp_f1_3)
                {
                    var_v0 = temp_a1 < (s32) (temp_f1_3 + (f32) ((UnkObj47C7A0_temp_t1 *)temp_t1)->mField1C);
                }
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0047CBA8) */
typedef struct UnkObj47CBA8_temp_t3
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj47CBA8_temp_t3;
typedef struct UnkObj47CBA8_var_t1
{
    char pad00[0x64];
    s32 mField64; /* 0x64 */
} UnkObj47CBA8_var_t1;

void func_0047CBA8(s32 arg0, s32 arg1)
{
    s32 var_a7;
    s32 var_t2;
    void *temp_t3;
    void *var_t1;

    for (var_a7 = 0; var_a7 < data_006C3E60->mField280; var_a7++)
    {
        temp_t3 = (u8 *)data_006C3E60 + ((var_a7 * 0xE4)) + 0x288;
        var_t2 = ((UnkObj47CBA8_temp_t3 *)temp_t3)->mField58;
        if (var_t2 > 0)
        {
            var_t1 = temp_t3;
            char *tmp2 = var_t2;
            do
            {
                if (((UnkObj47CBA8_var_t1 *)var_t1)->mField64 == arg0)
                {
                    ((UnkObj47CBA8_var_t1 *)var_t1)->mField64 = arg1;
                }
                tmp2 -= 1;
                var_t1 += 0x10;
            } while (tmp2 != 0);
        }
    }
}

extern char data_0082F000;

/* Synthesized from m2c (0x0047EBD8) */
typedef struct UnkObj47EBD8_temp_t0_2
{
    char pad00[0x2F34];
    s32 mField2F34; /* 0x2F34 */
} UnkObj47EBD8_temp_t0_2;

s32 func_0047EBD8(void)
{
    s32 temp_t0;
    s32 temp_t1;
    s32 var_v0;
    void *temp_t0_2;

    var_v0 = 0;
    temp_t0 = data_006C3E60->mField2F34;
    if (temp_t0 >= 0)
    {
        if (*(s32 *)((temp_t0 * 4) + &data_0082F000) == 1)
        {
            if (temp_t0 == 0x45)
            {
                goto block_4;
            }
            var_v0 = 0x400;
        }
        else
        {
block_4:
            var_v0 = 0x12C;
            *(s32 *)((((UnkObj47EBD8_temp_t0_2 *)*(s32 *)&data_006C3E60)->mField2F34 * 4) + &data_0082F000) = 1;
            temp_t1 = ((UnkObj47EBD8_temp_t0_2 *)*(s32 *)&data_006C3E60)->mField2F34;
            if ((u32) (temp_t1 - 0x35) >= 2U)
            {
                var_v0 = 0xFA;
                if ((u32) (temp_t1 - 0x32) >= 3U)
                {
                    if (temp_t1 == 0x45)
                    {
                        var_v0 = 0;
                    }
                    else
                    {
                        var_v0 = 0xA000;
                    }
                }
            }
        }
    }
    return var_v0;
}

s32 func_00483E70(void);

/* Synthesized from m2c (0x0047C318) */
typedef struct UnkObj47C318_temp_s0
{
    char pad00[0x2F9C];
    s32 mField2F9C; /* 0x2F9C */
} UnkObj47C318_temp_s0;
typedef struct UnkObj47C318_var_t1
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x2B];
    void *mField40; /* 0x40 */
} UnkObj47C318_var_t1;

void func_0047C318(void)
{
    u8 var_t2;
    u8 temp_t0;
    void *temp_s0;
    void *var_t1;

    var_t1 = data_006C42C4;
    while (((void *)0) != var_t1)
    {
        var_t2 = ((UnkObj47C318_var_t1 *)var_t1)->mField14;
        temp_t0 = var_t2 | 2;
        if (var_t2 & 8)
        {
            var_t2 = ((UnkObj47C318_var_t1 *)var_t1)->mField14 = temp_t0;
        }
        ((UnkObj47C318_var_t1 *)var_t1)->mField14 = (u8) (var_t2 & ~0x18);
        var_t1 = ((UnkObj47C318_var_t1 *)var_t1)->mField40;
    }
    temp_s0 = data_006C3E60;
    ((UnkObj47C318_temp_s0 *)temp_s0)->mField2F9C = func_00483E70();
    return;
}

extern s32 data_006C3EB0;
extern s32 data_006C3EA4;
extern s32 data_006C4518;
extern s8 data_006C4538;
extern s8 data_006C4618;
s32 func_00104B28(s32);
void func_0014BF90(void *);
void func_0047DA48();
void func_004853F8();
void func_0048C5E8();
void func_0048C648();
void func_0048C690();
void func_0048C870();
void func_0048E678();
s32 func_00499A18();
s32 *func_00499A38();
void func_004BA598();
void func_004BA6F0();
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x0047DBD0) */
typedef struct UnkObj47DBD0_temp_t3
{
    char pad00[0x2F18];
    s32 mField2F18; /* 0x2F18 */
    char pad2F1C[0x60];
    s32 mField2F7C; /* 0x2F7C */
    char pad2F80[0x1C];
    s32 mField2F9C; /* 0x2F9C */
} UnkObj47DBD0_temp_t3;
typedef struct UnkObj47DBD0_temp_t3_2
{
    char pad00[0x250];
    s32 mField250; /* 0x250 */
    s32 mField254; /* 0x254 */
    char pad258[0x8];
    s32 mField260; /* 0x260 */
    s32 mField264; /* 0x264 */
    s32 mField268; /* 0x268 */
    char pad26C[0x2CA4];
    s16 mField2F10; /* 0x2F10 */
    char pad2F12[0x22];
    s32 mField2F34; /* 0x2F34 */
    char pad2F38[0x130];
    s16 mField3068; /* 0x3068 */
    s16 mField306A; /* 0x306A */
    s16 mField306C; /* 0x306C */
    s16 mField306E; /* 0x306E */
    char pad3070[0x7F8];
    s16 mField3868; /* 0x3868 */
    s16 mField386A; /* 0x386A */
    s16 mField386C; /* 0x386C */
    s16 mField386E; /* 0x386E */
} UnkObj47DBD0_temp_t3_2;

void func_0047DBD0(s32 arg0)
{
    s32 *temp_s0;
    s32 *var_t3;
    s32 var_v0;
    void *temp_t3;
    void *temp_t3_2;

    temp_s0 = func_00499A38();
    var_v0 = func_00499A18();
    var_t3 = temp_s0;
    if (!(!(var_v0 >= 1)))
    {
        __typeof__(var_t3) tmp2 = var_t3;
        __typeof__(var_v0) tmp1 = var_v0;
        do
        {
            *tmp2 = 0;
            tmp1 -= (1);
            tmp2 += 1;
        } while (tmp1 != 0);
    }
    func_0047D968();
    func_0048E678();
    if (0 != arg0)
    {
        data_006C3E60->mField204 = 3;
        func_004853F8();
        func_0048C5E8();
        func_0048C870();
    }
    else
    {
    }
    func_0048C648();
    func_0048C690();
    temp_t3 = data_006C3E60;
    ((UnkObj47DBD0_temp_t3 *)temp_t3)->mField2F18 = 0;
    ((UnkObj47DBD0_temp_t3 *)temp_t3)->mField2F9C = 0;
    ((UnkObj47DBD0_temp_t3 *)temp_t3)->mField2F7C = 0;
    func_005DA1B8(&data_006C4518, func_00104B28(0xAA8));
    data_006C4538 = 0;
    data_006C4618 = 0;
    func_0047DA48();
    func_004BA598();
    func_004BA6F0();
    temp_t3_2 = data_006C3E60;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField268 = -1;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField2F10 = -1;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField2F34 = -1;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField250 = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField254 = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField260 = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField264 = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField3068 = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField306A = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField306C = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField306E = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField386A = ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField3868 = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField386C = 0;
    ((UnkObj47DBD0_temp_t3_2 *)temp_t3_2)->mField386E = 0;
    func_0014BF90(&data_006C3EB0);
    data_006C3EA4 = 0;
}

extern char data_00685C08;
s32 func_003065B8();

/* Synthesized from m2c (0x0047D9B0) */
s32 func_0047D9B0(s32 arg0)
{
    char *tmp6 = &data_00685C08;
    s32 var_s3;
    s32 *var_s2;

    s32 tmp8 = arg0;
    var_s2 = 4 + tmp6;
    s32 tmp4 = arg0;
    var_s3 = 1;
    s32 tmp7 = arg0;
    tmp7 = 0;
loop_1:
    arg0 = *var_s2;
    s32 tmp2 = arg0;
    var_s2 += 1;
    __typeof__((func_003065B8(tmp2))) tmp1 = (func_003065B8(tmp2));
    tmp7 = tmp1 ? (1 + (u32) tmp7) : tmp7;
    if (!(tmp7 == tmp4))
    {
        var_s3 += ((1));
        s32 tmp3 = var_s3;
        if (tmp3 < 0x46)
        {
            goto loop_1;
        }
        else
        {
            tmp2 = tmp3;
        }
    }
    return tmp2;
}

/* Synthesized from m2c (0x0047E9D0) */
typedef struct UnkObj47E9D0_var_a0
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj47E9D0_var_a0;

s32 func_0047E9D0(void *arg0)
{
    s32 n = 0;

    while (arg0 != ((void *)0))
    {
        n++;
        arg0 = ((void **)arg0)[16];
    }
    return n;
}
