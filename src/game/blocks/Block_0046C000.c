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
s32 netIsNetGameServer();     // 0x004F5858

void func_0046CE08(s32 arg0)
{
    if (netIsNetGameServer() != 0)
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
void func_0046DF38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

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
s32 func_00159008(s32, s32);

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
s32 netIsNetGame();

/* Synthesized from m2c (0x0046E6E8) */
typedef struct UnkObj46E6E8
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj46E6E8;

void func_0046E6E8(UnkObj46E6E8 *arg0)
{
    if (netIsNetGame() != 0)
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
s32 netIsNetGameClient();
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

    if (netIsNetGameClient() != 0)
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
        if (netIsNetGame() != 0)
        {
            if (netIsNetGameServer() != 0)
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
extern s32 lvinfo;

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
    func_0014E8F0(func_00104B28(0xAD3), 3, (((UnkObj46E930_elem *)(u8 *)(&lvinfo))->mField4C & 0xFFFF00) != 0x40900, func_0046E848, 0, 0);
    func_0014E8F0(func_00104B28(0xAD4), 4, (((UnkObj46E930_elem *)(u8 *)(&lvinfo))->mField4C & 0xFFFF00) != 0x40900, func_0046E848, 0, 0);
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

void func_0046B838();
extern f32 data_0074F520;
extern f32 data_0074F524;
extern s32 data_0060CD0C;
extern s32 lvlevelnum;
void func_0014DF50(s32, f32);
void func_0014E008();
s32 func_00460D88(s32);
void func_00461000(void *);
s32 func_00468A50();
void func_0046BD88(void *);
extern f32 data_0074F528;

/* Synthesized from m2c (0x0046C340) */
typedef struct UnkObj46C340
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x24];
    f32 mField60; /* 0x60 */
    char pad64[0x1A8];
    f32 mField20C; /* 0x20C */
} UnkObj46C340;

void func_0046C340(UnkObj46C340 *arg0)
{
    s32 wide = func_004689D0(arg0->mField38);
    s32 full = func_00468A50();

    if (wide != 0)
    {
        func_00151C98(0x40003000, func_00104B28(0x1749), 0, func_0046B838, 98.0f);
    }
    else if (full != 0)
    {
        s32 text = func_00104B28(0x1749);
        f32 size = 88.0f;

        if (data_0060CD0C != 1)
        {
            size = 80.0f;
        }
        func_00151C98(0x40002000, text, 0, func_0046B838, size);
    }
    else
    {
        s32 text = func_00104B28(0x1749);
        f32 size = 92.0f;

        if (data_0060CD0C != 1)
        {
            size = 80.0f;
        }
        func_00151C98(0x2000, text, 0, func_0046B838, size);
    }
    if (full != 0)
    {
        func_0014DF50(0, 60.0f);
    }
    func_0046BD88(arg0);
    if (full != 0)
    {
        func_0014E008();
    }
    if (lvlevelnum < 0x65)
    {
        func_00461000(arg0);
        if (netGetNumLocalPlayers() >= 2 && func_00460D88(arg0->mField38) != 0)
        {
            arg0->mField60 += 5.0f;
        }
    }
    else
    {
        func_00158030(data_00643674);
    }
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    if (wide != 0)
    {
        arg0->mField20C = 1.5f;
    }
    else if (full != 0)
    {
        arg0->mField20C = 1.3f;
    }
    else
    {
        arg0->mField20C = 1.2f;
    }
    return;
}

extern void * data_00644FC4;
extern s32 data_00644FC8;
extern char data_00643678;
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_00159488(void *, s32, s32);
void func_001594C8(void *, s32, s32);
void func_0046B170();

/* Synthesized from m2c (0x0046C558) */
typedef struct UnkObj46C558
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0xC4];
    s32 mField188; /* 0x188 */
} UnkObj46C558;
typedef struct UnkObj46C558_data_00644FC4
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj46C558_data_00644FC4;
typedef struct UnkObj46C558_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj46C558_sp0;

