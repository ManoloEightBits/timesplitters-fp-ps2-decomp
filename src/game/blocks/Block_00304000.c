#include "common/types.h"
#include "game/view.h"
#include "game/unk_00643674.h"
#include "game/save.h"

// Functions of 0x00304000..0x00307FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);                     // 0x00104B28
void func_00159190();                       // 0x00159190
void func_001591B8(s32);                    // 0x001591B8
void func_00159588(s32, s32, s32, s32);     // 0x00159588
void func_00304A18(s32);                    // 0x00304A18
void func_00304BD0(void);                       // 0x00304BD0
void func_00305D68(s32 arg0);                    // 0x00305D68
s32 func_00306E18(s32 arg0);                     // 0x00306E18
void func_004F54B0();                       // 0x004F54B0
s32 netIsNetGameServer();                        // 0x004F5858
s32 netIsNetGameClient();                        // 0x004F58D8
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
            if (netIsNetGameServer() != 0)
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
    if ((data_006B4D8C == 0xC) || (netIsNetGameClient() == 0))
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

// name: TS2 OPM53 SCUS-97176 symtab netGetNumLocalPlayers (net/net.c)
void netGetNumLocalPlayers()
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

s32 func_00306A68(s32, s32);
s32 func_00306998(s32 arg0)
{
    return func_00306A68(arg0, 0);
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
s32 func_00306DE0(s32 arg0)
{
    return func_00306998((arg0 * 0x14) + &data_006875F0);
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
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_00104BA0(void *, s32, const char *, s32);
s32 *func_003056F8(void);

/* Synthesized from m2c (0x00305778) */
void func_00305778(void)
{
    s32 temp_s1;

    temp_s1 = func_00104B28(0x1A8B);
    func_00104BA0(&data_008273A0, temp_s1, "s", func_003056F8());
    func_0014E8F0(&data_008273A0, -1, 0x30E04, 0, 0, 0.0f);
}

s32 vafmt();

/* Synthesized from m2c (0x00305878) */
void func_00305878(void)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_00104B28(0xE11);
    temp_s0 = func_00104B28(0xE0A);
    func_00104BA0(&data_008273A0, temp_s1, "s", vafmt("%s %s", temp_s0, func_003056F8()));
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
s32 func_0010AAA8(s32);
f32 func_0010B208(void *);
void func_0010D158(void *, s32, s32, f32, f32);
void dlSetBlend(s32);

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
        dlSetBlend(1);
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

s32 func_00159008();       // 0x00159008
extern s32 data_006B4BF8;

void func_00304B98()
{
    func_00159008(data_006B3CD4, &data_006B4BF8);
}

extern s32 data_006872F0;
extern s32 data_008275A0;
void func_0010D428(void *, s32, s32, f32, f32);

/* Synthesized from m2c (0x00305CD0) */
void func_00305CD0(void)
{
    if (data_006872F0 > 0)
    {
        data_006872F0 -= 1;
        dlSetBlend(1);
        func_0010AAA8(3);
        func_0010D428(&data_008275A0, 0x7F7F7F7F, 0x7F, 2e+01f, 2e+01f);
    }
    return;
}

extern s32 data_00628EA0;
void func_00306090();

/* Synthesized from m2c (0x003063D0) */
void func_003063D0(void)
{
    if (data_00628EA0 & 0x800040)
    {
        data_006875D4 = 0;
    }
    else
    {
        func_00306090();
    }
    return;
}

void func_001122C8();
void func_001136A8();
void func_00113D48();
void func_001142D8();
void windowRestart();
void packfileRestart();
void func_00149838();
void func_001708B8();
void obRestart();
void propRestart();
void camRestart();
void func_001D70B8();
void func_00231EB0();
void func_0027C5C0();
void func_0028DB90();
void func_0028E950();
void timerRestart();
void func_0028F748();
void func_002ADB88();
void zbtestRestart();
void func_002CBE68();
void emRestart();
void func_003022E0();
void func_00391D30();
void func_003AFC38();
void func_004E5748();
void netRestart();
void func_00512540();

/* Synthesized from m2c (0x00307200) */
// name: TS2 OPM53 SCUS-97176 symtab lvRestartBefore (lv/lv.c)
void lvRestartBefore(void)
{
    func_00149838();
    netRestart();
    packfileRestart();
    emRestart();
    zbtestRestart();
    timerRestart();
    func_0027C5C0();
    obRestart();
    propRestart();
    func_001136A8();
    func_00113D48();
    func_003AFC38();
    func_001142D8();
    func_001D70B8();
    func_0028DB90();
    func_0028E950();
    func_003022E0();
    func_002ADB88();
    func_002CBE68();
    func_00231EB0();
    func_00512540();
    func_001708B8();
    camRestart();
    windowRestart();
    func_001122C8();
    func_0028F748();
    func_00391D30();
    func_004E5748();
    return;
}

extern s32 lvlevelnum;
void func_00112258();
void windowReset();
void animReset(s32);
void func_00130BF0();
void packfileReset();
void preloadReset();
void func_00161388();
void func_00163270();
void func_001708F8();
void obReset();
void propReset();
void camReset();
void chrReset();
void skyReset();
void func_00231E68();
void func_0027D9D8();
void enemyReset();
void func_0028E808();
void timerReset();
void func_0028F558();
void func_002ADAA0();
void func_002B44C8();
void zbtestReset();
void func_002CBE48();
void func_00391D08();
void func_0048C7C0();
void func_004EFCB8();
void netReset();
void func_005125F0();
void func_00522710();

/* Synthesized from m2c (0x00307308) */
// name: TS2 OPM53 SCUS-97176 symtab lvResetBefore (lv/lv.c)
void lvResetBefore(void)
{
    netReset();
    packfileReset();
    func_00149838();
    func_0027D9D8();
    func_002B44C8();
    func_00130BF0();
    animReset(0);
    preloadReset();
    zbtestReset();
    func_00161388();
    skyReset();
    func_001136A8();
    func_00113D48();
    func_003AFC38();
    func_001142D8();
    func_001D70B8();
    func_0028DB90();
    func_003022E0();
    func_002ADAA0();
    func_00163270();
    timerReset();
    obReset();
    propReset();
    camReset();
    windowReset();
    func_00112258();
    func_0028E808();
    func_0028F558();
    func_002CBE48();
    func_00522710();
    func_00231E68();
    chrReset();
    enemyReset();
    func_004EFCB8();
    func_001708F8();
    func_00391D08();
    func_005125F0();
    if (lvlevelnum == 0x64)
    {
        func_0048C7C0();
    }
    return;
}

void memdbRestart(s32);
void textRestart();
void musicRestart();
void animRestart();
void bgRestart();
void func_00183380();
void padRestart();
void func_00199770();
void func_001ACAA8();
void func_001B53C0();
void camMiniViewCreate();
void playerRestart();
void chrRestart();
void bulletRestart();
void cartridgeRestart();
void gunfxRestart();
void ipRestart();
void particleRestart();
void decalRestart();
void roomfxRestart();
void weatherRestart();
void skyRestart();
void sprayRestart();
void specialfxRestart();
void hudRestart();
void enemyRestart();
void func_002B4AE0();
void zbtestRestartAfter();
void gunRestart();
void func_00376850();
void func_00389648();
void func_0038BBE8();
void func_0039F400();
s32 func_003A26D8();
void func_003D6948();
void ingamemenuRestart();
void func_004EFC38();
void func_00522750();

/* Synthesized from m2c (0x00307600) */
// name: TS2 OPM53 SCUS-97176 symtab lvRestartAfter (lv/lv.c)
void lvRestartAfter(void)
{
    memdbRestart(3);
    animRestart();
    chrRestart();
    enemyRestart();
    func_003D6948();
    func_004EFC38();
    func_0038BBE8();
    textRestart();
    particleRestart();
    func_00522750();
    skyRestart();
    zbtestRestartAfter();
    func_00199770();
    specialfxRestart();
    bgRestart();
    weatherRestart();
    sprayRestart();
    roomfxRestart();
    padRestart();
    func_001B53C0();
    hudRestart();
    gunRestart();
    gunfxRestart();
    bulletRestart();
    cartridgeRestart();
    playerRestart();
    ipRestart();
    ingamemenuRestart();
    musicRestart();
    func_001ACAA8();
    decalRestart();
    func_00183380();
    if (func_003A26D8() != 0)
    {
        func_0039F400();
    }
    func_00376850();
    func_00389648();
    camMiniViewCreate();
    func_002B4AE0();
    return;
}

void func_00538828();
s32 func_00150F20();
s32 func_00304EF8(u32 arg0);
s32 func_00304F70(s32 arg0);
s32 func_005021A8();
void func_00502238(s32, s32, s32);

/* Synthesized from m2c (0x00305070) */
void func_00305070(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;

    temp_s1 = func_00150F20(arg0, 0x136);
    temp_s0 = func_00304EF8(func_00150F20(arg0, 0x135));
    temp_s1_2 = func_00304F70(temp_s1);
    func_00502238(temp_s0 - (func_005021A8() + temp_s1_2), temp_s1_2, -1);
    func_00159190(arg0);
    data_00685EAC = 1;
    func_00538828();
}

void func_00560580();
void func_00157B60();

/* Synthesized from m2c (0x00305040) */
void func_00305040(s32 arg0)
{
    func_00157B60(arg0, -1);
    func_00560580();
}

extern s32 data_006F6850;
void func_005025D8();
s32 func_00502680();

/* Synthesized from m2c (0x00305B70) */
void func_00305B70(void)
{

    if (func_00502680() != 0)
    {
        func_005025D8();
    }
    func_00159008(data_006B3CD4, &data_006F6850);
}

extern s32 restart;
void func_001078D0();
void memDynamicEnd();
void func_00109498();
void textEnd();
void roomlightEnd();
void soundEnd();
void musicEnd();
void windowEnd();
void func_00134D88();
void packfileEnd();
void func_001633F8();
void bgEnd();
void func_00174590();
void padEnd();
void propEnd();
void func_00199950();
void func_001B5490();
void playerEnd();
void chrEnd();
void bulletEnd();
void cartridgeEnd();
void gunfxEnd();
void func_001FB2F0();
void particleEnd();
void decalEnd();
void roomfxEnd();
void weatherEnd();
void skyEnd();
void sprayEnd();
void specialfxEnd();
void hudEnd();
void enemyEnd();
void timerEnd();
void zbtestEnd();
void gunEnd();
void func_00376758();
void func_00388F30();
void func_0044C8A8();
void ingamemenuEnd();
void mapmakerEnd();
void creditsEnd();
void func_004E5840();
void func_004F04B0();

/* Synthesized from m2c (0x00307BF8) */
// name: TS2 OPM53 SCUS-97176 symtab lvEnd (lv/lv.c)
void lvEnd(void)
{
    switch (lvlevelnum)
    {
    case 0x65:
        musicEnd();
        playerEnd();
        func_0044C8A8();
        func_00109498();
        break;
    case 0x66:
        musicEnd();
        playerEnd();
        mapmakerEnd();
        particleEnd();
        break;
    case 0x67:
        musicEnd();
        /* fallthrough */
    case 0x69:
        playerEnd();
        break;
    case 0x68:
        musicEnd();
        playerEnd();
        creditsEnd();
        break;
    case 0x6A:
    case 0x6B:
        playerEnd();
        func_0044C8A8();
        break;
    default:
        func_00109498();
        musicEnd();
        cartridgeEnd();
        func_00199950();
        playerEnd();
        bulletEnd();
        gunEnd();
        gunfxEnd();
        hudEnd();
        padEnd();
        roomlightEnd();
        roomfxEnd();
        bgEnd();
        ingamemenuEnd();
        decalEnd();
        weatherEnd();
        sprayEnd();
        if (restart == 0)
        {
            func_004F04B0();
        }
        break;
    }
    func_00134D88();
    skyEnd();
    enemyEnd();
    windowEnd();
    specialfxEnd();
    func_001B5490();
    chrEnd();
    propEnd();
    func_00174590();
    func_004E5840();
    particleEnd();
    func_001FB2F0();
    timerEnd();
    zbtestEnd();
    soundEnd();
    func_001633F8();
    func_00376758();
    func_00388F30();
    textEnd();
    packfileEnd();
    memDynamicEnd();
    func_001078D0();
    return;
}

extern char data_00628804;

/* Synthesized from m2c (0x00306670) */
s32 func_00306670(s32 arg0)
{
    if (func_00305C48(2) == 0)
    {
        return func_00306998((arg0 * 0x3C) + &data_00628804);
    }
    return 1;
}

/* Synthesized from m2c (0x00306320) */
s32 func_00306320(void)
{
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s2 = 0;
    var_s3 = 0;
    do
    {
        if (func_00306E18(var_s2) != 0)
        {
            if (var_s2 == 0xC)
            {
                var_s1 = 0;
                var_s0 = 0;
                do
                {
                    temp_v0 = func_00306DE0(var_s0);
                    var_s0 += 1;
                    if (temp_v0 != 0)
                    {
                        var_s1 = (var_s1 + 1);
                    }
                    else
                    {
                        var_s1 = var_s1;
                    }
                } while (var_s0 < 5);
                if (var_s1 > 0)
                {
                    var_s3 += 1;
                }
            }
            else
            {
                var_s3 += 1;
            }
        }
        var_s2 += 1;
    } while (var_s2 < 0xE);
    return var_s3;
}

extern void * data_006E6350;
void func_0014C3E0(s32);

/* Synthesized from m2c (0x00304188) */
typedef struct UnkObj304188_data_006E6350
{
    char pad00[0x2FA];
    u8 mField2FA; /* 0x2FA */
} UnkObj304188_data_006E6350;

void func_00304188(void)
{

    if ((data_006E6350 != ((void *)0)) && (((UnkObj304188_data_006E6350 *)data_006E6350)->mField2FA != 0))
    {
        func_0014C3E0(0xD1C);
        func_00500B00(0, 0);
    }
    else
    {
        func_0014C3E0(0xD16);
        func_00500B00(0, 1);
    }
}

extern s32 data_006E64AC;

/* Synthesized from m2c (0x00304630) */
void func_00304630(s32 arg0)
{

    if (data_006E64AC == 0)
    {
        if (data_006B4D8C == 0xC)
        {
            func_0055BE48(arg0, 0x8D);
        }
        else
        {
            func_0055BE48(arg0, 0x8A);
        }
    }
}

/* Synthesized from m2c (0x003041F0) */
typedef struct UnkObj3041F0_data_006E6350
{
    char pad00[0x2FA];
    u8 mField2FA; /* 0x2FA */
} UnkObj3041F0_data_006E6350;

void func_003041F0(void)
{

    if ((data_006E6350 != ((void *)0)) && (((UnkObj3041F0_data_006E6350 *)data_006E6350)->mField2FA != 0))
    {
        func_0014E8F0(func_00104B28(0x1AAA), 0x12344321, 0x2A200, func_003040F8, 0, 1.0f);
    }
    else
    {
        func_0014E8F0(func_00104B28(0x1A5B), 0x12344321, 0x2A200, func_003040C8, 0, 1.0f);
    }
}

void func_0014F430(s32);
void func_00151568(s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00158030(s32);

/* Synthesized from m2c (0x00305188) */
void func_00305188(s32 arg0)
{
    func_00151568(1, 1, 1, 2.0f);
    func_00151C98(0xA000, func_00104B28(0x2C), 0, 0, 65.0f);
    func_0014E8F0(func_00104B28(0x2D), -1, 0x32804, NULL, 0, 0);
    func_0014F430(1);
    func_0014E8F0(func_00104B28(0x173E), 0, 0x32000, func_00305138, 0, 0);
    func_0014E8F0(func_00104B28(0x173F), 1, 0x32000, func_00305110, 0, 0);
    func_00157B60(arg0, 1);
    func_00158030(data_00643674);
    return;
}

extern s32 data_00643670;
extern char data_00643678;
void *func_001589D8(s32);

/* Synthesized from m2c (0x00304D98) */
typedef struct UnkObj304D98_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj304D98_elem;

void func_00304D98(void)
{
    int tmp1 = ((data_00643670 * 0x1E8) + &data_00643678);
    func_0055BE48(((UnkObj304D98_elem *)(u8 *)(func_001589D8((*(s32 *)((u8 *)tmp1 + 0xC)))))->mField2C, 0xBC);
}

/* Synthesized from m2c (0x00304DE8) */
typedef struct UnkObj304DE8_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj304DE8_elem;

void func_00304DE8(void)
{
    int tmp1 = ((data_00643670 * 0x1E8) + &data_00643678);
    func_0055BE48(((UnkObj304DE8_elem *)(u8 *)(func_001589D8((*(s32 *)((u8 *)tmp1 + 0xC)))))->mField2C, 0xBE);
}

/* Synthesized from m2c (0x00304E38) */
typedef struct UnkObj304E38_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj304E38_elem;

void func_00304E38(void)
{
    int tmp1 = ((data_00643670 * 0x1E8) + &data_00643678);
    func_0055BE48(((UnkObj304E38_elem *)(u8 *)(func_001589D8((*(s32 *)((u8 *)tmp1 + 0xC)))))->mField2C, 0xC0);
}

/* Synthesized from m2c (0x00304E88) */
typedef struct UnkObj304E88_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj304E88_elem;

void func_00304E88(void)
{
    int tmp1 = ((data_00643670 * 0x1E8) + &data_00643678);
    func_0055BE48(((UnkObj304E88_elem *)(u8 *)(func_001589D8((*(s32 *)((u8 *)tmp1 + 0xC)))))->mField2C, 0xC3);
}

extern f32 data_0061ECD8;
extern s32 data_00628E48;
extern s32 data_0066EBB0;
void func_00104E68();
void memdbReset(s32);
void textReset();
void roomlightReset();
void musicReset();
void windowSetEx(s32, s32, s32, s32, s32);
void windowSetZBEx(s32, f32, f32, f32);
void func_001272C0();
void func_00141560();
void func_0014B390();
void guiReset();
void bgReset();
void func_001833D8();
void padReset();
void func_001998D8();
void func_001ACAE8();
void func_001B5450();
s32 camCreateView(s32);
void camSetType(s32, s32);
void playerReset();
void bulletReset();
void cartridgeReset();
void gunfxReset();
void func_001FAC70();
void particleReset();
void decalReset();
void roomfxReset();
void weatherReset();
void skyResetAfter();
void sprayReset();
void specialfxReset();
void hudReset();
void func_0027E148();
void func_002B4B50();
void zbtestResetAfter();
void func_002E3248(const char *, s32);
void gunReset();
void func_00376788();
void func_00388F58();
void func_0038BAA0();
void func_0039F3C0();
void func_0044C1C8();
void ingamemenuReset();
void mapmakerReset();
void creditsReset();
void func_004E1DF8();
void func_004E3D40();
void func_004E5720();
void func_00511BE0();

/* Synthesized from m2c (0x00307760) */
// name: TS2 OPM53 SCUS-97176 symtab lvResetAfter (lv/lv.c)
void lvResetAfter(void)
{
    f32 temp_f12;
    s32 temp_s1;
    s32 temp_v0;

    guiReset();
    if (lvlevelnum == 0x67)
    {
        textReset();
    }
    func_001272C0();
    switch (lvlevelnum)
    {
    case 0x65:
        func_00141560();
        memdbReset(1);
        skyResetAfter();
        playerReset();
        zbtestResetAfter();
        func_001FAC70();
        particleReset();
        func_002B4B50();
        func_004E1DF8();
        func_004E3D40();
        func_00104E68();
        func_0044C1C8();
        musicReset();
        bgReset();
        bulletReset();
        break;
    case 0x66:
        func_00141560();
        memdbReset(3);
        playerReset();
        func_00104E68();
        musicReset();
        bulletReset();
        particleReset();
        func_002B4B50();
        mapmakerReset();
        break;
    case 0x67:
        memdbReset(1);
        playerReset();
        musicReset();
        func_0014B390();
block_8:
        func_00104E68();
        break;
    case 0x68:
        memdbReset(3);
        playerReset();
        func_00104E68();
        creditsReset();
        musicReset();
        break;
    case 0x69:
        memdbReset(3);
        playerReset();
        func_002E3248("trailers/attract1", 1);
        break;
    case 0x6A:
    case 0x6B:
        memdbReset(1);
        playerReset();
        func_00104E68();
        func_0044C1C8();
        break;
    default:
        if (data_00628E48 == 0)
        {
            memdbReset(2);
            temp_v0 = camCreateView(0);
            camSetType(temp_v0, 0x10);
            temp_s1 = temp_v0 + 0x224;
            temp_f12 = data_0061ECD8 + 8355841.0f;
            currentview = temp_v0;
            windowSetZBEx(temp_s1, temp_f12, -temp_f12, 256.0f);
            windowSetEx(temp_s1, 0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
            func_00130BF0();
            animReset(1);
            skyResetAfter();
            zbtestResetAfter();
            musicReset();
            particleReset();
            func_004E1DF8();
            func_004E3D40();
            specialfxReset();
            bgReset();
            func_001833D8();
            roomfxRestart();
            weatherReset();
            sprayReset();
            gunfxReset();
            bulletReset();
            func_001ACAA8();
            func_001FAC70();
            func_002B4B50();
            goto block_8;
        }
        memdbReset(3);
        animReset(0);
        func_0038BAA0();
        particleReset();
        func_004E5720();
        func_004E1DF8();
        func_004E3D40();
        skyResetAfter();
        zbtestResetAfter();
        gunfxReset();
        func_001998D8();
        specialfxReset();
        bgReset();
        weatherReset();
        sprayReset();
        roomfxReset();
        padReset();
        roomlightReset();
        func_00141560();
        func_001B5450();
        hudReset();
        decalReset();
        gunReset();
        bulletReset();
        cartridgeReset();
        playerReset();
        func_00104E68();
        func_001FAC70();
        ingamemenuReset();
        musicReset();
        func_001ACAE8();
        func_001833D8();
        func_00511BE0();
        if (func_003A26D8() != 0)
        {
            func_0039F3C0();
        }
        func_00376788();
        func_00388F58();
        camMiniViewCreate();
        func_002B4B50();
        creditsReset();
        func_0027E148();
        break;
    }
    func_00141560();
    return;
}

extern s32 data_00740FD0;
extern s32 data_00615DDC;
s32 func_0010AE18(s32, f32);
f32 func_0010B288(s32);
void func_0010CE38(void *, s32 *, s32, s32);
s32 func_0052F7C8();
s32 func_005D7CC0(const char *, s32, s32);

/* Synthesized from m2c (0x00305998) */
typedef struct UnkObj305998
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj305998;
typedef struct UnkObj305998_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj305998_arg2;

void func_00305998(UnkObj305998 *arg0, s32 arg1, UnkObj305998_arg2 *arg2)
{
    s32 sp0;
    s32 sp4;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_f21 = 0.5f;
    temp_f23 = (arg2->mField0C + arg2->mField04) * temp_f21;
    temp_f22 = (arg2->mField00 + arg2->mField08) * temp_f21;
    temp_s2 = ((s32) (arg0->mFieldF0 * 97.0f) & 0xFF) | 0x61616100;
    temp_v0 = func_0052F7C8();
    if ((func_005D7CC0("User authentication error with ISP", temp_v0, 0x22) != 0) && (func_005D7CC0("Erreur d'authentification de l'utilisateur avec le FAI", temp_v0, 0x36) != 0) && (func_005D7CC0(&data_00740FD0, temp_v0, 0x29) != 0) && (func_005D7CC0("ISP-Benutzer-Authentifizierungs-Fehler", temp_v0, 0x26) != 0) && (func_005D7CC0("Errore di autenticazione dell'utente con l'ISP", temp_v0, 0x2E) != 0) && (func_0052F7C8() != 0))
    {
        temp_v0_2 = func_0010AE18(func_0052F7C8(), temp_f22 - 2e+01f);
        temp_f20 = func_0010B288(temp_v0_2);
        dlSetBlend(1);
        func_0010AAA8(0x15);
        sp0 = (s32) temp_f22;
        data_00615DDC = 1;
        sp4 = (s32) (temp_f23 - (temp_f20 * temp_f21));
        func_0010CE38(&sp0, &sp4, temp_v0_2, temp_s2);
        data_00615DDC = 0;
    }
}

extern s32 data_006F6D00;

/* Synthesized from m2c (0x003055F8) */
void func_003055F8(void)
{
    s32 *var_a1;

    if (data_006B4D8C == 0xC)
    {
        var_a1 = &data_006F6D00;
        /* Duplicate return node #2. Try simplifying control flow for better match */
        func_00159008(data_006B3CD4, var_a1);
        return;
    }
    if (netIsNetGameServer() != 0)
    {
        func_0043F238();
        char *tmp1 = var_a1;
        tmp1 = &data_006B3EF0;
        func_00159008(data_006B3CD4, tmp1);
    }
}

s32 func_003066E0(s32, s32);
void *func_00383E98();

/* Synthesized from m2c (0x003067B8) */
typedef struct UnkObj3067B8_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3067B8_temp_v0;

s32 func_003067B8(s32 arg0, s32 arg1)
{
    s32 *var_s0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s3;
    void *temp_v0;

    var_s3 = 1;
    var_s1 = 0;
    var_s3 = 1;
    temp_v0 = func_00383E98();
    if (((UnkObj3067B8_temp_v0 *)temp_v0)->mField04 > 0)
    {
        var_s0 = temp_v0 + 8;
        do
        {
            var_s1 += 1;
            temp_v0_2 = func_003066E0(*var_s0, arg1);
            var_s0 = (s32 *)((u8 *)var_s0 + 4);
            var_s3 = (temp_v0_2 == 0) ? 0 : var_s3;
        } while (var_s1 < ((UnkObj3067B8_temp_v0 *)temp_v0)->mField04);
    }
    return var_s3;
}

extern s32 data_006872E4;
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_00305C78(s32);
void func_00306428(s32 arg0);

/* Synthesized from m2c (0x00305DE0) */
typedef struct UnkObj305DE0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj305DE0_sp0;

void func_00305DE0(void)
{
    UnkObj305DE0_sp0 sp0;

    data_006872E4 = 1 - data_006872E4;
    func_00111B00(&sp0);
    sp0.mField00 = (!(data_006872E4 == 0)) ? 0xD11 : 0xD13;
    func_00111A00(&sp0);
    func_00306428(data_006872E4);
    func_00305C78(vafmt("UNLOCK FEATURES: %d", data_006872E4));
}

/* Synthesized from m2c (0x00304BD0) */
typedef struct UnkObj304BD0_data_006E6350
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj304BD0_data_006E6350;
typedef struct UnkObj304BD0_elem
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj304BD0_elem;

void func_00304BD0(void)
{
    s32 var_t1;

    for (var_t1 = 0; var_t1 < ((UnkObj304BD0_data_006E6350 *)data_006E6350)->mField20; var_t1++)
    {
        ((UnkObj304BD0_elem *)(u8 *)(*((void **)((var_t1 * 4) + (u8 *)(data_006E6350 + 0xC)))))->mField48 = (s32) data_00685EA8;
    }
}

/* Synthesized from m2c (0x003065F0) */
typedef struct UnkObj3065F0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
} UnkObj3065F0_sp0;

s32 func_003065F0(s32 arg0, s32 arg1, s32 arg2)
{
    UnkObj3065F0_sp0 sp0;

    char *tmp1 = (func_00305C48(1) == 0);
    s32 var_t3;

    var_t3 = 1;
    if (tmp1 && (arg0 != 0))
    {
        sp0.mField10 = arg2;
        sp0.mField00 = 2;
        sp0.mField08 = 0;
        sp0.mField04 = arg0 - 1;
        var_t3 = func_00306A68(&sp0, 1);
    }
    return var_t3;
}

extern s32 data_00685EB0;

/* Synthesized from m2c (0x003052D8) */
void func_003052D8(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;

    temp_s0 = func_00150F20(arg0, 0x136);
    temp_s1 = func_00304EF8(func_00150F20(arg0, 0x135));
    temp_s0_2 = func_00304F70(temp_s0);
    if ((func_00502210() != temp_s0_2) || ((func_00502150() != temp_s1)))
    {
        func_00159008(data_006B3CD4, &data_00685EB0);
        return;
    }
    data_00685EAC = 1;
    func_00159190(arg0);
}

extern s32 data_00740E88;
extern s32 data_0060CD0C;
s32 func_002BEFB8(s32);

/* Synthesized from m2c (0x003056F8) */
s32 *func_003056F8(void)
{
    if (data_0060CD0C == 1)
    {
        if (func_002BEFB8(0) == 4)
        {
            return "1-A";
        }
        return &data_00740E88;
    }
    if (func_002BEFB8(0) == 4)
    {
        return "1-A";
    }
    return "1";
}

/* Synthesized from m2c (0x00304EF8) */
s32 func_00304EF8(u32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    switch (arg0)
    {
    case 0:
        var_v0 = 2;
        break;
    case 1:
        var_v0 = 3;
        break;
    case 2:
        var_v0 = 4;
        break;
    case 3:
        var_v0 = 5;
        break;
    case 4:
        var_v0 = 6;
        break;
    case 5:
        var_v0 = 7;
        break;
    case 6:
        var_v0 = 8;
        break;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00304F70) */
s32 func_00304F70(s32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    switch (arg0)
    {
    case 7:
        var_v0 = 0;
        break;
    case 8:
        var_v0 = 1;
        break;
    case 9:
        var_v0 = 2;
        break;
    case 10:
        var_v0 = 3;
        break;
    case 11:
        var_v0 = 4;
        break;
    case 12:
        var_v0 = 5;
        break;
    case 13:
        var_v0 = 6;
        break;
    case 14:
        var_v0 = 7;
        break;
    }
    return var_v0;
}

s32 *func_0042B060();

/* Synthesized from m2c (0x00306518) */
s32 func_00306518(void)
{
    s32 *info = func_0042B060();

    if (info == ((void *)0))
    {
        return 0;
    }
    if (*info == 0)
    {
        return 0;
    }
    if (func_00305C48(4) != 0)
    {
        return 1;
    }
    return func_00306998(info);
}

void *func_00141FF8(s32);

/* Synthesized from m2c (0x00306428) */

void func_00306428(s32 arg0)
{
    typedef struct { char pad00[0x49C]; struct { s32 value; char pad04[0x14]; } a[0x30]; char pad91C[0x2D4]; s32 b; s32 c[3]; s32 d[3]; s32 e[4][4]; } Save;
    s32 value = arg0 == 0 ? 0 : -1;
    s32 i;
    s32 k;

    for (i = 0; i < 3; i++)
    {
        ((Save *)func_00141FF8(0))->c[i] = value;
        ((Save *)func_00141FF8(0))->d[i] = value;
    }
    for (i = 0; i < 4; i++)
    {
        for (k = 0; k < 4; k++)
        {
            ((Save *)func_00141FF8(0))->e[i][k] = value;
        }
    }
    for (i = 0; i < 0x30; i++)
    {
        ((Save *)func_00141FF8(0))->a[i].value = 4;
    }
    ((Save *)func_00141FF8(0))->b = value;
    return;
}

extern char data_006872B8;
extern s32 data_006872E0;

/* Synthesized from m2c (0x00305BE8) */
void func_00305BE8(s32 arg0, s32 arg1)
{
    if (arg0 & 0xF6F0)
    {
        ((s16 *)&data_006872B8)[data_006872E0] = arg1 & 0xF6FF;
        data_006872E0 = (data_006872E0 + 1) % 20;
    }
}

u32 func_004F5500();

/* Synthesized from m2c (0x00304CD8) */
void func_00304CD8(s32 arg0)
{
    switch (func_004F5500())
    {
    case 1:
        func_0055BE48(arg0, 0xB8);
        break;
    case 2:
        func_0055BE48(arg0, 0xBE);
        break;
    case 3:
    case 4:
        func_0055BE48(arg0, 0xC0);
        break;
    case 5:
        func_0055BE48(arg0, 0xBF);
        break;
    case 6:
        func_0055BE48(arg0, 0xC1);
        break;
    case 7:
        func_0055BE48(arg0, 0xC2);
        break;
    case 8:
        func_0055BE48(arg0, 4);
        break;
    case 0:
    case 9:
    case 10:
        break;
    }
}

savedata_s *func_00141FD0(void);

/* Synthesized from m2c (0x00306C88) */
typedef struct UnkObj306C88_elem
{
    char pad00[0xBF0];
    s32 mFieldBF0; /* 0xBF0 */
} UnkObj306C88_elem;

s32 func_00306C88(s32 arg0)
{
    s32 owned;

    if (data_006872E4)
    {
        return 1;
    }
    owned = ((UnkObj306C88_elem *)func_00141FD0())->mFieldBF0 & (1 << arg0);
    return owned != 0;
}

extern char data_00687450;

/* Synthesized from m2c (0x00306E18) */
s32 func_00306E18(s32 arg0)
{
    s32 *entry = (s32 *)((arg0 * 0x1C) + &data_00687450);

    if (!*entry)
    {
        return 0;
    }
    if (func_00305C48(5) != 0)
    {
        return 1;
    }
    return func_00306998(entry);
}

/* Synthesized from m2c (0x00305D68) */
typedef struct UnkObj305D68_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj305D68_sp0;

void func_00305D68(s32 arg0)
{
    UnkObj305D68_sp0 sp0;
    u8 *temp_s0;

    if (!func_00305D40(arg0))
    {
        return;
    }
    *((&data_006872E8) + arg0) = 1 - *((&data_006872E8) + arg0);
    ((s32 (*)(void *))func_00111B00)(&sp0);
    sp0.mField00 = *((&data_006872E8) + arg0) ? 0xD11 : 0xD13;
    func_00111A00(&sp0);
}

#ifdef NON_MATCHING
/* The byte store matches, but it stays one instruction late despite changing the source order and volatility. */
void func_00305C78(s32 arg0)
{
    volatile u8 *text = (u8 *)&data_008275A0;
    s32 value;

    func_005DA918(text, arg0, 0x3F);
    value = 0x78;
    text[0x3F] = 0;
    *(volatile s32 *)&data_006872F0 = value;
    return;
}
#endif
