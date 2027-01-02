#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00544000..0x00547FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00158BA8();            // 0x00158BA8
s32 func_00159008(s32, void *); // 0x00159008
void func_003038F8(s32);        // 0x003038F8
void func_00303B38(s32);        // 0x00303B38
void func_00304B98();           // 0x00304B98
void func_005316E8(s32);        // 0x005316E8
void func_005317F0();           // 0x005317F0
void func_00531A58();           // 0x00531A58
void func_00532A78(s32);        // 0x00532A78
void func_00532BF8(s32);        // 0x00532BF8
void func_00532CD0(s32);        // 0x00532CD0
void func_00538B40(s32);        // 0x00538B40
void func_00538BE0(s32);        // 0x00538BE0
void func_005392A8(s32);        // 0x005392A8
void func_00540DE8(s32);        // 0x00540DE8
void func_00541000(s32);        // 0x00541000
void func_005410A0(s32);        // 0x005410A0
void func_00541718(s32);        // 0x00541718
void func_0055BE48();           // 0x0055BE48
s32 func_00565140();            // 0x00565140
void func_0056FEB8(s32);        // 0x0056FEB8
extern s32 lvlevelnum;
extern s32 data_006B3CD4;
extern s32 data_006B4BC0;
extern s32 data_006F05A0;
extern s32 data_006F05B0;
extern s32 D_006F6638;
extern s32 data_006F6980;
extern s32 data_00842EA0;
extern s32 data_00842EA4;

void func_00544538()
{
    if (lvlevelnum == 0x65)
    {
        func_00159008(data_006B3CD4, &data_006F6980);
    }
}

void func_00544BC8()
{
    func_00159008(data_006B3CD4, &data_006F05A0);
}

void func_00544C00()
{
}

void func_00544C20()
{
}

void func_00544EB0(s32 arg0)
{
    if (func_00565140() == 0)
    {
        func_0055BE48(arg0, 0xD5);
        return;
    }
    func_00159008(data_006B3CD4, &data_006B4BC0);
}

s32 func_005450A0()
{
    return data_00842EA4;
}

s32 func_005450C8()
{
    return 0x4060B0;
}

s32 func_005450F0()
{
    return data_006F05B0;
}

void func_005451A8()
{
    func_0056FEB8(data_00842EA4);
    data_00842EA0 = 0;
}

void func_00545748()
{
}

void func_005457B8()
{
    func_00304B98();
}

void func_00545958()
{
}

void func_00545978()
{
}

void func_00545998(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00303B38(arg0);
    }
}

void func_005459F8()
{
    func_00531A58();
}

void func_00545AC8()
{
}

void func_00545AE8()
{
}

void func_00545B08(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00303B38(arg0);
    }
}

void func_00545B68()
{
    func_00531A58();
}

void func_00545C38()
{
}

void func_00545C58()
{
}

void func_00545C78(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00538B40(arg0);
    }
}

void func_00545CD8()
{
    func_00531A58();
}

void func_00545DF8()
{
}

void func_00545E18()
{
}

void func_00545E38(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00538BE0(arg0);
    }
}

void func_00545E98()
{
    func_00531A58();
}

void func_00545FB8()
{
}

void func_00546100()
{
}

void func_00546190(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_003038F8(arg0);
    }
}

void func_00546328()
{
}

void func_005463B8(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_003038F8(arg0);
    }
}

void func_00546550()
{
}

void func_00546570()
{
}

void func_00546590(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00540DE8(arg0);
    }
}

void func_005465F0()
{
    func_00531A58();
}

void func_005466C8()
{
}

void func_005466E8()
{
}

void func_00546708(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00541000(arg0);
    }
}

void func_00546768()
{
    func_00531A58();
}

void func_00546840()
{
}

void func_00546860()
{
}

void func_00546880(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_005410A0(arg0);
    }
}

void func_005468E0()
{
    func_00531A58();
}

void func_005469B8()
{
}

void func_00546AE8()
{
}

void func_00546D70()
{
}

void func_00546D90()
{
}

void func_00546DB0(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00532A78(arg0);
    }
}

void func_00546E10()
{
    func_00531A58();
}

void func_00546EE8()
{
}

void func_00546F08()
{
}

void func_00546F28(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00532BF8(arg0);
    }
}

void func_00546F88()
{
    func_00531A58();
}

void func_00547080()
{
}

void func_005470A0()
{
}

void func_005470C0(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00532CD0(arg0);
    }
}

void func_00547120()
{
    func_00531A58();
}

