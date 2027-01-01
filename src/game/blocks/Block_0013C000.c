#include "common/types.h"

// Functions of 0x0013C000..0x0013FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00628CE0;

void func_0013D948()
{
}

void func_0013F890()
{
    data_00628CE0 = -1;
}

// name: TS2 OPM53 SCUS-97176 symtab gameConvertRankToString (game/game.c)
extern int data_0060CD0C;
extern const char* data_00628BE8[][5]; /* rank suffixes */
extern char* func_00104B28(int);
s32 func_0013DE48(void);
extern int func_005D9A18(char*, const char*, ...);

void gameConvertRankToString(char* dst, int arg1, int arg2, int arg3)
{
    int mode = data_0060CD0C;

    if (arg1 == 1 && func_0013DE48() != 0)
    {
        switch (arg3)
        {
        case 0:
            func_005D9A18(dst, "%s", func_00104B28(0x1660));
            break;
case 1:
            func_005D9A18(dst, "%s=", data_00628BE8[mode][1]);
            break;
case 2:
        default:
            func_005D9A18(dst, "%s", data_00628BE8[mode][1]);
            break;

        }
        return;
    }

    if (data_0060CD0C == 0 && arg2 != 0)
    {
        mode = 5;
    }

    if ((u32)arg1 < 4U)
    {
        func_005D9A18(dst, "%s", data_00628BE8[mode][arg1]);
        return;
    }

    if (arg1 == (int)0x80000001)
    {
        func_005D9A18(dst, "DNF");
        return;
    }

    func_005D9A18(dst, "%d%s", arg1, data_00628BE8[mode][4]);
    return;
}

extern s32 data_00628BDC;
extern s32 restart;
void func_0013C640();
void func_00130BF0();
s32 netIsNetGame();

/* Synthesized from m2c (0x0013C718) */
void func_0013C718(void)
{
    s32 temp_t1;

    temp_t1 = 2;
    if (netIsNetGame() == 0)
    {
        temp_t1 = 0;
    }
    restart = 0;
    data_00628BDC = temp_t1;
    func_00130BF0();
    func_0013C640();
}

extern s32 lvinfo;
void func_001344A0();
s32 func_0013BB60();
void func_0013C8B8(s32 arg0);

/* Synthesized from m2c (0x0013CA98) */
typedef struct UnkObj13CA98_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj13CA98_elem;

void func_0013CA98(void)
{
    func_001344A0();
    if (func_0013BB60() != 0)
    {
        ((UnkObj13CA98_elem *)(u8 *)(&lvinfo))->mField54 = (s32) (((UnkObj13CA98_elem *)(u8 *)(&lvinfo))->mField54 | 0x8000);
        func_0013C8B8(0);
    }
    return;
}

/* Synthesized from m2c (0x0013CAF0) */
void func_0013CAF0(void)
{
    if (func_0013BB60() != 0)
    {
        func_0013C8B8(0);
    }
    return;
}

extern s32 data_00628EA4;
void *demoGetHeader();

/* Synthesized from m2c (0x0013C760) */
typedef struct UnkObj13C760_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj13C760_elem;

void func_0013C760(void)
{
    data_00628BDC = netIsNetGame() != 0;
    restart = 0;
    if ((demoGetHeader() != ((void *)0)) && (data_00628EA4 & 0x10000))
    {
        ((UnkObj13C760_elem *)(u8 *)(demoGetHeader()))->mField0C = 0;
    }
    func_00130BF0();
    func_0013C640();
}

extern s32 data_00628F8C;
void func_0013BB80(s32);

/* Synthesized from m2c (0x0013C640) */
void func_0013C640(void)
{
    if ((u32) (data_00628F8C - 9) >= 3U)
    {
        func_0013BB80(9);
    }
    return;
}

extern s32 data_00627F08;
void func_00382D58();
void gameRankingMessages();
void func_0013C980();
s32 netIsNetGameClient();
s32 func_004F8050();

/* Synthesized from m2c (0x0013C8B8) */
typedef struct UnkObj13C8B8_var_s0
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj13C8B8_var_s0;
typedef struct UnkObj13C8B8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
} UnkObj13C8B8_elem;

void func_0013C8B8(s32 arg0)
{

    if ((netIsNetGameClient() == 0) || (func_004F8050() != 0))
    {
        if (arg0 != 0)
        {
            if ((((UnkObj13C8B8_elem *)(u8 *)(&lvinfo))->mField4D != 3) && (((UnkObj13C8B8_elem *)(u8 *)(&lvinfo))->mField4D != 7))
            {
                data_00627F08 = 1;
                gameRankingMessages();
            }
        }
        else
        {
        }
        if (((UnkObj13C8B8_var_s0 *)&lvinfo)->mField50 & 0x08000040)
        {
            func_0013BB80(8);
            func_00382D58();
            return;
        }
        func_0013C980();
    }
    return;
}

