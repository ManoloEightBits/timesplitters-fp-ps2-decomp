#include "common/types.h"
#include "game/save.h"

// Functions of 0x00304000..0x00307FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);                     // 0x00104B28
s32 func_00159008(s32, void *);             // 0x00159008
void func_00159190();                       // 0x00159190
void func_001591B8(s32);                    // 0x001591B8
void func_00159588(s32, s32, s32, s32);     // 0x00159588
void func_00304A18(s32);                    // 0x00304A18
void func_00304BD0();                       // 0x00304BD0
void func_00305D68(s32);                    // 0x00305D68
s32 func_00306E18(s32);                     // 0x00306E18
void func_004F54B0();                       // 0x004F54B0
s32 func_004F5858();                        // 0x004F5858
s32 func_004F58D8();                        // 0x004F58D8
void func_004F65F8(const char *, s32, s32); // 0x004F65F8
void func_004F6A08();                       // 0x004F6A08
void func_00500B00(s32, s32);               // 0x00500B00
void func_0052E610();                       // 0x0052E610
void func_0055BE48();                       // 0x0055BE48
extern char data_006872E8;
extern s32 data_0066EBA8;
extern s32 data_00685EA4;
extern s32 data_00685EA8;
extern s32 data_00685EAC;
extern s32 data_006875D0;
extern s32 data_006875D4;
extern s32 data_006B3CD4;
extern s32 data_006B3D18;
extern s32 data_006B3E38;
extern s32 data_006B3E50;
extern s32 data_006B4D8C;

void func_00304058()
{
    func_00159008(data_006B3CD4, &data_006B3E50);
}

void func_00304090()
{
    func_00159008(data_006B3CD4, &data_006B3E38);
}

void func_003040C8()
{
    func_00500B00(0, 1);
}

void func_003040F8()
{
    func_00500B00(0, 0);
}

void func_00304128()
{
    data_00685EA4 = data_0066EBA8 * 0x14;
}

void func_00304160()
{
    data_00685EA4 = -1;
}

void func_00304290()
{
    s32 temp_t2;

    temp_t2 = data_00685EA4 - 1;
    if (data_00685EA4 >= 0)
    {
        data_00685EA4 = temp_t2;
        if (temp_t2 == 0)
        {
            data_00685EA4 = -1;
            if (func_004F5858() != 0)
            {
                func_00159008(data_006B3CD4, &data_006B3D18);
            }
        }
    }
}

void func_003049F0()
{
    func_00304A18(0);
}

void func_00304C30()
{
    data_00685EA8 = 2;
    func_00304BD0();
    func_0055BE48(0, 0x8F);
}

void func_00304C70()
{
    data_00685EA8 = 1;
    func_00304BD0();
    func_0055BE48(0, 0x8F);
}

void func_00304CB0()
{
    func_004F54B0();
}

void func_00304ED8()
{
}

void func_00305110()
{
    func_00159190();
}

void func_00305138()
{
    func_001591B8(data_006B3CD4);
    func_001591B8(data_006B3CD4);
    data_00685EAC = 1;
}

void func_003052A8()
{
    data_00685EAC = 1;
    func_00159190();
}

void func_00305680()
{
    if ((data_006B4D8C == 0xC) || (func_004F58D8() == 0))
    {
        func_00159588(3, func_00104B28(0x12A), 0, 0);
    }
}

void func_00305BC0()
{
    func_0052E610();
}

s8 func_00305C48(s32 arg0)
{
    return *(arg0 + &data_006872E8);
}

s32 func_00305D40(s32 arg0)
{
    return arg0 == 0;
}

void func_00305E68()
{
    func_00305D68(1);
}

void func_00305E90()
{
    func_00305D68(2);
}

void func_00305EB8()
{
    func_00305D68(3);
}

void func_00305EE0()
{
    func_00305D68(4);
}

void func_00305F08()
{
    func_00305D68(5);
}

void func_00305F30()
{
}

s32 func_00306130()
{
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    var_s1 = 0;
    do
    {
        if (func_00306E18(var_s0) != 0)
        {
            var_s1 |= 1 << var_s0;
        }
        var_s0 += 1;
    } while (var_s0 < 0xE);
    return var_s1;
}

s32 func_003061A0()
{
    return 0xC4B;
}

s32 func_003061C0()
{
    return data_006875D0;
}

void func_00306280(s32 arg0)
{
    data_006875D0 |= 1 << arg0;
}

void func_003062B8(s32 arg0)
{
    data_006875D0 &= ~(1 << arg0);
}

void func_003062F0()
{
    data_006875D0 = 0;
    data_006875D4 = 0;
}

s32 func_00306598()
{
    return 1;
}

s32 func_00306DA0()
{
    return 1;
}

s32 func_00306DC0()
{
    return 1;
}

void func_003071D8()
{
    func_004F6A08();
}

s32 func_003069C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if ((arg2 == 0) && ((func_00141FD0()->cheatMask[arg1] & (1 << arg0)) != 0))
    {
        return 1;
    }
    return (func_00141FD0()->unlockMasks[arg3 * 3 + arg1] & (1 << arg0)) != 0;
}

void func_0055BE48(s32, s32);
void func_00304598(s32 arg0)
{
    func_0055BE48(arg0, 0x89);
}

void func_00306A68(s32, s32);
void func_00306998(s32 arg0)
{
    func_00306A68(arg0, 0);
}

extern s32 data_006F6640;

/* Synthesized from m2c (0x00304FF8) */
void func_00304FF8(void)
{
    func_004F65F8("front/data/frontNetwork.c", 0x590, 1);
    func_00159008(data_006B3CD4, &data_006F6640);
}