void func_00547218()
{
}

void func_00547238()
{
}

void func_00547258(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_005316E8(arg0);
    }
}

void func_005472B8()
{
    func_005317F0();
}

void func_00547618()
{
}

void func_00547638()
{
}

void func_00547658(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_005392A8(arg0);
    }
}

void func_005476B8()
{
    func_00531A58();
}

void func_00547C30()
{
}

void func_00547C50(s32 arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        func_00541718(arg0);
    }
}

void func_00547CB0()
{
    func_00531A58();
}

void func_0055BE48(s32, s32);
void func_00544178(s32 arg0)
{
    func_0055BE48(arg0, 0x41);
}

void func_00157B60(s32, s32);
void func_00545568(s32 arg0)
{
    func_00157B60(arg0, 0x3C);
}

void func_00157B60(s32, s32);
void func_00545590(s32 arg0)
{
    func_00157B60(arg0, 0x42);
}

void func_00157B60(s32, s32);
void func_005455B8(s32 arg0)
{
    func_00157B60(arg0, 0x4A);
}

void func_00157B60(s32, s32);
void func_005455E0(s32 arg0)
{
    func_00157B60(arg0, 0x68);
}

void func_00157B60(s32, s32);
void func_00545608(s32 arg0)
{
    func_00157B60(arg0, 0xA8);
}

void func_00157B60(s32, s32);
void func_00545630(s32 arg0)
{
    func_00157B60(arg0, 0xCA);
}

void func_00157B60(s32, s32);
void func_00545658(s32 arg0)
{
    func_00157B60(arg0, 0xCF);
}

void func_00157B60(s32, s32);
void func_00545680(s32 arg0)
{
    func_00157B60(arg0, 0xD6);
}

void func_00157B60(s32, s32);
void func_005456A8(s32 arg0)
{
    func_00157B60(arg0, 0xEE);
}

void func_00157B60(s32, s32);
void func_005456D0(s32 arg0)
{
    func_00157B60(arg0, 0xF3);
}

void func_00157B60(s32, s32);
void func_005456F8(s32 arg0)
{
    func_00157B60(arg0, 0x15D);
}

void func_00157B60(s32, s32);
void func_00545720(s32 arg0)
{
    func_00157B60(arg0, 0x1CB);
}

extern s32 data_006150DC;
void func_00539388(void *);
s32 joyNewBut(s32);
s32 func_00158BA8();
void func_005415E8(void *);

/* Synthesized from m2c (0x00546B78) */
typedef struct UnkObj546B78
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj546B78;

void func_00546B78(UnkObj546B78 *arg0)
{
    if ((func_00158BA8() != 0) && (D_006F6638 == 0))
    {
        if (joyNewBut(arg0->mField38) & data_006150DC)
        {
            func_005415E8(arg0);
        }
        func_00539388(arg0);
    }
}

/* Synthesized from m2c (0x00544158) */
void func_00544158(s32 arg0)
{

}

extern s32 data_006B4D20;

/* Synthesized from m2c (0x00544A08) */
void func_00544A08(void)
{
    func_00159008(data_006B3CD4, &data_006B4D20);
}

void func_00533708();
void func_00544210();
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x005444E8) */
void func_005444E8(void)
{
    func_0014E8F0(0, -1, 0x801000, func_00533708, func_00544210, 5.0f);
}

void func_00544590();

/* Synthesized from m2c (0x00544878) */
void func_00544878(void)
{
    func_0014E8F0(0, -1, 0x801000, func_00544538, func_00544590, 5.0f);
}

void func_00152078();
s32 func_00104B28(s32);
void func_00150908(s32);
void func_00151568(s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00157FB0(s32);
void func_00157FF0(s32);
void func_003039A8(s32);

/* Synthesized from m2c (0x00545A20) */
void func_00545A20(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0xE46), func_00545958, func_00545978, 45.0f);
    func_00151568(1, 1, 1, 2.5f);
    func_003039A8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_00303A70(s32);