void func_0046C558(UnkObj46C558 *arg0)
{
    UnkObj46C558_sp0 sound;

    func_0046B170();
    if (arg0->mField188 == 9)
    {
        f32 before = ((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180;

        func_00159488(arg0, 0, 1);
        if (arg0->mFieldC0 & 0x40000)
        {
            if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 > 0.0f)
            {
                ((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 -= 0.049999997f;
                if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 < 0.0f)
                {
                    ((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 = 0.0f;
                }
            }
        }
        else if (arg0->mFieldC0 & 0x80000)
        {
            if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 < 1.0f)
            {
                ((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 += 0.049999997f;
                if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 > 0.9999f)
                {
                    ((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 = 1.0f;
                }
            }
        }
        if (before != ((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].mField180 && data_00644FC8 != 0)
        {
            s32 id = ((UnkObj46C558_data_00644FC4 *)data_00644FC4)->mField08;

            func_00111B00(&sound);
            sound.mField00 = id;
            func_00111A00(&sound);
        }
    }
    else if (arg0->mField188 == 0)
    {
        func_001594C8(arg0, 0, func_00104B28(0x1791));
        func_00159488(arg0, 0, 0);
    }
    else if (arg0->mField188 == 10 || arg0->mField188 == 11)
    {
        func_001594C8(arg0, 0, func_00104B28(0x19C7));
        func_00159488(arg0, 0, 0);
    }
    else
    {
        func_001594C8(arg0, 0, func_00104B28(0x19C7));
        func_00159488(arg0, 0, 1);
    }
    return;
}

void func_0046E110();
void func_0046E488();
extern f32 data_0074F59C;
extern f32 data_0074F5A0;
extern u8 data_00628E9D;
void func_00544590();
s32 func_0014E360();
void func_00151740(s32);
void func_00151798(s32, s32);
s32 func_004F07C0();

/* Synthesized from m2c (0x0046EA48) */
typedef struct UnkObj46EA48
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x188];
    void *mField1C4; /* 0x1C4 */
} UnkObj46EA48;
typedef struct UnkObj46EA48_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
    char pad54[0x210];
    s32 mField264; /* 0x264 */
} UnkObj46EA48_elem;

void func_0046EA48(UnkObj46EA48 *arg0)
{
    s32 wide = func_004689D0(arg0->mField38);
    s32 flags = func_00468A50() != 0 ? 0 : 0x200;

    if (wide != 0)
    {
        func_00151C98(0x28000, 0, 0, 0, 80.0f);
    }
    else
    {
        func_00151C98(0x28000, 0, 0, 0, 62.0f);
    }
    arg0->mField1C4 = func_00462010;
    func_00151568(1, 1, 1, 2.5f);
    func_00151740(flags | 0x32000);
    func_0014E8F0(func_00104B28(0x1742), -1, 0, func_0046DFE0, NULL, 0.0f);
    func_0014E8F0(func_00104B28(0x1749), -1, 0, func_0046E538, NULL, 0.0f);
    if (wide)
    {
        func_0014E8F0(func_00104B28(0x17D5), -1, data_006B6BB4 > 0, func_0046E598, NULL, 0.0f);
    }
    else
    {
        func_0014E8F0(func_00104B28(0x17D4), -1, data_006B6BB4 > 0, func_0046E598, NULL, 0.0f);
    }

    if (netIsNetGame() != 0 && func_004F07C0() != 0)
    {
        if (arg0->mField38 == 0)
        {
            func_0014E8F0(0, -1, 0, func_0046E6E8, func_00544590, 7.0f);
        }
    }
    else if (func_00502680() != 0)
    {
        func_0014E8F0(func_00104B28(0x1A8F), -1, 0, func_0046E6E8, NULL, 0.0f);
    }
    if (netIsNetGame() == 0)
    {
        if (((UnkObj46EA48_elem *)&lvinfo)->mField4D == 0xA)
        {
            func_0014E8F0(func_00104B28(0x174D), -1, 0, func_0046E110, NULL, 0.0f);
        }
        else
        {
            func_0014E8F0(func_00104B28(0x174A), -1, 0, func_0046E110, NULL, 0.0f);
        }
        func_00151798(func_0014E360(), data_006B6BB8 > 0);
        if (data_00628E9D == 0xA && func_003B9140(data_00643670) != 0)
        {
            func_0014E8F0(func_00104B28(0x174B), -1, 0, func_0046E230, NULL, 0.0f);
            func_00151798(func_0014E360(), data_006B6BB8 > 0);
        }
    }
    if (!(((UnkObj46EA48_elem *)&lvinfo)->mField50 & 0x10000000))
    {
        if (netIsNetGame() != 0 && arg0->mField38 == 0)
        {
            func_0014E8F0(func_00104B28(0x1752), -1, 0, func_0046E3B8, NULL, 0.0f);
        }
        if (netIsNetGame() == 0)
        {
            if ((((UnkObj46EA48_elem *)&lvinfo)->mField50 & 0x04000000))
            {
                func_0014E8F0(func_00104B28(0x1751), -1, 0, func_0046E488, NULL, 0.0f);
            }
            else
            {
                func_0014E8F0(func_00104B28(0x1750), -1, 0, func_0046E488, NULL, 0.0f);
            }
            func_00151798(func_0014E360(), data_006B6BB8 > 0);
        }
    }
    if (lvlevelnum < 0x65)
    {
        func_00461000(arg0);
    }
    else
    {
        func_00158030(data_00643674);
    }
    ((UnkObj46EA48_elem *)((s32 *)&data_0082D8A8)[arg0->mField38])->mField264 = 1;
    return;
}

extern f32 data_00615DD8;
extern s32 data_00615DDC;
s32 func_0010AE18(s32, f32);
void dlSetBlend(s32);
f32 func_00460E78(s32);

/* Synthesized from m2c (0x0046EE28) */
void func_0046EE28(void)
{
    s32 y, line, text, font;

    font = func_0010AAA8(netGetNumLocalPlayers() >= 3 ? 9 : 0xB);
    line = (s32) (data_00615DD8 * 1.1f);
    y = (s32) (((f32) currentwindow->bottom - func_00460E78(currentplayer->localnum)) - ((f32) currentwindow->height * 0.46f));
    dlSetBlend(1);
    text = func_00104B28(0x17BC);
    func_0010D158(text, 0x64646480, 0x40, (f32) currentwindow->midx - (func_0010B208(text) * 0.5f), (f32) y);
    func_0010AAA8(netGetNumLocalPlayers() >= 3 ? 0x15 : 0x12);
    text = func_0010AE18(func_00104B28(0x175A), (f32) currentwindow->width * 0.75f);
    data_00615DDC = 1;
    func_0010D158(text, 0x64646480, 0x40, (f32) currentwindow->midx, (f32) (y + line));
    data_00615DDC = 0;
    func_0010AAA8(font);
    return;
}

extern s32 data_006B6880;

/* Synthesized from m2c (0x0046DF38) */
typedef struct UnkObj46DF38_temp_v0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj46DF38_temp_v0;

void func_0046DF38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    data_006B6BB8 |= 1 << data_00643670;
    data_006B6878 = arg0;
    data_006B687C = arg1 < 0 ? 0 : arg1;
    data_0082EA54 = arg2;
    data_0082EA58 = arg3;
    ((UnkObj46DF38_temp_v0 *)func_00159008(((struct { s32 at; } *)((data_00643670 * 4) + (u8 *)&data_0082E9D0))->at, (s32)&data_006B6880))->mField40 |= arg4;
}

void func_00466AF0(s32);

/* Synthesized from m2c (0x0046F2C8) */
typedef struct UnkObj46F2C8_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46F2C8_temp_t2;

void func_0046F2C8(void)
{
    UnkObj46F2C8_temp_t2 *p = *(UnkObj46F2C8_temp_t2 **)((data_00643670 * 4) + (char *)&data_0082D8A8);

    if (--data_006B68B0 <= 0)
    {
        if (!(p->mField00 & 4))
        {
            p->mField00 |= 8;
            p->mField0C = 0;
            func_00466E10();
            func_00466AF0(currentplayer->localnum);
        }
        if (data_006B68B8 == 0)
        {
            data_006B68B8 = 1;
            func_0013C718();
        }
    }
}