extern char data_00687448;

/* Synthesized from m2c (0x00306248) */
typedef struct UnkObj306248_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj306248_elem;

s32 func_00306248(s32 arg0)
{
    return ((UnkObj306248_elem *)(u8 *)(((arg0 * 0x1C) + &data_00687448)))->mField04;
}

extern char data_006834C4;

/* Synthesized from m2c (0x003065B8) */
void func_003065B8(s32 arg0)
{
    func_00306998((arg0 * 0x3C) + &data_006834C4);
}

extern char data_00628650;

/* Synthesized from m2c (0x00306D68) */
void func_00306D68(s32 arg0)
{
    func_00306998((arg0 * 0x14) + &data_00628650);
}

extern char data_006875F0;

/* Synthesized from m2c (0x00306DE0) */
void func_00306DE0(s32 arg0)
{
    func_00306998((arg0 * 0x14) + &data_006875F0);
}

extern s32 data_006B4D80;
extern s32 data_006E6478;
s32 func_0013B628(u8);

/* Synthesized from m2c (0x003044C0) */
typedef struct UnkObj3044C0_elem
{
    char pad00[0x84];
    s8 mField84; /* 0x84 */
    char pad85[0x1];
    u8 mField86; /* 0x86 */
} UnkObj3044C0_elem;

void func_003044C0(s32 arg0)
{
    if (data_006E6478 >= func_0013B628(((UnkObj3044C0_elem *)(u8 *)(&data_006B4D80))->mField86))
    {
        if (((UnkObj3044C0_elem *)(u8 *)(&data_006B4D80))->mField84 == 0x64)
        {
            func_0055BE48(arg0, 0x92);
            return;
        }
        func_00159008(data_006B3CD4, &data_006B3D18);
    }
}

extern s32 data_008273A0;
void func_0014E8F0(void *, s32, s32, f32, s32, s32);
void func_00104BA0(void *, s32, const char *, s32);
s32 func_003056F8();

/* Synthesized from m2c (0x00305778) */
void func_00305778(void)
{
    s32 temp_s1;

    temp_s1 = func_00104B28(0x1A8B);
    func_00104BA0(&data_008273A0, temp_s1, "s", func_003056F8());
    func_0014E8F0(&data_008273A0, -1, 0x30E04, 0.0f, 0, 0);
}

s32 func_00274D68(const char *, s32, s32);

/* Synthesized from m2c (0x00305878) */
void func_00305878(void)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_00104B28(0xE11);
    temp_s0 = func_00104B28(0xE0A);
    func_00104BA0(&data_008273A0, temp_s1, "s", func_00274D68("%s %s", temp_s0, func_003056F8()));
    func_0014E8F0(&data_008273A0, -1, 0x30E04, 0, 0, 0);
}

/* Synthesized from m2c (0x003057F8) */
void func_003057F8(void)
{
    s32 temp_s1;

    temp_s1 = func_00104B28(0x125);
    func_00104BA0(&data_008273A0, temp_s1, "s", func_003056F8());
    func_0014E8F0(&data_008273A0, -1, 0x30E04, 0, 0, 0);
}

/* Synthesized from m2c (0x00305918) */
void func_00305918(void)
{
    s32 temp_s1;

    temp_s1 = func_00104B28(0x1A5E);
    func_00104BA0(&data_008273A0, temp_s1, "s", func_003056F8());
    func_0014E8F0(&data_008273A0, -1, 0x30E04, 0, 0, 0);
}

extern s32 data_006B3EF0;
void func_0043F238();

/* Synthesized from m2c (0x00304018) */
void func_00304018(void)
{
    func_0043F238();
    func_00159008(data_006B3CD4, &data_006B3EF0);
}

extern s32 data_0066EBAC;
void func_0010AAA8(s32);
f32 func_0010B208(void *);
void func_0010D158(void *, s32, s32, f32, f32);
void func_002D0960(s32);

/* Synthesized from m2c (0x00304308) */
void func_00304308(void)
{
    char sp[0x70];
    f32 temp_f20;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_t3;

    if (data_00685EA4 >= 0)
    {
        temp_f20 = (f32) ((s32) data_0066EBAC / 2);
        temp_t3 = (s32) ((f32) (data_0066EBA8 - ((s32) data_00685EA4 % (s32) data_0066EBA8)) * 1.2f) & 0xFF;
        temp_s1 = (-0x4C - temp_t3) & 0xFF;
        temp_s0 = (s32) (127.0f - (((f32) temp_t3 / 72.0f) * 32.0f));
        func_00104BA0(sp, func_00104B28(0x1B40), "d", (s32) data_00685EA4 / (s32) data_0066EBA8);
        func_002D0960(1);
        func_0010AAA8(9);
        func_0010D158(sp, ((temp_s0 & 0xFF) << 8) | temp_s1 | 0x4F4F0000, temp_s1 | 0x0F0F0F00, (f32) (s32) (temp_f20 - (func_0010B208(sp) * 0.5f)), 5e+01f);
    }
}

extern s32 data_00685EC0;
extern s32 data_00685EC4;
void func_00159748();
s32 func_00502150();
s32 func_00502210();

/* Synthesized from m2c (0x003053A0) */
void func_003053A0(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    if (data_00685EAC == 1)
    {
        temp_s0 = func_00502150();
        temp_s1 = func_00502210();
        func_00159748(arg0, 0x135, temp_s0 - 2);
        func_00159748(arg0, 0x136, temp_s1 + 7);
        data_00685EAC = 0;
        return;
    }
    func_00159748(arg0, 0x135, data_00685EC4 - 2);
    func_00159748(arg0, 0x136, data_00685EC0 + 7);
}
