#include "common/types.h"
#include "game/view.h"
#include "game/unk_00643674.h"
#include "game/player.h"

// Functions of 0x0046C000..0x0046FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0046CD80(); // 0x0046CD80
void func_0046CF68();    // 0x0046CF68
s32 func_004F5858();     // 0x004F5858

void func_0046CE08(s32 arg0)
{
    if (func_004F5858() != 0)
    {
        func_0046CD80(arg0);
    }
}

void func_0046D040()
{
    func_0046CF68();
}

void func_0046D8A8()
{
}

void func_0046E828()
{
}

s32 func_0046F508()
{
    return 0;
}

void func_0046F6D8()
{
}

void func_0046E050();
void func_0046E278(void);
void func_0046DF38(s32, s32, void *, void *, s32);

/* Synthesized from m2c (0x0046E370) */
void func_0046E370(void)
{
    func_0046DF38(0x1752, -1, func_0046E278, func_0046E050, 0x80200);
}

void func_00461F68();
void func_00462010();
extern s32 data_0066EBA8;
extern s32 data_006B68B0;
extern s32 data_006B68B8;
void func_00151C98(s32, s32, s32, s32, f32);
s32 func_00158030(s32);

/* Synthesized from m2c (0x0046F378) */
typedef struct UnkObj46F378
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x158];
    void *mField1C0; /* 0x1C0 */
    void *mField1C4; /* 0x1C4 */
    char pad1C8[0x44];
    f32 mField20C; /* 0x20C */
} UnkObj46F378;

void func_0046F378(UnkObj46F378 *arg0)
{
    arg0->mField1C0 = func_00461F68;
    data_006B68B0 = data_0066EBA8 * 0xA;
    arg0->mField1C4 = func_00462010;
    func_00151C98(0, 0, 0, 0, 8e+01f);
    arg0->mField64 = (f32) 65.0f;
    func_00158030(data_00643674);
    data_006B68B8 = 0;
    arg0->mField20C = (f32) 2.5f;
}

void func_0046D130();

/* Synthesized from m2c (0x0046D880) */
void func_0046D880(s32 arg0, s32 arg1, s32 arg2)
{
    func_0046D130(arg0, arg1, arg2, 1);
}

extern s32 data_00643670;
extern char data_0082E9D0;
void func_001591B8(s32);
void func_00500B00(s32, s32);

/* Synthesized from m2c (0x0046CE60) */
void func_0046CE60(void)
{
    func_00500B00(1, 0);
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
}

extern char data_0082D8A8;
void func_00159008(s32, s32);

/* Synthesized from m2c (0x0046DFE0) */
typedef struct UnkObj46DFE0_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46DFE0_temp_s0;

void func_0046DFE0(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46DFE0_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46DFE0_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46DFE0_temp_s0 *)temp_s0)->mField00 | 8);
}

extern s32 data_006B6BB8;
void func_0013BD88();
void func_0013C688(s32);
void func_00466E10();

/* Synthesized from m2c (0x0046E080) */
typedef struct UnkObj46E080_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46E080_temp_s0;

void func_0046E080(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46E080_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46E080_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46E080_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_0013BD88();
    func_0013C688(0);
    data_006B6BB8 = 0;
}

s32 func_003B9140(s32);

/* Synthesized from m2c (0x0046E190) */
typedef struct UnkObj46E190_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46E190_temp_s0;

void func_0046E190(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46E190_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46E190_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46E190_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_0013BD88();
    func_0013C688(func_003B9140(currentplayer->mField00));
    data_006B6BB8 = 0;
}

void func_0013C760();
void func_00113768(s32);

/* Synthesized from m2c (0x0046CCA8) */
typedef struct UnkObj46CCA8_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
} UnkObj46CCA8_temp_s0;