/* Synthesized from m2c (0x00545B90) */
void func_00545B90(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0xE43), func_00545AC8, func_00545AE8, 45.0f);
    func_00151568(1, 1, 1, 2.5f);
    func_00303A70(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_0014CDF8(s32);
void func_00540DC0(s32);

/* Synthesized from m2c (0x00546618) */
void func_00546618(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1B44), func_00546550, func_00546570, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00540DC0(arg0);
    func_0014CDF8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_00540FD0(s32);

/* Synthesized from m2c (0x00546790) */
void func_00546790(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1B46), func_005466C8, func_005466E8, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00540FD0(arg0);
    func_0014CDF8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_00541068(s32);

/* Synthesized from m2c (0x00546908) */
void func_00546908(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1B47), func_00546840, func_00546860, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00541068(arg0);
    func_0014CDF8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_00532A50(s32);

/* Synthesized from m2c (0x00546E38) */
void func_00546E38(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x290), func_00546D70, func_00546D90, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00532A50(arg0);
    func_0014CDF8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_00539278(s32);

/* Synthesized from m2c (0x005476E0) */
void func_005476E0(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A9C), func_00547618, func_00547638, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00539278(arg0);
    func_0014CDF8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_00544C40();

/* Synthesized from m2c (0x00544E18) */
void func_00544E18(void)
{
    func_0014E8F0(0, -1, 0x32204, 0, func_00544C40, 5.0f);
}

void func_005453B0();

/* Synthesized from m2c (0x00545518) */
void func_00545518(void)
{
    func_0014E8F0(0, -1, 0x32204, 0, func_005453B0, 15.0f);
}

void func_00159588(s32, s32, s32, s32);
void func_0046E930(s32);

/* Synthesized from m2c (0x00546A08) */
void func_00546A08(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A5C), func_005469B8, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0046E930(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00159588(1, func_00104B28(0x1A07), 0, 0);
    func_00152078();
}

void func_00305998();
void func_00532B40(s32);

/* Synthesized from m2c (0x00546FB0) */
void func_00546FB0(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x28F), func_00546EE8, func_00546F08, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00532B40(arg0);
    func_0014E8F0(0, 0x29, 0x1004, 0, func_00305998, 2e+01f);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

/* Synthesized from m2c (0x00547148) */
void func_00547148(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x29F), func_00547080, func_005470A0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00532B40(arg0);
    func_0014E8F0(0, 0x2B, 0x1004, 0, func_00305998, 2e+01f);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_005416D0(s32);

/* Synthesized from m2c (0x00547CD8) */
void func_00547CD8(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1B4E), func_00547C30, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_005416D0(arg0);
    func_0014CDF8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_00159190();
void func_00302ED0();

/* Synthesized from m2c (0x00547790) */
typedef struct UnkObj547790
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj547790;

void func_00547790(UnkObj547790 *arg0)
{
    s32 temp_t2;

    temp_t2 = arg0->mField188;
    switch (temp_t2)
    {
    case 0x39:
        break;
    case 0x3B:
        func_00302ED0();
        break;
    case 0x3C:
        func_00159190();
        break;
    }
}

s32 func_005450C8(); // 0x005450C8

s32 func_00545118()
{
    return (func_005450C8() + 0x13) & ~0xF;
}

s32 memAlloc(s32, s32);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00545150) */
void func_00545150(void)
{
    data_00842EA4 = memAlloc(func_00545118(), 1);
    func_005D7F08(data_00842EA4, 0xFF, func_00545118());
    return;
}

/* Synthesized from m2c (0x005457E0) */
void func_005457E0(void)
{
    func_00158BA8();
    return;
}

/* Synthesized from m2c (0x00545FD8) */
void func_00545FD8(void)
{
    func_00158BA8();
    return;
}

/* Synthesized from m2c (0x005469D8) */
void func_005469D8(void)
{
    func_00158BA8();
    return;
}

/* Synthesized from m2c (0x005474B8) */
void func_005474B8(void)
{
    func_00158BA8();
    return;
}

/* Synthesized from m2c (0x00547808) */
void func_00547808(void)
{
    func_00158BA8();
    return;
}

/* Synthesized from m2c (0x00547A68) */
void func_00547A68(void)
{
    func_00158BA8();
    return;
}

/* Synthesized from m2c (0x00547E68) */
void func_00547E68(void)
{
    func_00158BA8();
    return;
}

/* Synthesized from m2c (0x00545768) */
typedef struct UnkObj545768
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj545768;

void func_00545768(UnkObj545768 *arg0)
{
    s32 temp_t1;

    temp_t1 = arg0->mField188;
    switch (temp_t1)                                /* irregular */
    {
    case 8:
        func_00544158(arg0);
        return;
    case 2:
        return;
    }
}

void func_00542208();
s32 func_00565100();

/* Synthesized from m2c (0x005441A0) */
void func_005441A0(void)
{
    if (func_00565100() == 0)
    {
        func_0014E8F0(0, -1, 0x801000, func_00544178, func_00542208, 5.0f);
    }
}

s32 netIsNetGame();