extern s32 data_007BA724;
extern s32 data_00628F38;
extern s32 data_006B4D80;
void musicEnd();
struct UnkObj13E830;
void func_0013E830(struct UnkObj13E830 *arg0);
void func_0013F0B0(void *);
void func_0014A2A8(s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0013F530) */
typedef struct UnkObj13F530_elem
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj13F530_elem;
typedef struct UnkObj13F530_sp0
{
    char pad00[0x4C];
    s8 mField4C; /* 0x4C */
    s8 mField4D; /* 0x4D */
    char pad4E[0x52];
} UnkObj13F530_sp0;

void func_0013F530(void)
{
    UnkObj13F530_sp0 sp0;

    if (data_00628F8C != 0xC)
    {
        func_0014A2A8(0, 0);
        func_005D7F08(&sp0, 0, 0x98);
        if (data_00628F38 < 0)
        {
            sp0.mField4D = 0;
            sp0.mField4C = 0x65;
        }
        else
        {
            ((UnkObj13F530_elem *)(u8 *)(&data_006B4D80))->mField30 = (s32) (((UnkObj13F530_elem *)(u8 *)(&data_006B4D80))->mField30 + 1);
            func_0013F0B0(&sp0);
        }
        func_0013E830(&sp0);
        musicEnd();
        data_007BA724 = 5;
        func_0013BB80(0xC);
    }
}

extern u8 data_00628EE0;
extern s32 gameframe;
extern s32 data_00653B00;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x0013D8A0) */
typedef struct UnkObj13D8A0_temp_a5
{
    void *mField00; /* 0x00 */
    char pad04[0x74];
    f32 mField78; /* 0x78 */
} UnkObj13D8A0_temp_a5;
typedef struct UnkObj13D8A0_temp_a6
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
    f32 mField1D0; /* 0x1D0 */
    s32 mField1D4; /* 0x1D4 */
    f32 mField1D8; /* 0x1D8 */
} UnkObj13D8A0_temp_a6;

void func_0013D8A0(void)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f3;
    f32 var_f2;
    void *temp_a5;
    void *temp_a6;

    temp_a5 = data_00653B00 + (data_00628EE0 * 0xEB0);
    temp_a6 = ((UnkObj13D8A0_temp_a5 *)temp_a5)->mField00;
    temp_f0 = ((UnkObj13D8A0_temp_a6 *)temp_a6)->mField1D8;
    char *tmp2 = temp_a6;
    temp_f3 = ((UnkObj13D8A0_temp_a6 *)temp_a6)->mField1D0;
    temp_f0 = ((UnkObj13D8A0_temp_a6 *)temp_a6)->mField1D8;
    if (temp_f3 < temp_f0)
    {
        var_f2 = temp_f0;
        if ((data_0066EBA8 * 5) < (gameframe - ((UnkObj13D8A0_temp_a6 *)temp_a6)->mField1D4))
        {
            temp_f0_2 = temp_f3 + 0.003f;
            f32 tmp1 = var_f2;
            ((UnkObj13D8A0_temp_a6 *)temp_a6)->mField1D0 = temp_f0_2;
            if (!(var_f2 < ((UnkObj13D8A0_temp_a6 *)temp_a6)->mField1CC))
            {
                tmp1 = temp_f0_2;
            }
            ((UnkObj13D8A0_temp_a6 *)temp_a6)->mField1D0 = tmp1;
        }
    }
    ((UnkObj13D8A0_temp_a5 *)temp_a5)->mField78 = (f32) ((UnkObj13D8A0_temp_a6 *)tmp2)->mField1D0;
    return;
}

extern s32 data_00627F0C;
extern char data_0066BCB8;
extern s32 updateframesi;
extern s32 data_0066B940;
void func_0013A6F0(s32, s32);

/* Synthesized from m2c (0x0013DD70) */
typedef struct UnkObj13DD70_temp_t3
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj13DD70_temp_t3;

typedef struct UnkObj13DD70_pair
{
    s32 mField00;
    void *mField04;
} UnkObj13DD70_pair;

void func_0013DD70(void)
{
    s32 temp_t0;
    s32 var_s1;
    void *temp_t3;

    if (data_00628F8C != 5)
    {
        temp_t0 = data_00627F0C - updateframesi;
        data_00627F0C = temp_t0;
        if (temp_t0 <= 0)
        {
            var_s1 = 0;
            data_00627F0C = temp_t0 + (data_0066EBA8 * 0xF);
            for (var_s1 = 0; var_s1 < data_0066B940; var_s1++)
                {
                    temp_t3 = (*(void **)((u8 *)((*(void **)((u8 *)(((UnkObj13DD70_pair *)&data_0066BCB8)[var_s1].mField04) + 0x7C))) + 4));
                    if (temp_t3 != ((void *)0))
                    {
                        func_0013A6F0(((UnkObj13DD70_temp_t3 *)temp_t3)->mField7C, 1);
                    }
                }
        }
    }
    return;
}

