#include "common/types.h"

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

void func_00304578()
{
}

void func_003045C0()
{
    func_004F65F8("front/data/frontNetwork.c", 0x3C2, 1);
}

void func_003045F8()
{
    func_004F65F8("front/data/frontNetwork.c", 0x3C7, 1);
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

typedef struct UnkObj3069C0Save
{
    char pad00[0xBF4];
    u32 mStoryMask[3];
    u32 mCheatMask[1];
} UnkObj3069C0Save;

UnkObj3069C0Save *func_00141FD0();

s32 func_003069C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if ((arg2 == 0) && ((func_00141FD0()->mCheatMask[arg1] & (1 << arg0)) != 0))
    {
        return 1;
    }
    return (func_00141FD0()->mStoryMask[arg3 * 3 + arg1] & (1 << arg0)) != 0;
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