void func_0046CCA8(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46CCA8_temp_s0 *)temp_s0)->mField0C = (f32) 0.8f;
    ((UnkObj46CCA8_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46CCA8_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_00113768(-1);
    func_0013C760();
}

/* Synthesized from m2c (0x0046CBA0) */
typedef struct UnkObj46CBA0_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46CBA0_temp_s0;

void func_0046CBA0(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46CBA0_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46CBA0_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46CBA0_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_0013C760();
    return;
}

s32 func_00151C38();

/* Synthesized from m2c (0x0046CC20) */
typedef struct UnkObj46CC20_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46CC20_temp_s0;

void func_0046CC20(void)
{
    s32 temp_t1;
    void *temp_s0;

    if (func_00151C38() == 0)
    {
        temp_t1 = data_00643670 * 4;
        temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
        func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
        ((UnkObj46CC20_temp_s0 *)temp_s0)->mField0C = 0;
        ((UnkObj46CC20_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46CC20_temp_s0 *)temp_s0)->mField00 | 8);
        func_00466E10();
        func_0013C760();
    }
    return;
}

/* Synthesized from m2c (0x0046E400) */
typedef struct UnkObj46E400_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46E400_temp_s0;

void func_0046E400(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46E400_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46E400_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46E400_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_0013BD88();
    func_0013C760();
    return;
}

extern s32 data_006B6828;
extern s32 data_006B6BBC;
void func_0046B600();

/* Synthesized from m2c (0x0046E538) */
typedef struct UnkObj46E538
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj46E538;

void func_0046E538(UnkObj46E538 *arg0)
{
    func_0046B600();
    data_006B6BBC = 0;
    func_00159008(*(s64 *)((arg0->mField38 * 4) + (u8 *)&data_0082E9D0), &data_006B6828);
    return;
}

extern s32 data_006B6940;

/* Synthesized from m2c (0x0046E610) */
typedef struct UnkObj46E610
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj46E610;

void func_0046E610(UnkObj46E610 *arg0)
{
    func_00159008(*(s32 *)((arg0->mField38 * 4) + (u8 *)&data_0082E9D0), &data_006B6940);
    return;
}

extern s32 data_006B69B8;
extern s32 data_006B69C8;
s32 func_004F5550();

/* Synthesized from m2c (0x0046E6E8) */
typedef struct UnkObj46E6E8
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj46E6E8;

void func_0046E6E8(UnkObj46E6E8 *arg0)
{
    if (func_004F5550() != 0)
    {
        func_00159008(*(s32 *)((arg0->mField38 * 4) + (u8 *)&data_0082E9D0), &data_006B69B8);
        return;
    }
    func_00159008(*(s32 *)((arg0->mField38 * 4) + (u8 *)&data_0082E9D0), &data_006B69C8);
    return;
}

extern s32 data_006B6978;

/* Synthesized from m2c (0x0046E7E0) */
typedef struct UnkObj46E7E0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj46E7E0;

void func_0046E7E0(UnkObj46E7E0 *arg0)
{
    func_00159008(*(s32 *)((arg0->mField38 * 4) + (u8 *)&data_0082E9D0), &data_006B6978);
    return;
}

extern s32 data_006B68B4;
void *func_00104B28(s32);
void func_00104BA0(void *, void *, const char *, s32);
void func_0010A328(f32, f32, f32);
void func_0010A928(void *, s32, f32);
s32 func_0010AAA8(s32);
f32 func_0010B208(void *);
void func_0010D158(void *, s32, s32, f32, f32);
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x0046F0F0) */

void func_0046F0F0(void)
{
    char sp[0x70];
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_f20;
    s32 temp_f20_2;
    s32 temp_s2;
    void *temp_v0;

    temp_f21 = 0.7f;
    temp_f22 = 0.5f;
    temp_s2 = func_0010AAA8(!(netGetNumLocalPlayers() < 3) ? 9 : 0xB);
    temp_v0 = func_00104B28(data_006B68B4);
    func_0010A928(temp_v0, 0, (f32) (currentwindow->right - currentwindow->left) * temp_f21);
    temp_f20 = currentwindow->midx;
    func_0010D158(temp_v0, 0x40787880, 0x5080, (f32) temp_f20 - (func_0010B208(temp_v0) * temp_f22), (f32) (currentwindow->midy - 0x14));
    func_00104BA0(sp, func_00104B28(0x17C4), "d", (s32) data_006B68B0 / (s32) data_0066EBA8);
    func_0010A928(sp, 0, (f32) (currentwindow->right - currentwindow->left) * temp_f21);
    temp_f20_2 = currentwindow->midx;
    func_0010D158(sp, 0x40787880, 0x5080, (f32) temp_f20_2 - (func_0010B208(sp) * temp_f22), (f32) (currentwindow->midy + 0x1E));
    func_0010A328(1.0f, 1.0f, 1.0f);
    func_0010AAA8(temp_s2);
}