/* Synthesized from m2c (0x00544A40) */
void func_00544A40(void)
{
    if (netIsNetGame() == 0)
    {
        func_0014E8F0(func_00104B28(0x1B5A), -1, 0x833200, func_00544A08, 0, 0);
    }
}

/* Synthesized from m2c (0x005448C8) */
void func_005448C8(s32 arg0)
{

    if (netIsNetGame() == 0)
    {
        func_0055BE48(arg0, 0x6D);
    }
    else
    {
        func_0055BE48(arg0, 0x42);
    }
}

/* Synthesized from m2c (0x00544E68) */
void func_00544E68(s32 arg0)
{

    if (netIsNetGame() != 0)
    {
        func_0055BE48(arg0, 0x53);
    }
    else
    {
        func_0055BE48(arg0, 0x52);
    }
}

void func_0014F3F8();
s32 func_00159B80(s32, f32);
void func_00302A50(s32);
void func_00303D70(s32);
void func_00303D90(s32);
void func_00304CB0(s32);
s32 func_00305BC0(s32);

/* Synthesized from m2c (0x00545810) */
void func_00545810(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A23), func_00545768, func_005457B8, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x1A91), 2, 0x33006, 0, 0, 0);
    func_00159B80(0x20000, 0.0f);
    func_0014F3F8();
    func_00305BC0(arg0);
    func_00304CB0(arg0);
    func_00302A50(arg0);
    func_00303D70(arg0);
    func_00303D90(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00159588(1, func_00104B28(0x1A07), 0, 0);
    func_00152078();
}

void func_0044DB50();

/* Synthesized from m2c (0x00544AB0) */
void func_00544AB0(s32 arg0)
{
    func_00151C98(0xA000, 0, 0, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0xC), 0x1D5, 0x27804, NULL, 0, 0);
    func_00159B80(0x20000, 0);
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x1B4B), 0x1D7, 0x32000, func_0044DB50, 0, 0);
    func_00159B80(0x20000, 0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
    return;
}

void func_0014CE28(s32);
void func_00538AE0(s32);

/* Synthesized from m2c (0x00545D00) */
void func_00545D00(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A94), func_00545C38, func_00545C58, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00538AE0(arg0);
    func_0014CE28(arg0);
    func_0014E8F0(func_00104B28(0xE4A), 0xE, 0x33E04, 0, 0, 0);
    func_00159B80(0x20400, 0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

void func_00538B10(s32);

/* Synthesized from m2c (0x00545EC0) */
void func_00545EC0(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A92), func_00545DF8, func_00545E18, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00538B10(arg0);
    func_0014CE28(arg0);
    func_0014E8F0(func_00104B28(0xE4A), 0x11, 0x33E04, 0, 0, 0);
    func_00159B80(0x20400, 0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

/* Synthesized from m2c (0x00546008) */
void func_00546008(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A97), func_00545FB8, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x1A99), 0x12, 0x33006, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00152078();
}

struct UnkObj547440;
void func_00547440(struct UnkObj547440 *arg0);
void func_0014F210();
void func_00531788(void *);
s32 func_00534840(void *);

/* Synthesized from m2c (0x005474E8) */
typedef struct UnkObj5474E8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj5474E8;

void func_005474E8(UnkObj5474E8 *arg0)
{
    func_00151C98(0, func_00104B28(0x294), func_00547440, 0, 8e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_00534840(arg0);
    func_0014F210();
    func_00531788(arg0);
    func_0014F210();
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x29B), 0x36, 0x2B000, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_00150908(arg0);
    arg0->mField64 = (f32) 6e+01f;
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1B4B), 0, 0);
    func_00152078();
}

void func_00546120(void);
void func_003038C8(s32);
void func_00538CC8(s32);

/* Synthesized from m2c (0x005461F0) */
void func_005461F0(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A96), func_00546100, func_00546120, 8e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x1A9A), 0x13, 0x33C06, 0, 0, 0);
    func_00159B80(0x20400, 0);
    func_003038C8(arg0);
    func_0014F3F8();
    func_00538CC8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00159588(1, func_00104B28(0x1A36), 0, 0);
    func_00152078();
}

void func_00546348(void);
void func_00538FE8(s32);

/* Synthesized from m2c (0x00546418) */
void func_00546418(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A98), func_00546328, func_00546348, 8e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x1A9B), 0x17, 0x33C06, 0, 0, 0);
    func_00159B80(0x20400, 0);
    func_003038C8(arg0);
    func_0014F3F8();
    func_00538FE8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00159588(1, func_00104B28(0x1A36), 0, 0);
    func_00152078();
}