extern s32 data_0066BA00;
extern s32 lvnumplayers;
s32 func_004F6C18(s32);

/* Synthesized from m2c (0x0013DE48) */
typedef struct UnkObj13DE48_temp_t3
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    char pad88[0x9E8];
    s32 mFieldA70; /* 0xA70 */
} UnkObj13DE48_temp_t3;

s32 func_0013DE48(void)
{
    s32 sp0;
    s32 temp_t2;
    s32 var_s0;
    s32 var_s2;
    s32 var_s7;
    s32 var_v0;
    void *temp_t3;

    var_s2 = 0;
    var_s7 = 1;
    sp0 = -1;
    for (var_s0 = 0; var_s0 < (lvnumplayers + data_0066BA00); var_s0++)
    {
        if (func_004F6C18(var_s0) != 0)
        {
            temp_t3 = ((var_s0 * 0xEB0)) + data_00653B00;
            temp_t2 = ((UnkObj13DE48_temp_t3 *)temp_t3)->mFieldA70;
            if (temp_t2 == 1)
            {
                var_s2 += 1;
                if (var_s2 == temp_t2)
                {
                    sp0 = ((UnkObj13DE48_temp_t3 *)temp_t3)->mField84;
                }
                else
                {
                    var_s7 = (((UnkObj13DE48_temp_t3 *)temp_t3)->mField84 == sp0) ? var_s7 : 0;
                }
            }
        }
    }
    if ((var_s2 >= 2) && !(var_s7 != 0))
    {
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void *func_00139C90(s32);

/* Synthesized from m2c (0x0013E130) */
typedef struct UnkObj13E130_elem
{
    char pad00[0x1];
    s8 mField01; /* 0x01 */
    char pad02[0x52];
    s32 mField54; /* 0x54 */
} UnkObj13E130_elem;

s32 func_0013E130(s32 arg0, s32 arg1, s32 arg2)
{
    s32 i;
    for (i = 0; i < lvnumplayers + data_0066BA00; i++)
    {
        if (arg0 != i && ((UnkObj13E130_elem *)(u8 *)(func_00139C90(i)))->mField54 == arg1 && ((UnkObj13E130_elem *)(u8 *)(func_00139C90(i)))->mField01 != arg2)
            return 1;
    }
    return 0;
}

extern s32 data_0076E884;
extern s32 data_00628E48;
extern s32 data_00628EA0;
void func_00377310();
void func_003B91F8();

/* Synthesized from m2c (0x0013C688) */
void func_0013C688(s32 arg0)
{
    s32 var_t3;

    if (data_00628E48 == 0)
    {
        var_t3 = 1;
        data_00628E48 = var_t3;
    }
    else
    {
        var_t3 = 2;
        data_00628E48 = var_t3;
    }
    restart = 1;
    func_0013C640();
    data_0076E884 = arg0;
    if ((arg0 == 0) && !(data_00628EA0 & 0x20100000))
    {
        func_003B91F8();
        func_00377310();
    }
    return;
}

s32 func_0013A188(s32);

/* Synthesized from m2c (0x0013D808) */
typedef struct UnkObj13D808_elem
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj13D808_elem;

void func_0013D808(void)
{
    s32 var_s0;

    if (((UnkObj13D808_elem *)(u8 *)(&lvinfo))->mField60 != 0)
    {
        var_s0 = 0;
        while (1)
        {
            var_s0 += 1;
            if (!(!(func_0013A188(var_s0) == ((UnkObj13D808_elem *)(u8 *)(&lvinfo))->mField60)))
            {
                func_0013C8B8(1);
                break;
            }
            if (var_s0 > 1)
            {
                break;
            }
        }
    }
    if (func_0013BB60() != 0)
    {
        func_0013C8B8(0);
    }
    return;
}

extern s32 data_0076E8E4;
extern s32 data_00628EE8;
extern s32 lvlevelnum;

/* Synthesized from m2c (0x0013E830) */
typedef struct UnkObj13E830
{
    char pad00[0x4C];
    s8 mField4C; /* 0x4C */
} UnkObj13E830;

typedef struct { s32 v[38]; } UnkObj13E830_s152;
void func_0013E830(UnkObj13E830 *arg0)
{
    s32 *var_t3;
    void *var_t2;

    var_t3 = &data_00628EE8;
    var_t2 = arg0;
    *(UnkObj13E830_s152 *)(var_t3) = *(UnkObj13E830_s152 *)(var_t2);

    if ((arg0->mField4C == 0x67) || (lvlevelnum == 0x67))
    {
        data_0076E8E4 = 0x29A;
    }
    else
    {
        musicEnd();
        data_007BA724 = 5;
        func_0013BB80(0xC);
        restart = 0;
    }
    return;
}