extern s32 data_006B6848;

/* Synthesized from m2c (0x0046CD30) */
void func_0046CD30(void)
{
    func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B6848);
    return;
}

void func_0046D068();

/* Synthesized from m2c (0x0046D100) */
void func_0046D100(void)
{
    func_0046D068(0);
    return;
}

/* Synthesized from m2c (0x0046E3B8) */
void func_0046E3B8(void)
{
    func_0046DF38(0x1752, -1, func_0046E278, func_0046E050, 0);
    return;
}

extern s32 data_006B3DB8;
extern s32 data_006B6BB4;
void func_00433190();

/* Synthesized from m2c (0x0046E598) */
void func_0046E598(void)
{
    data_006B6BB4 |= 1 << data_00643670;
    func_00433190();
    func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B3DB8);
    return;
}

s32 func_001584D8();
void func_00467990(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0046F528) */
void func_0046F528(s32 arg0, s32 arg1, s32 arg2)
{
    if ((func_001584D8() != 3) && (func_001584D8() != 4) && (func_001584D8() != 6))
    {
        func_00467990(arg0, arg1, arg2, 1, func_0046F508());
    }
    return;
}

extern s32 data_006B6858;
s32 func_004F58D8();
void func_004FED90();

/* Synthesized from m2c (0x0046CF68) */
typedef struct UnkObj46CF68_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46CF68_temp_s0;

void func_0046CF68(void)
{
    s32 temp_t1;
    void *temp_s0;

    if (func_004F58D8() != 0)
    {
        func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B6858);
        func_00500B00(1, 1);
        return;
    }
    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), ((void *)0));
    ((UnkObj46CF68_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46CF68_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46CF68_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_004FED90();
    func_0013C688(0);
}

void func_00159190();

/* Synthesized from m2c (0x0046E050) */
void func_0046E050(void)
{
    data_006B6BB8 = 0;
    func_00159190();
    return;
}

extern s32 data_006B69A8;
void func_005671B0(s32);

/* Synthesized from m2c (0x0046E780) */
typedef struct UnkObj46E780
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj46E780;

void func_0046E780(UnkObj46E780 *arg0)
{
    func_005671B0(arg0->mField38);
    func_00159008(*(s32 *)((arg0->mField38 * 4) + (u8 *)&data_0082E9D0), &data_006B69A8);
    return;
}

extern s32 data_00628F8C;
void func_0013C718();
s32 func_00502680();
void func_005029D0();
void func_00502BD0(s32, s32, s32);
void func_00502D38();

/* Synthesized from m2c (0x0046E278) */
typedef struct UnkObj46E278_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46E278_temp_s0;

void func_0046E278(void)
{
    void *temp_s0;

    temp_s0 = *(s32 *)((data_00643670 * 4) + (u8 *)&data_0082D8A8);
    if (data_00628F8C == 7)
    {
        if (func_004F5550() != 0)
        {
            if (func_004F5858() != 0)
            {
                if (func_00502680() != 0)
                {
                    func_005029D0();
                    func_00502BD0(0, 0x40, 1);
                    func_00502D38();
                    goto block_5;
                }
            }
        }
    }
    else
    {
block_5:
    }
    func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46E278_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46E278_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46E278_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_0013BD88();
    func_0013C718();
    data_006B6BB8 = 0;
}

/* Synthesized from m2c (0x0046CD80) */
typedef struct UnkObj46CD80_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46CD80_temp_s0;

void func_0046CD80()
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46CD80_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46CD80_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46CD80_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_004FED90();
    func_0013C688(0);
    return;
}

/* Synthesized from m2c (0x0046D068) */
typedef struct UnkObj46D068_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46D068_temp_s0;

void func_0046D068()
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46D068_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46D068_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46D068_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_004FED90();
    func_0013C688(func_003B9140(currentplayer->mField00));
    return;
}