void func_00546B08(void);
void func_0014DF90(s32, f32);
void func_0014E008();
void func_00540F20(void *);

/* Synthesized from m2c (0x00546C00) */
typedef struct UnkObj546C00
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj546C00;

void func_00546C00(UnkObj546C00 *arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1B45), func_00546AE8, func_00546B08, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x1B48), 0x22, 0x33004, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_0014F3F8();
    arg0->mField40 = (s32) (arg0->mField40 | 0x100);
    func_0014DF90(0, 4e+01f);
    func_00540F20(arg0);
    func_0014E008();
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00159588(1, func_00104B28(0x1A36), 0, 0);
    func_00159588(3, func_00104B28(0x1B49), 0, 0);
    func_00152078();
}

/* Synthesized from m2c (0x00547838) */
void func_00547838(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1A1D), func_00547790, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x1A1D), 0x39, 0x33006, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x1A43), 0x3B, 0x33000, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_0014E8F0(func_00104B28(0x1A24), 0x3C, 0x33000, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_00545568(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00159588(1, func_00104B28(0x1A07), 0, 0);
    func_00152078();
}

struct UnkObj5479C8;
void func_005479C8(struct UnkObj5479C8 *arg0);
void func_005395C8(s32);

/* Synthesized from m2c (0x00547A98) */
void func_00547A98(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x29E), func_005479C8, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x29D), 0x3E, 0x27C04, 0, 0, 0);
    func_00159B80(0x20400, 0);
    func_005395C8(arg0);
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x1A43), 0x41, 0x2B000, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_0014E8F0(func_00104B28(0x1A24), 0x42, 0x2B000, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_00545590(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00159588(1, func_00104B28(0x1A07), 0, 0);
    func_00152078();
}

struct UnkObj547D88;
void func_00547D88(struct UnkObj547D88 *arg0);
void func_00541668(s32);

/* Synthesized from m2c (0x00547E98) */
void func_00547E98(s32 arg0)
{
    func_00151C98(0x2000, func_00104B28(0x1B4D), func_00547D88, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x1B4F), 0x46, 0x27C04, 0, 0, 0);
    func_00159B80(0x20400, 0);
    func_00541668(arg0);
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x1A43), 0x49, 0x2B000, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_0014E8F0(func_00104B28(0x1A24), 0x4A, 0x2B000, 0, 0, 0);
    func_00159B80(0x20000, 0);
    func_005455B8(arg0);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(0, func_00104B28(0x1A39), 0, 0);
    func_00159588(1, func_00104B28(0x1A07), 0, 0);
    func_00152078();
}

extern s32 * data_00644FC4;
extern s32 data_00644FC8;
extern s32 data_006F6640;
s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x00546120) */
typedef struct UnkObj546120_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj546120_sp0;

void func_00546120(void)
{
    UnkObj546120_sp0 sp0;
    s32 temp_s0;

    if (data_00644FC8 != 0)
    {
        temp_s0 = *data_00644FC4;
        func_00111B00(&sp0);
        sp0.mField00 = temp_s0;
        func_00111A00(&sp0);
    }
    func_00159008(data_006B3CD4, &data_006F6640);
}

/* Synthesized from m2c (0x00546348) */
typedef struct UnkObj546348_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj546348_sp0;

void func_00546348(void)
{
    UnkObj546348_sp0 sp0;
    s32 temp_s0;

    if (data_00644FC8 != 0)
    {
        temp_s0 = *data_00644FC4;
        func_00111B00(&sp0);
        sp0.mField00 = temp_s0;
        func_00111A00(&sp0);
    }
    func_00159008(data_006B3CD4, &data_006F6640);
}

extern s32 data_006F6B80;

/* Synthesized from m2c (0x00546B08) */
typedef struct UnkObj546B08_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj546B08_sp0;

void func_00546B08(void)
{
    UnkObj546B08_sp0 sp0;
    s32 temp_s0;

    if (data_00644FC8 != 0)
    {
        temp_s0 = *data_00644FC4;
        func_00111B00(&sp0);
        sp0.mField00 = temp_s0;
        func_00111A00(&sp0);
    }
    func_00159008(data_006B3CD4, &data_006F6B80);
}

/* Synthesized from m2c (0x00547440) */
typedef struct UnkObj547440
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj547440;
typedef struct UnkObj547440_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj547440_sp0;

void func_00547440(UnkObj547440 *arg0)
{
    UnkObj547440_sp0 sp0;
    s32 temp_s0;

    if (arg0->mField188 == 0x36)
    {
        if (data_00644FC8 != 0)
        {
            temp_s0 = *data_00644FC4;
            func_00111B00(&sp0);
            sp0.mField00 = temp_s0;
            func_00111A00(&sp0);
        }
        func_00159008(data_006B3CD4, &data_006F6640);
    }
}

extern s32 data_006B4D80;
void func_0013E830(void *);

/* Synthesized from m2c (0x00544FA0) */
typedef struct UnkObj544FA0_sp0
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
    char pad02[0x4A];
    s8 mField4C; /* 0x4C */
    s8 mField4D; /* 0x4D */
    s8 mField4E; /* 0x4E */
    s8 mField4F; /* 0x4F */
    s32 mField50; /* 0x50 */
    char pad54[0x4];
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
    s32 mField60; /* 0x60 */
    char pad64[0x3C];
} UnkObj544FA0_sp0;

void func_00544FA0(void)
{
    UnkObj544FA0_sp0 sp0;

    func_005D7F08(&sp0, 0, 0x98);
    sp0.mField50 = 0;
    sp0.mField58 = 0;
    data_006B4D80 = 0x12;
    sp0.mField4F = 1;
    sp0.mField00 = 1;
    sp0.mField4C = 0x6B;
    sp0.mField4D = 9;
    sp0.mField01 = 1;
    sp0.mField4E = 3;
    sp0.mField4F = 1;
    sp0.mField5C = 0;
    sp0.mField60 = 0;
    func_0013E830(&sp0);
}

/* Synthesized from m2c (0x00545020) */
typedef struct UnkObj545020_sp0
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
    char pad02[0x4A];
    s8 mField4C; /* 0x4C */
    s8 mField4D; /* 0x4D */
    s8 mField4E; /* 0x4E */
    s8 mField4F; /* 0x4F */
    s32 mField50; /* 0x50 */
    char pad54[0x4];
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
    s32 mField60; /* 0x60 */
    char pad64[0x3C];
} UnkObj545020_sp0;

void func_00545020(void)
{
    UnkObj545020_sp0 sp0;

    func_005D7F08(&sp0, 0, 0x98);
    sp0.mField50 = 0;
    sp0.mField58 = 0;
    data_006B4D80 = 0x14;
    sp0.mField4F = 1;
    sp0.mField00 = 1;
    sp0.mField4C = 0x6B;
    sp0.mField4D = 9;
    sp0.mField01 = 1;
    sp0.mField4E = 3;
    sp0.mField4F = 1;
    sp0.mField5C = 0;
    sp0.mField60 = 0;
    func_0013E830(&sp0);
}

extern s32 data_006F00DC;

/* Synthesized from m2c (0x00544F18) */
typedef struct UnkObj544F18_sp0
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
    char pad02[0x4A];
    s8 mField4C; /* 0x4C */
    s8 mField4D; /* 0x4D */
    s8 mField4E; /* 0x4E */
    s8 mField4F; /* 0x4F */
    s32 mField50; /* 0x50 */
    char pad54[0x4];
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
    s32 mField60; /* 0x60 */
    char pad64[0x3C];
} UnkObj544F18_sp0;

void func_00544F18(void)
{
    UnkObj544F18_sp0 sp0;

    func_005D7F08(&sp0, 0, 0x98);
    sp0.mField50 = 0;
    sp0.mField58 = 0;
    data_006B4D80 = 0x13;
    sp0.mField4C = 0x6B;
    sp0.mField4F = 1;
    sp0.mField4D = 9;
    sp0.mField4E = 3;
    sp0.mField00 = 1;
    sp0.mField4F = sp0.mField01 = 1;
    data_006F00DC = sp0.mField58 = 0;
    sp0.mField60 = sp0.mField5C = 0;
    func_0013E830(&sp0);
}

void func_005317D0();
void func_005316A8(void *);

/* Synthesized from m2c (0x005472E0) */
typedef struct UnkObj5472E0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj5472E0;