/* Synthesized from m2c (0x0046E230) */
void func_0046E230(void)
{
    func_0046DF38(0x174B, 0x1753, func_0046E190, func_0046E050, 0);
    return;
}

s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_00151568(s32, s32, s32, f32);
void func_00159588(s32, s32, s32, s32);

/* Synthesized from m2c (0x0046CEB0) */
void func_0046CEB0(void)
{
    func_00151C98(0, 0, 0, func_0046CE60, 9e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_0014E8F0(func_00104B28(0xE32), -1, 0x10204, 0, 0, 0.0f);
    func_00158030(data_00643674);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    return;
}

extern s32 data_006B6878;
extern s32 data_006B687C;
extern s32 data_0082EA54;
extern s32 data_0082EA58;
void func_0014F430(s32);
void func_00157B60(void *, s32);
s32 func_004689D0(s32);

/* Synthesized from m2c (0x0046DDB0) */
typedef struct UnkObj46DDB0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x184];
    s32 mField1C0; /* 0x1C0 */
    s32 mField1C4; /* 0x1C4 */
    char pad1C8[0x44];
    f32 mField20C; /* 0x20C */
} UnkObj46DDB0;

void func_0046DDB0(UnkObj46DDB0 *arg0)
{
    func_00151568(1, 1, 1, 2.0f);
    func_00151C98(0xA000, 0, 0, data_0082EA58, 65.0f);
    arg0->mField1C0 = 0;
    arg0->mField1C4 = 0;
    func_0014E8F0(func_00104B28(data_006B6878), -1, 0x32804, 0, 0, 0);
    func_0014F430(1);
    if (data_006B687C != 0)
    {
        func_0014E8F0(func_00104B28(data_006B687C), -1, 0x30904, 0, 0, 0);
        func_0014F430(1);
    }
    func_0014E8F0(func_00104B28(0x173E), 0, 0x32000, data_0082EA54, 0, 0);
    func_0014E8F0(func_00104B28(0x173F), 1, 0x32000, data_0082EA58, 0, 0);
    func_00157B60(arg0, 1);
    func_00158030(data_00643674);
    if (func_004689D0(arg0->mField38) != 0)
    {
        arg0->mField20C = (f32) 1.3f;
    }
}

void func_0046E848();
extern s32 data_00628E50;

/* Synthesized from m2c (0x0046E930) */
typedef struct UnkObj46E930_elem
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj46E930_elem;

void func_0046E930(void)
{
    func_0014E8F0(func_00104B28(0xAD1), 1, 0, func_0046E848, 0, 0);
    func_0014E8F0(func_00104B28(0xAD2), 2, 0, func_0046E848, 0, 0);
    func_0014E8F0(func_00104B28(0xAD3), 3, (((UnkObj46E930_elem *)(u8 *)(&data_00628E50))->mField4C & 0xFFFF00) != 0x40900, func_0046E848, 0, 0);
    func_0014E8F0(func_00104B28(0xAD4), 4, (((UnkObj46E930_elem *)(u8 *)(&data_00628E50))->mField4C & 0xFFFF00) != 0x40900, func_0046E848, 0, 0);
}

/* Synthesized from m2c (0x0046C758) */
typedef struct UnkObj46C758
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x158];
    void *mField1C0; /* 0x1C0 */
} UnkObj46C758;

void func_0046C758(UnkObj46C758 *arg0)
{
    func_00151C98(0, 0, 0, 0, 8e+01f);
    arg0->mField1C0 = func_00461F68;
    arg0->mField64 = (f32) 7e+01f;
    func_00158030(data_00643674);
    return;
}

/* Synthesized from m2c (0x0046F0A8) */
typedef struct UnkObj46F0A8_data_0082D8A8
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46F0A8_data_0082D8A8;

void func_0046F0A8(void)
{
    *(f32 *)&((UnkObj46F0A8_data_0082D8A8 *)*(s32 *)&data_0082D8A8)->mField0C = 0.0f;
    ((UnkObj46F0A8_data_0082D8A8 *)*(s32 *)&data_0082D8A8)->mField00 = (s32) (((UnkObj46F0A8_data_0082D8A8 *)*(s32 *)&data_0082D8A8)->mField00 | 8);
    func_00466E10();
    func_0013C760();
    return;
}