void func_005472E0(UnkObj5472E0 *arg0)
{
    func_00151C98(0x2000, func_00104B28(0x29A), func_00547218, func_00547238, 8e+01f);
    func_00151568(1, 1, 1, 2.5f);
    ((void (*)(void *))func_00534840)(arg0);
    func_005316A8(arg0);
    func_0014E8F0(func_00104B28(0x293), 0x2E, 0x33006, 0, ((void *)0), 0.0f);
    func_00159B80(0x20000, 0);
    func_0014E8F0(0, 0x2F, 0x1004, 0, func_005317D0, 5e+01f);
    func_0014E8F0(func_00104B28(0x29C), 0x30, 0x33C04, 0, ((void *)0), 0.0f);
    func_00159B80(0x20400, 0);
    func_00150908(arg0);
    arg0->mField64 = (f32) 75.0f;
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

extern s32 data_006F6830;
void func_00539518();

/* Synthesized from m2c (0x005479C8) */
typedef struct UnkObj5479C8
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj5479C8;
typedef struct UnkObj5479C8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj5479C8_sp0;

void func_005479C8(UnkObj5479C8 *arg0)
{    UnkObj5479C8_sp0 sp0;
    s32 temp_s0;
    s32 temp_t2;

    temp_t2 = arg0->mField188;
    switch (temp_t2)                                /* irregular */
    {
    case 0x3F:
        break;
    case 0x41:
        func_00539518();
        break;
    case 0x42:
        if (data_00644FC8 != 0)
        {
            temp_s0 = *(s32 *)data_00644FC4;
            func_00111B00(&sp0);
            sp0.mField00 = temp_s0;
            func_00111A00(&sp0);
        }
        func_00159008(data_006B3CD4, &data_006F6830);
        break;
    }
    return;
}

extern s32 data_006F6790;
extern s32 data_006F66C0;

/* Synthesized from m2c (0x00547D88) */
typedef struct UnkObj547D88
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj547D88;
typedef struct UnkObj547D88_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj547D88_sp0;
typedef struct UnkObj547D88_sp30
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj547D88_sp30;

void func_00547D88(UnkObj547D88 *arg0)
{    UnkObj547D88_sp0 sp0;
    UnkObj547D88_sp30 sp30;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_t2;

    temp_t2 = arg0->mField188;
    switch (temp_t2)                                /* irregular */
    {
    case 0x47:
        break;
    case 0x49:
        if (data_00644FC8 != 0)
        {
            temp_s0_2 = *(s32 *)data_00644FC4;
            func_00111B00(&sp0);
            sp0.mField00 = temp_s0_2;
            func_00111A00(&sp0);
        }
        func_00159008(data_006B3CD4, &data_006F6790);
        break;
    case 0x4A:
        if (data_00644FC8 != 0)
        {
            temp_s0 = *(s32 *)data_00644FC4;
            func_00111B00(&sp30);
            sp30.mField00 = temp_s0;
            func_00111A00(&sp30);
        }
        func_00159008(data_006B3CD4, &data_006F66C0);
        break;
    }
    return;
}

#ifdef NON_MATCHING
#include "game/pulse.h"

extern s32 data_00669370;
extern char data_00669400;
extern s32 data_0066EBA8;
s32 func_00279C78(s32, f32);
s32 func_00569600(s32, s32);
s32 func_005681B8(s32, s32);
void func_005688D0(s32, s32, s32, s32);
void func_005689D0(s32, s32, s32, s32, s32);
void dlSetBlend(s32);
s32 func_00468A50(void);
s32 func_0010AAA8(s32);
f32 func_0010B208(s32);
f32 func_0010B288(s32);
s32 func_0010AD48(s32);
void func_0010D158(s32, s32, s32, f32, f32);
void func_0010CE38(s32 *, s32 *, s32, s32);

typedef struct UnkObj544210_style
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj544210_style;

typedef struct UnkObj544210_unk1C
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj544210_unk1C;

typedef struct UnkObj544210_arg0
{
    char pad00[0x1C];
    UnkObj544210_unk1C *mField1C; /* 0x1C */
    UnkObj544210_style *mField20; /* 0x20 */
    char pad24[0xCC];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0xA0];
    s32 mField194; /* 0x194 */
} UnkObj544210_arg0;

typedef struct UnkObj544210_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj544210_arg2;

/* 0x00544210, 728 bytes: draws a pulsing menu button label with icon (text 0x1A14).
   13 of 181 instructions differ: same $s4/$s5 (arg0/text) swap and lw $t7, 0x194($s4) vs mul.s $f21
   scheduling as func_00542208. */
void func_00544210(UnkObj544210_arg0 *arg0, s32 arg1, UnkObj544210_arg2 *arg2)
{
    s32 on = 0;
    s32 text = func_00104B28(0x1A14);
    UnkObj544210_style *style = arg0->mField20;
    s32 colour = style->mField00;
    s32 edge;
    f32 cx = (arg2->mField00 + arg2->mField08) * 0.5f;
    f32 cy = (arg2->mField04 + arg2->mField0C) * 0.5f;
    s32 x = 0;
    s32 y = 0;

    if (arg1 == arg0->mField194)
    {
        f32 light;

        on = 1;
        light = arg0->mFieldF0 * ((sineIn((f32 *)&data_00669400, 2.0f * (secondsIn((volatile s32 *)&data_00669370, &data_0066EBA8) * 3.1415927f)) + 1.0f) * 0.3f + 0.4f);
        colour = func_00279C78(style->mField08, light);
        edge = func_00279C78(style->mField0C, light);
    }
    else
    {
        edge = 0;
        colour = func_00279C78(colour, arg0->mFieldF0);
    }
    {
        s32 icon = -1;

        if (func_00569600(0, 0) != 0)
        {
            icon = 1;
        }
        else if (func_005681B8(0, 0) != 0)
        {
            icon = 3;
        }
        if (icon >= 0)
        {
            func_005688D0(icon, (s32)(arg2->mField00 + 10.0f), (s32)(arg2->mField04 + 5.0f), colour);
        }
    }
    dlSetBlend(1);
    func_0010AAA8(arg0->mField1C->mField44);
    x = (s32)(cx - (func_0010B208(text) * 0.5f));
    y = (s32)(cy - (func_0010B288(text) * 0.5f));
    {
        s32 draw = func_0010AD48(text);

        if (on)
        {
            func_0010D158(draw, colour, edge, (f32)x, (f32)y);
        }
        else
        {
            func_0010CE38(&x, &y, draw, colour);
        }
    }
}

/* 0x00544590, 744 bytes: draws a pulsing menu button label with icon (text 0x1A02).
   Same $s4/$s5 (arg0/text) swap and lw $t7, 0x194($s4) vs mul.s $f21 scheduling as func_00542208,
   plus ternary on func_00468A50() for the unk1C->unk48/unk44 cold block. */
void func_00544590(UnkObj544210_arg0 *arg0, s32 arg1, UnkObj544210_arg2 *arg2)
{
    s32 on = 0;
    s32 text = func_00104B28(0x1A02);
    UnkObj544210_style *style = arg0->mField20;
    s32 colour = style->mField00;
    s32 edge;
    f32 cx = (arg2->mField00 + arg2->mField08) * 0.5f;
    f32 cy = (arg2->mField04 + arg2->mField0C) * 0.5f;
    s32 x = 0;
    s32 y = 0;

    if (arg1 == arg0->mField194)
    {
        f32 light;

        on = 1;
        light = arg0->mFieldF0 * ((sineIn((f32 *)&data_00669400, 2.0f * (secondsIn((volatile s32 *)&data_00669370, &data_0066EBA8) * 3.1415927f)) + 1.0f) * 0.3f + 0.4f);
        colour = func_00279C78(style->mField08, light);
        edge = func_00279C78(style->mField0C, light);
    }
    else
    {
        edge = 0;
        colour = func_00279C78(colour, arg0->mFieldF0);
    }
    {
        s32 icon = -1;

        if (func_00569600(0, 0) != 0)
        {
            icon = 1;
        }
        else if (func_005681B8(0, 0) != 0)
        {
            icon = 3;
        }
        if (icon >= 0)
        {
            func_005689D0(icon, (s32)(arg2->mField00 + 10.0f), (s32)arg2->mField04, (s32)arg2->mField0C, colour);
        }
    }
    dlSetBlend(1);
    {
        UnkObj544210_unk1C *unk1C = arg0->mField1C;

        func_0010AAA8(func_00468A50() != 0 ? unk1C->mField48 : unk1C->mField44);
    }
    x = (s32)(cx - (func_0010B208(text) * 0.5f));
    y = (s32)(cy - (func_0010B288(text) * 0.5f));
    {
        s32 draw = func_0010AD48(text);

        if (on)
        {
            func_0010D158(draw, colour, edge, (f32)x, (f32)y);
        }
        else
        {
            func_0010CE38(&x, &y, draw, colour);
        }
    }
}
#endif

u32 newrnd();

/* Synthesized from m2c (0x005451E0) */
void func_005451E0(void)
{
    s8 *temp_s0;
    u32 var_s1;

    var_s1 = 0;
    func_00545150();
    while (var_s1 < func_005450F0())
    {
        temp_s0 = data_00842EA4 + var_s1;
        var_s1 += 1;
        *temp_s0 = (s8) (newrnd() % 255U);
    }
    return;
}
