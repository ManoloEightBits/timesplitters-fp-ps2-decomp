#include "common/types.h"

// Functions of 0x00560000..0x00563FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00108098(s32);                 // 0x00108098
s32 func_00108190();                    // 0x00108190
s32 func_0052F748();                    // 0x0052F748
void func_00560CF0();                   // 0x00560CF0
void func_005611E8(s32, s32);           // 0x005611E8
void func_00562940(s64 *arg0, s64 *arg1);                   // 0x00562940
s32 func_00562A20(s32 *arg0);                   // 0x00562A20
s32 func_00562B48(s32 *arg0);                   // 0x00562B48
void func_00562B88(s32 arg0, s64 *arg1, s32 arg2, s32 arg3); // 0x00562B88
s32 func_00564160();                    // 0x00564160
void func_005641A0();                   // 0x005641A0
void func_005641C0();                   // 0x005641C0
void func_005641E0();                   // 0x005641E0
s32 func_00564200();                    // 0x00564200
void func_005642C8();                   // 0x005642C8
void func_00564300();                   // 0x00564300
void func_00564320();                   // 0x00564320
s32 func_00564340();                    // 0x00564340
s32 func_00564360();                   // 0x00564360
s32 func_00564390();                   // 0x00564390
s32 func_005643E0();                    // 0x005643E0
void *func_00564420();                  // 0x00564420
void func_00597078(s32);                // 0x00597078
void func_005D7D54(s32, void *, s32);   // 0x005D7D54
s32 func_005D7F08();                   // 0x005D7F08
void func_005F8180(void *);             // 0x005F8180
extern s32 data_006FCD80;
extern s32 data_006FCD88;
extern s32 data_006FDE34;
extern s32 data_006FDE44;
extern s32 data_006FDE48;
extern s32 data_006FDE50;
extern s32 data_006FDED4;
extern s32 data_006FDED8;
extern s32 data_006FDEDC;
extern s32 data_006FDEE0;
extern s32 data_006FDEF0;
extern s32 data_006FE220;
extern s32 data_006FE548;
extern s32 data_006FE54C;
extern s32 data_006FE5EC;
extern s32 data_006FE5F0;
extern s32 data_006FE5F8;
extern s32 data_006FEE04;
extern s32 data_00845E94;
extern s32 data_00845E98;
extern s32 data_00845E9C;
extern s32 data_00845EA0;
extern s32 data_00845EA4;
extern s32 data_008461D8;
extern s32 data_0084C6DC;
extern s32 data_0084C6EC;
extern s64 data_006FDEE8;
extern s64 data_006FE218;
extern s64 data_006FE5E0;
extern u8 data_00845EA8;

s32 func_00560280()
{
    return data_006FDE44;
}

void func_005602A8()
{
    if (data_006FDE34 != 0)
    {
        func_00597078(data_006FCD80);
        func_005F8180(&data_006FCD88);
    }
}

void func_00560A90()
{
    data_006FDE50 = 1;
}

s32 func_00560BF0()
{
    return data_006FDE48;
}

s32 func_00560C18()
{
    return data_006FDE50;
}

void func_00560C40()
{
    func_0052F748();
}

void func_00560DC0()
{
    s32 temp_v0;

    data_00845E94 = func_00108098(0x96020);
    temp_v0 = func_00108098(0x2710);
    data_00845E9C = temp_v0;
    func_005D7F08(temp_v0, 0, 0x2710);
    data_00845E98 = (data_00845E94 + 0xF) & ~0xF;
    data_00845EA0 = func_00108190();
    func_00560CF0();
}

s32 func_00560E48(s32 arg0)
{
    s32 temp_t2;

    temp_t2 = data_00845EA4 + arg0;
    data_00845EA4 = temp_t2;
    data_00845EA8 += 1;
    return (data_00845EA0 + temp_t2) - arg0;
}

void func_00562168(s32 arg0)
{
    func_00562B48(arg0);
}

void func_005621B8(s32 arg0)
{
    func_00562B48(arg0);
}

void func_005621E0(s32 arg0, s32 arg1)
{
    func_00562940(arg0, arg1);
}

void func_00562208(s32 arg0)
{
    func_00562A20(arg0);
}

void func_00562268(s32 arg0)
{
    func_00562B48(arg0);
}

void func_005622C8(s32 arg0)
{
    func_00562B48(arg0);
}

void func_00562770(s32 arg0)
{
    func_00562B88(0, arg0, 1, 1);
}

s32 func_00562CB0(s32 *arg0, s32 arg1, s32 *arg2)
{
    s32 temp_s0;
    s32 var_v0;

    if (data_006FDED4 != 0)
    {
        *arg0 = data_006FDED8;
        temp_s0 = (data_006FDEDC < data_006FDEE0) ? data_006FDEDC : data_006FDEE0;
        func_005D7D54(arg1, &data_008461D8, temp_s0 * 0x328);
        data_006FDEDC = 0;
        var_v0 = 2;
        *arg2 = temp_s0;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_00562D50()
{
}

void func_00562D70()
{
    data_0084C6DC = 1;
}

s32 func_00562E98()
{
    return 0;
}

s32 func_00562EB8()
{
    return 0;
}

s32 func_00562ED8()
{
    return 0;
}

void func_00562EF8()
{
    func_005D7F08(&data_006FDEF0, 0, 0x328);
    func_005D7F08(&data_006FE220, 0, 0x328);
    data_006FDEE8 = 0;
    data_006FE218 = 0;
}

void func_00562F58()
{
}

void func_00562FF8()
{
    func_005641A0();
}

s32 func_00563088()
{
    func_00597078(data_006FEE04);
    return data_006FE548;
}

void func_00563100()
{
    func_00564160();
}

void func_00563128()
{
    func_005641C0();
}

void func_00563150()
{
    func_005641E0();
}

void func_00563178()
{
    func_00564200();
}

void func_005631C8()
{
    func_005642C8();
}

void func_005631F0()
{
    func_00564300();
}

void func_00563218()
{
    func_00564320();
}

void func_00563240()
{
    func_00564340();
}

void func_00563268()
{
    data_006FE54C = 1;
    func_00564360();
}

s32 func_00563298()
{
    if (data_006FE548 != 0)
    {
        return func_005643E0();
    }
    return 1;
}

s64 func_005632E0()
{
    return data_006FE5E0;
}

void func_00563308()
{
    func_00564390();
}

void func_00563330()
{
    func_00564420();
}

s32 func_00563358()
{
    return data_006FE54C;
}

s32 func_00563380()
{
    return data_006FE548;
}

s32 func_005633A8()
{
    return data_006FE548 == 2;
}

void func_005633D8()
{
}

s32 func_005633F8()
{
    return 1;
}

s32 func_00563418()
{
    return 0;
}

s32 func_00563438(s32 arg0)
{
    return arg0 > 0;
}

s32 func_00563460()
{
    return 0;
}

s32 func_00563480()
{
    return 0;
}

s32 func_005637C8()
{
    return 0x4A;
}

s32 func_005639A8()
{
    return data_0084C6EC;
}

void func_00563AD8(s32 arg0)
{
    data_006FE5F0 = arg0;
}

s32 func_00563B00()
{
    return data_006FE5EC + (data_006FE5F0 * 0x8C);
}

s32 func_00563B38()
{
    return data_006FE5EC + (data_006FE5F0 * 0x8C) + 0x80;
}

void *func_00563BF8()
{
    return &data_006FE5F8;
}

s32 func_00562F78(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    if (func_00598700(arg1) != 0)
    {
        func_00598710(arg1);
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_006FDEA8;
extern s32 data_006FDEAC;
s32 func_00561F60(s32 *arg0)
{
    s32 var_v0;

    if (data_006FDEA8 != 0)
    {
        var_v0 = 2;
        *arg0 = data_006FDEAC;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00560088) */
s32 func_00560088(void)
{
    return 1;
}

extern s32 data_006FDE38;

/* Synthesized from m2c (0x005601C0) */
s32 func_005601C0(void)
{
    return data_006FDE38;
}

/* Synthesized from m2c (0x00560458) */
void func_00560458(void)
{

}

void *func_00564220();

/* Synthesized from m2c (0x005631A0) */
void func_005631A0(void)
{
    func_00564220();
}

extern s32 data_006FDEA0;
extern s32 data_006FDEA4;

/* Synthesized from m2c (0x00561DA0) */
s32 func_00561DA0(s32 *arg0)
{
    s32 var_v0;

    if (data_006FDEA0 != 0)
    {
        func_005D7F08(&data_006FDEF0, 0, 0x328);
        func_005D7F08(&data_006FE220, 0, 0x328);
        var_v0 = 2;
        data_006FDEE8 = 0;
        *arg0 = data_006FDEA4;
        data_006FE218 = 0;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00560CC0) */
typedef struct UnkObj560CC0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj560CC0;

void func_00560CC0(UnkObj560CC0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
}

void func_00562A60(s64 *arg0, s64 *arg1, s32 arg2);

/* Synthesized from m2c (0x00562190) */
void func_00562190(s32 arg0, s32 arg1)
{
    func_00562A60(arg0, arg1, 5);
}

/* Synthesized from m2c (0x00560AB8) */
void func_00560AB8(void)
{
    char unused[0x10];

}

/* Synthesized from m2c (0x00560D58) */
void func_00560D58(void)
{
    s32 temp_a0_2;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    for (var_s0 = 0; var_s0 < 0x1f4; var_s0++)
    {
        temp_a0_2 = data_00845E9C + var_s1;
        var_s1 += 0x14;
        func_00560CC0(temp_a0_2);
    }
}

extern void * data_006FDE80;

/* Synthesized from m2c (0x00560ED8) */
typedef struct UnkObj560ED8_var_t3
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj560ED8_var_t3;

void func_00560ED8(void)
{
    void *var_t3;

    var_t3 = data_006FDE80;
    if (var_t3 != ((void *)0))
    {
        do
        {
            var_t3 = ((UnkObj560ED8_var_t3 *)var_t3)->mField10;
        } while (var_t3 != ((void *)0));
    }
}

void func_00564140();

/* Synthesized from m2c (0x005630C0) */
void func_005630C0(void)
{
    func_00564140();
    data_006FE54C = 0;
    data_006FE548 = 0;
    func_005631C8();
}

extern s32 data_006FE5E8;
extern s32 data_0084C6E4;

/* Synthesized from m2c (0x005637E8) */
s32 func_005637E8(s32 *arg0)
{
    s32 var_v0;

    if (data_006FE5E8 == 1)
    {
        var_v0 = data_0084C6E4;
    }
    else
    {
        if (data_006FE5E8 == -1)
        {
            *arg0 = 1;
        }
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00560E98) */
void func_00560E98(void)
{

    data_00845EA8 = data_00845EA8 - 1;
    if (!(data_00845EA8 & 0xFF))
    {
        data_00845EA4 = 0;
    }
}

void func_00564180();                                // 0x00564180
s32 func_00598700();                                 // 0x00598700
s32 func_00598710();                                 // 0x00598710

void func_00562FD0()
{
    func_00564180();
}

extern s32 data_0084C6D8;

/* Synthesized from m2c (0x00561FA0) */
void func_00561FA0(s32 arg0)
{
    func_00562940(arg0, 0);
    func_005D7D54(&data_006FE218, arg0, 8);
    data_0084C6D8 = 0;
}

/* Synthesized from m2c (0x005628E8) */
void func_005628E8(s32 arg0, s32 arg1)
{
    func_00562B88(arg0, 0, arg1, 0);
}

/* Synthesized from m2c (0x00563B78) */
typedef struct UnkObj563B78_elem
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj563B78_elem;

s32 func_00563B78(void)
{
    {
        UnkObj563B78_elem *elem0 = (UnkObj563B78_elem *)(data_006FE5EC + (data_006FE5F0 * 0x8C));

        return elem0->mField88;
    }
}

/* Synthesized from m2c (0x00563BB8) */
typedef struct UnkObj563BB8_elem
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj563BB8_elem;

s32 func_00563BB8(void)
{
    {
        UnkObj563BB8_elem *elem0 = (UnkObj563BB8_elem *)(data_006FE5EC + (data_006FE5F0 * 0x8C));

        return elem0->mField84;
    }
}

/* Synthesized from m2c (0x00561498) */
// name: string in function
void DeleteClanCallback(s32 arg0)
{
    s32 temp_v0;

    if (func_00598700(arg0) != 0)
    {
        func_00562F78("DeleteClanCallback", arg0, "Problem with CLUB_TXN_REMOVE_CLUB");
        temp_v0 = func_00598710(arg0);
        data_006FDEA4 = temp_v0;
        func_00562D50(temp_v0);
    }
    data_006FDEA0 = 1;
}

/* Synthesized from m2c (0x00561510) */
// name: string in function
void RemoveUserCallback(s32 arg0)
{
    s32 temp_v0;

    if (func_00598700(arg0) != 0)
    {
        func_00562F78("RemoveUserCallback", arg0, "Problem with CLUB_TXN_REMOVE_MEMBER");
        temp_v0 = func_00598710(arg0);
        data_006FDEAC = temp_v0;
        func_00562D50(temp_v0);
    }
    data_006FDEA8 = 1;
}

extern s32 data_006FDEB8;
extern s32 data_006FDEBC;

/* Synthesized from m2c (0x00561640) */
// name: string in function
void ChangeMemberStateGeneralCallback(s32 arg0)
{
    s32 temp_v0;

    if (func_00598700(arg0) != 0)
    {
        func_00562F78("ChangeMemberStateGeneralCallback", arg0, "Problem with CLUB_TXN_CHANGE_MEMBER_STATE");
        temp_v0 = func_00598710(arg0);
        data_006FDEBC = temp_v0;
        func_00562D50(temp_v0);
    }
    data_006FDEB8 = 1;
}

/* Synthesized from m2c (0x00562918) */
void func_00562918(s32 arg0, s32 arg1, s32 arg2)
{
    func_00562CB0(arg0, arg1, arg2);
}

extern s32 data_006FDEB0;
extern s32 data_006FDEB4;

/* Synthesized from m2c (0x00562A20) */
s32 func_00562A20(s32 *arg0)
{
    s32 var_v0;

    if (data_006FDEB0 != 0)
    {
        var_v0 = 2;
        *arg0 = data_006FDEB4;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00562B48) */
s32 func_00562B48(s32 *arg0)
{
    s32 var_v0;

    if (data_006FDEB8 != 0)
    {
        var_v0 = 2;
        *arg0 = data_006FDEBC;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_006FF610;
void **func_00595F78();

/* Synthesized from m2c (0x00561CE0) */
void func_00561CE0(s64 *arg0)
{
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_006FDEA0 = 0;
    data_006FDEA4 = 0;
    temp_v0 = func_00595F78(data_006FEE04);
    (*(void (**)(void **, s32 *, s64))((u8 *)(*temp_v0) + 0x28))(temp_v0, &data_006FF610, *arg0);
    temp_v0_2 = func_00595F78(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF610, DeleteClanCallback, 0, 0x2710);
}

void func_005616B8();
extern s32 data_006FDEC0;
extern s32 data_006FDEC4;
extern s32 data_006FDEC8;

/* Synthesized from m2c (0x005622F0) */
void func_005622F0(s64 *arg0)
{
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_006FDEC8 = 0;
    data_006FDEC0 = 0;
    data_006FDEC4 = 0;
    temp_v0 = func_00595F78(data_006FEE04);
    (*(void (**)(void **, s32 *, s64))((u8 *)(*temp_v0) + 0x30))(temp_v0, &data_006FF610, *arg0);
    temp_v0_2 = func_00595F78(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF610, func_005616B8, 0, 0x2710);
}

void func_00561870();
extern s32 data_006FDECC;
extern s32 data_006FDED0;

/* Synthesized from m2c (0x005625C0) */
void func_005625C0(s64 *arg0)
{
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_006FDECC = 0;
    data_006FDED0 = 0;
    temp_v0 = func_00595F78(data_006FEE04);
    (*(void (**)(void **, s32 *, s64, s32))((u8 *)(*temp_v0) + 0x34))(temp_v0, &data_006FF610, *arg0, 0);
    temp_v0_2 = func_00595F78(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF610, func_00561870, 0, 0x2710);
}

void AddMemberGeneralCallback();

/* Synthesized from m2c (0x00562940) */
void func_00562940(s64 *arg0, s64 *arg1)
{
    s64 var_s2;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_006FDEB0 = 0;
    data_006FDEB4 = 0;
    if (arg1 != ((void *)0))
    {
        var_s2 = *arg1;
    }
    else
    {
        var_s2 = data_006FE5E0;
    }
    temp_v0 = func_00595F78(data_006FEE04);
    (*(void (**)(void **, s32 *, s64, s64, s32, s32))((u8 *)(*temp_v0) + 0x14))(temp_v0, &data_006FF610, *arg0, var_s2, 0, 0);
    temp_v0_2 = func_00595F78(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF610, AddMemberGeneralCallback, 0, 0x2710);
}

/* Synthesized from m2c (0x00562A60) */
void func_00562A60(s64 *arg0, s64 *arg1, s32 arg2)
{
    s64 var_s2;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_006FDEB8 = 0;
    data_006FDEBC = 0;
    if (arg1 != ((void *)0))
    {
        var_s2 = *arg1;
    }
    else
    {
        var_s2 = data_006FE5E0;
    }
    temp_v0 = func_00595F78(data_006FEE04);
    (*(void (**)(void **, s32 *, s64, s64, s32))((u8 *)(*temp_v0) + 0x18))(temp_v0, &data_006FF610, *arg0, var_s2, arg2);
    temp_v0_2 = func_00595F78(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF610, ChangeMemberStateGeneralCallback, 0, 0x2710);
}

void func_00563558();
void **func_00595E38(s32);

/* Synthesized from m2c (0x00563710) */
void func_00563710(void)
{
    void **temp_v0;
    void **temp_v0_2;
    void *temp_t2;

    temp_v0 = func_00595E38(data_006FEE04);
    temp_t2 = *temp_v0;
    data_006FE5E8 = 0;
    (*(void (**)(void **, s32 *))((u8 *)temp_t2 + 0x2C))(temp_v0, &data_006FF610);
    func_00562F78("GetTermsOfService", &data_006FF610, "GetTermsOfService input transaction failure");
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_v0) + 8))(temp_v0);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00563558, 0, 0x7530);
}

void func_00563830();

/* Synthesized from m2c (0x005638F0) */
void func_005638F0(void)
{
    void **temp_s1;
    void **temp_v0;
    void **temp_v0_2;
    void *temp_t1;

    temp_v0 = func_00595E38(data_006FEE04);
    temp_t1 = *temp_v0;
    temp_s1 = temp_v0;
    data_0084C6EC = 1;
    (*(void (**)(void **, s32 *))((u8 *)temp_t1 + 0x28))(temp_v0, &data_006FF610);
    func_00562F78("GetCountryList", &data_006FF610, "Error getting the country list.");
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_s1) + 8))(temp_s1);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00563830, 0, 0x2710);
}

void func_00563C20();
extern s32 data_0084C6F4;

/* Synthesized from m2c (0x00563F10) */
s32 func_00563F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8)
{
    s32 sp20;
    void **temp_s1;
    void **temp_v0;
    void **temp_v0_2;
    void *temp_t1;

    sp20 = arg0;
    temp_v0 = func_00595E38(data_006FEE04);
    temp_t1 = *temp_v0;
    temp_s1 = temp_v0;
    data_0084C6F4 = 1;
    (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))((u8 *)temp_t1 + 0x14))(temp_v0, &data_006FF610, sp20, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0 != 0, arg_sp8 != 0);
    func_00562F78("AddAccount", &data_006FF610, "Error preparing AddAccount");
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_s1) + 8))(temp_s1);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00563C20, 0, 0x2710);
    return 0;
}

/* Synthesized from m2c (0x00560C68) */
u8 *func_00560C68(void)
{
    s32 var_t1;
    u8 *var_t2;
    u8 *var_v0;

    var_t1 = 0;
    var_t2 = data_00845E9C;
loop_1:
    do {
        int tmp1 = ((*var_t2 ^ 1) & 1 & 0xFF);
        var_v0 = var_t2;
        var_t2 += 0x14;
        if (!tmp1)
        {
            var_t1 = var_t1 + 1;
            if (var_t1 >= 0x1F4)
            {
                var_v0 = NULL;
            }
            else
            {
                goto loop_1;
            }
        }
        return var_v0;
    } while (0);
}

void func_00561A20();
s32 func_00274B38(s32);

/* Synthesized from m2c (0x00562B88) */
void func_00562B88(s32 arg0, s64 *arg1, s32 arg2, s32 arg3)
{
    s64 var_s3;
    void **temp_s1;
    void **temp_v0;
    void **temp_v0_2;

    data_006FDED4 = 0;
    data_006FDEDC = arg2;
    data_006FDEE0 = 0;
    data_006FDED8 = 0;
    if (arg2 > 0x20)
    {
        data_006FDEDC = 0x20;
    }
    if (arg1 != ((void *)0))
    {
        var_s3 = *arg1;
    }
    else
    {
        var_s3 = data_006FE5E0;
    }
    temp_s1 = func_00595F78(data_006FEE04);
    (*(void (**)(void **, s32 *, s32, s32, s64, s32, s32))((u8 *)(*temp_s1) + 0x2C))(temp_s1, &data_006FF610, arg3 != 0, func_00274B38(arg0), var_s3, 0, data_006FDEDC);
    temp_v0 = func_00595F78(data_006FEE04);
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_v0) + 8))(temp_v0);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00561A20, 0, 0x2710);
    return;
}

extern s32 data_0084C6E8;
void func_00532920();
void func_00150970(void *, s32);
void *func_0014E360();
void *func_0014F0B8(s32);
void func_00151850(void *, void *);
s32 func_005639D0(void);

/* Synthesized from m2c (0x00563A18) */
typedef struct UnkObj563A18_elem
{
    char pad00[0xBC];
    s32 mFieldBC; /* 0xBC */
} UnkObj563A18_elem;

void func_00563A18(void)
{
    s32 var_s1;
    void *temp_s0;

    for (var_s1 = 0; var_s1 < data_0084C6E8; var_s1++)
    {
        func_0014F0B8(data_006FE5EC + ((var_s1 * 0x8C)));
    }
    func_00151850(func_0014E360(), func_00532920);
    ((UnkObj563A18_elem *)(u8 *)(func_0014E360()))->mFieldBC = 0x13;
    temp_s0 = func_0014E360();
    func_00150970(temp_s0, func_005639D0());
}

extern s32 data_006FDE78;
extern void ** data_006FCD84;

/* Synthesized from m2c (0x005601E8) */
void func_005601E8(void)
{
    data_006FDE78 = 0;
    (*(void (**)(void **, s32 *, s32 *))((u8 *)*(void **)data_006FCD84 + 0x20))(data_006FCD84, "", "");
    (*(void (**)(void **, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FCD84 + 0x4C))(data_006FCD84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

extern void ** data_006FDE58;
extern s32 data_0066EBA8;
extern s32 data_006FDE60;

/* Synthesized from m2c (0x00560580) */
void func_00560580(void)
{
    if ((data_006FDE58 != ((void *)0)) && (data_006FDE60 < 0))
    {
        data_006FDE60 = data_0066EBA8 * 4;
        (*(void (**)(void **, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FDE58 + 0x30))(data_006FDE58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0xA, 0);
    }
}

extern s32 data_006FDE40;
void **func_00592198();

/* Synthesized from m2c (0x00560300) */
typedef struct UnkObj560300_data_006FCD84
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj560300_data_006FCD84;

void func_00560300(void)
{
    s32 temp_a1;
    s32 temp_v0;
    s32 var_s0;
    void **temp_a0;
    void **temp_s0;
    void **temp_v0_2;

    var_s0 = 0;
    temp_v0 = ((s32 (*)())((UnkObj560300_data_006FCD84 *)(*(void **)data_006FCD84))->mField50)(data_006FCD84);
    if (temp_v0 > 0)
    {
        do
        {
            temp_a1 = var_s0;
            var_s0 += 1;
            temp_v0_2 = (*(void **(**)(void **, s32))((u8 *)*(void **)data_006FCD84 + 0x54))(data_006FCD84, temp_a1);
            if ((*(s32 (**)(void **))((u8 *)(*temp_v0_2) + 0x10))(temp_v0_2) == 0)
            {
                data_006FDE58 = temp_v0_2;
                temp_s0 = func_00592198();
                (*(void (**)(void **, s32, s32 *, s32))((u8 *)(*temp_s0) + 8))(temp_s0, 0, "!!! Using lobby %s\n", (*(s32 (**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2));
                goto block_4;
            }
        } while (var_s0 < temp_v0);
    }
    else
    {
block_4:
    }
    temp_a0 = data_006FDE58;
    data_006FDE40 = 0;
    if (temp_a0 != ((void *)0))
    {
        (*(void (**)(void **, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))((u8 *)(*temp_a0) + 0x30))(temp_a0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0xA, 0);
    }
    return;
}

/* Synthesized from m2c (0x005634A0) */
void func_005634A0(void)
{
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    var_s1 = 0xF9;
    temp_v0 = func_00108098(0x20000);
    data_0084C6E4 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x20000);
    temp_v0_2 = func_00108098(0x88B8);
    data_006FE5EC = temp_v0_2;
    func_005D7F08(temp_v0_2, 0, 0x88B8);
    do
    {
        var_s1 -= 1;
        temp_a0_2 = data_006FE5EC + var_s2;
        var_s2 += 0x8C;
        func_005D7F08(temp_a0_2, 0, 0x8C);
    } while (var_s1 > -1);
    return;
}

void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00560478) */
typedef struct UnkObj560478
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x38];
    s32 mField54; /* 0x54 */
} UnkObj560478;
typedef struct UnkObj560478_data_006FCD84
{
    char pad00[0x64];
    s32 mField64; /* 0x64 */
    char pad68[0x4];
    s32 mField6C; /* 0x6C */
} UnkObj560478_data_006FCD84;
typedef struct UnkObj560478_sp0
{
    char pad00[0x40];
} UnkObj560478_sp0;

void func_00560478(UnkObj560478 *arg0)
{
    UnkObj560478_sp0 sp0;
    void **temp_v0;

    temp_v0 = ((s32 (*)())((UnkObj560478_data_006FCD84 *)(*(void **)data_006FCD84))->mField64)(data_006FCD84);
    if (temp_v0 != ((void *)0))
    {
        func_005D9A18(&sp0, "%d", arg0->mField14);
        (*(s32 (**)(void **, s32 *, void *))((u8 *)(*temp_v0) + 0x10))(temp_v0, "levelNum", &sp0);
        func_005D9A18(&sp0, "%d", arg0->mField18);
        (*(s32 (**)(void **, s32 *, void *))((u8 *)(*temp_v0) + 0x10))(temp_v0, "gameType", &sp0);
        func_005D9A18(&sp0, "%d", arg0->mField54);
        (*(s32 (**)(void **, s32 *, void *))((u8 *)(*temp_v0) + 0x10))(temp_v0, "numPlayers", &sp0);
        ((void (*)())((UnkObj560478_data_006FCD84 *)(*(void **)data_006FCD84))->mField6C)(data_006FCD84);
    }
    return;
}

/* Synthesized from m2c (0x005639D0) */
s32 func_005639D0(void)
{

    if ((data_006FE5F0 < 0) || (((data_006FE5F0 < data_0084C6E8) == 0)))
    {
        data_006FE5F0 = 0;
    }
    return data_006FE5F0;
}

extern s32 data_00628EA0;
s32 func_00108268();

/* Synthesized from m2c (0x005610D0) */
typedef struct UnkObj5610D0_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    void *mField10; /* 0x10 */
} UnkObj5610D0_var_s0;
typedef struct UnkObj5610D0_var_s0_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
} UnkObj5610D0_var_s0_2;
typedef struct UnkObj5610D0_var_t1
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
} UnkObj5610D0_var_t1;

void func_005610D0(s32 arg0)
{
    void *temp_t3;
    void *var_s0;
    void *var_t1;

    if (!(data_00628EA0 & 0x40) || (func_00108268() == 0))
    {
        var_s0 = data_006FDE80;
        if (var_s0 != ((void *)0))
        {
loop_3:
            if (((UnkObj5610D0_var_s0 *)var_s0)->mField04 != arg0)
            {
                var_s0 = ((UnkObj5610D0_var_s0 *)var_s0)->mField10;
                if (var_s0 != ((void *)0))
                {
                    goto loop_3;
                }
            }
            else
            {
                ((UnkObj5610D0_var_s0 *)var_s0)->mField00 = (s32) (((UnkObj5610D0_var_s0 *)var_s0)->mField00 | 2);
            }
            var_s0 = data_006FDE80;
            if (var_s0 != ((void *)0))
            {
                var_t1 = ((UnkObj5610D0_var_s0_2 *)var_s0)->mField10;
                if (var_t1 != ((void *)0))
                {
loop_9:
                    if ((((UnkObj5610D0_var_s0_2 *)var_s0)->mField00 & 2) && (((UnkObj5610D0_var_t1 *)var_t1)->mField00 & 2))
                    {
                        ((UnkObj5610D0_var_s0_2 *)var_s0)->mField10 = (void *) ((UnkObj5610D0_var_t1 *)var_t1)->mField10;
                        ((UnkObj5610D0_var_s0_2 *)var_s0)->mField08 = (s32) (((UnkObj5610D0_var_s0_2 *)var_s0)->mField08 + ((UnkObj5610D0_var_t1 *)var_t1)->mField08);
                        func_00560CC0(var_t1);
                        var_t1 = ((UnkObj5610D0_var_s0_2 *)var_s0)->mField10;
                    }
                    var_s0 = var_t1;
                    if (var_t1 != ((void *)0))
                    {
                        temp_t3 = ((UnkObj5610D0_var_t1 *)var_t1)->mField10;
                        var_t1 = temp_t3;
                        if (temp_t3 != ((void *)0))
                        {
                            goto loop_9;
                        }
                    }
                }
            }
        }
        func_00560ED8();
    }
}

/* Synthesized from m2c (0x00562130) */
void func_00562130(s32 arg0, s32 arg1, s32 arg2)
{
    func_00562A60(arg0, arg1, (arg2 != 0) ? 1 : 5);
}

/* Synthesized from m2c (0x00562230) */
void func_00562230(s32 arg0, s32 arg1, s32 arg2)
{
    func_00562A60(arg0, arg1, (arg2 != 0) ? 4 : 5);
}

/* Synthesized from m2c (0x00562290) */
void func_00562290(s32 arg0, s32 arg1)
{
    func_00562A60(arg0, 0, (arg1 != 0) ? 1 : 5);
}

s32 ClanAmIAnApprovedMember(void *, s32, s32);
extern s32 data_00845EB0;
s32 ClanAmIAnApprovedMember(void *, s32, s32);
s32 func_00501E90(s32);
s32 func_00562680(void *, s32, s32);

/* Synthesized from m2c (0x00562498) */
typedef struct UnkObj562498_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj562498_elem;

s32 func_00562498(s32 *arg0, s64 *arg1)
{
    s32 temp_v0;
    s32 var_v0;
    s64 temp_t1;

    if (((UnkObj562498_elem *)(u8 *)(&data_006FDEC8))->mField00 != 0)
    {
        temp_v0 = func_00562680(arg0, (u8 *)arg1 + 0x28, ((UnkObj562498_elem *)(u8 *)(&data_00845EB0))->mField20);
        if ((temp_v0 == 2) && (ClanAmIAnApprovedMember(&data_00845EB0, func_00501E90(0), 0) != 0))
        {
            temp_t1 = *arg1;
            data_006FDEE8 = temp_t1;
            data_006FE218 = temp_t1;
            func_005D7D54(&data_006FDEF0, &data_00845EB0, 0x328);
            func_005D7D54(&data_006FE220, &data_00845EB0, 0x328);
        }
        var_v0 = temp_v0;
    }
    else if (data_006FDEC0 != 0)
    {
        *arg0 = data_006FDEC4;
        func_005D7D54(arg1, &data_00845EB0, 0x328);
        if (data_006FDEC4 == 0)
        {
            func_005625C0(&data_00845EB0);
            (*(s32 *)((u8 *)&data_006FDEC8)) = 1;
            goto block_11;
        }
        else
        {
            var_v0 = 2;
        }
    }
    else
    {
block_11:
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005627A8) */

typedef struct UnkObj5627A8_sp0_f
{
    s64 mField00; /* 0x00 */
    char pad04[0x328];
} UnkObj5627A8_sp0_f;

void func_005627A8(s32 *arg0, s64 *arg1)
{
    UnkObj5627A8_sp0_f sp0;
    s32 sp330;

    sp330 = 1;
    if ((func_00562CB0(arg0, &sp0, &sp330) == 2) && (*arg0 == 0))
    {
        if (sp330 == 0)
        {
            *arg1 = 0;
        }
        else
        {
            *arg1 = sp0.mField00;
        }
    }
    return;
}

s32 ClanAmIAnApprovedMember(void *, s32, s32);
s32 ClanAmIAnApprovedMember(void *, s32, s32);

/* Synthesized from m2c (0x00562828) */

typedef struct UnkObj562828_sp0_f
{
    s64 mField00; /* 0x00 */
    char pad04[0x328];
} UnkObj562828_sp0_f;

s32 func_00562828(s32 *arg0, s64 *arg1)
{
    UnkObj562828_sp0_f sp0;
    s32 sp330;
    s32 temp_v0;

    sp330 = 1;
    temp_v0 = func_00562CB0(arg0, &sp0, &sp330);
    if (temp_v0 == 2)
    {
        if (*arg0 == 0)
        {
            if (sp330 == 0)
            {
                *arg1 = 0;
            }
            else
            {
                if (!(ClanAmIAnApprovedMember(&sp0, func_00501E90(0), 0) == 0))
                {
                    *arg1 = sp0.mField00;
                }
                else
                {
                    *arg1 = 0;
                }
                data_006FE218 = sp0.mField00;
            }
        }
    }
    return temp_v0;
}

extern s32 data_006FDE90;
extern s32 data_006FDE94;
extern s64 data_006FDE98;

/* Synthesized from m2c (0x00561C68) */
s32 func_00561C68(s32 *arg0, s64 *arg1)
{
    if (data_006FDE90 != 0)
    {
    if (data_006FDE94 == 0x7D9)
        *arg0 = 0x5A;
    else if (data_006FDE94 == 0x37A)
        *arg0 = 0xDC;
    else if (data_006FDE94 != 0)
        *arg0 = 0x5B;
    else
        *arg0 = 0;
    *arg1 = data_006FDE98;
    return 2;
    }
    return 1;
}

extern s32 data_006FE558;
void func_005640F8();
void func_00594AB0(s32, void *, s32);

/* Synthesized from m2c (0x00563020) */
void func_00563020(void)
{
    s32 (***temp_v0)(s32, s32, s32 *);

    func_00594AB0(func_00595E38(data_006FEE04), &data_006FE558, 0);
    temp_v0 = func_00592198();
    (*(void (**)())(*temp_v0))(temp_v0, 0, func_00562F58);
    func_005640F8();
}

extern void ** data_006FDE54;

/* Synthesized from m2c (0x005609D0) */
typedef struct UnkObj5609D0_data_006FDE54
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5609D0_data_006FDE54;
typedef struct UnkObj5609D0_data_006FDE58
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5609D0_data_006FDE58;
typedef struct UnkObj5609D0_elem
{
    char pad00[0x101C];
    f32 mField101C; /* 0x101C */
} UnkObj5609D0_elem;

void func_005609D0(s32 arg0)
{
    s32 temp_s1;
    void *tmp1 = &data_006FCD88;

    (*(s32 **)((u8 *)tmp1 + 0x1018)) = func_00560A90;
    ((UnkObj5609D0_elem *)(u8 *)tmp1)->mField101C = 0.0f;
    data_006FDE50 = 0;
    data_006FDE54 = (*(void **(**)(void **, s32))((u8 *)*(void **)data_006FDE58 + 0x38))(data_006FDE58, arg0);
    temp_s1 = ((s32 (*)())((UnkObj5609D0_data_006FDE58 *)(*(void **)data_006FDE58))->mField14)(data_006FDE58);
    (*(void (**)(void **, s32, s32))((u8 *)*(void **)data_006FCD84 + 0x5C))(data_006FCD84, temp_s1, ((s32 (*)())((UnkObj5609D0_data_006FDE54 *)(*(void **)data_006FDE54))->mField0C)(data_006FDE54));
}

typedef struct UnkObj560CF0 {
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
} UnkObj560CF0;

extern s32 data_00845E98;
extern UnkObj560CF0 *D_006FDE84;

#ifdef NON_MATCHING
/* 25/25 insns, instruction scheduling order differs */
void func_00560CF0(void)
{
    UnkObj560CF0 *obj = (UnkObj560CF0 *)func_00560C68();
    obj->mField0C = 0;
    obj->mField10 = 0;
    obj->mField04 = data_00845E98;
    obj->mField00 = 3;
    D_006FDE84 = obj;
    obj->mField08 = 0x96000;
    data_006FDE80 = (s32)obj;
}
#endif

extern s32 D_00757028;
extern s32 D_00757000;

// name: string in function
void AddMemberGeneralCallback(s32 arg0)
{
    if (func_00598700(arg0) != 0)
    {
        s32 err;
        func_00562F78(&D_00757028, arg0, &D_00757000);
        err = func_00598710(arg0);
        data_006FDEB4 = err;
        func_00562D50(err);
        if (data_006FDEB4 == 0x7DC || data_006FDEB4 == 0x7D6)
        {
            data_006FDEB4 = 0x378;
        }
        else if (data_006FDEB4 == 0x7DE)
        {
            data_006FDEB4 = 0x379;
        }
    }
    else
    {
        data_006FDEB4 = 0;
    }
    data_006FDEB0 = 1;
}

extern s32 D_00756F58;
extern s32 D_00756F38;
extern s32 D_00756F68;
extern s32 D_00756F78;
s32 func_0058F420(s32 *, char *, s32 *, s32);
s32 func_005DA074(const char *, const void *);
s64 func_00598808(s32, void *, s32);

#ifdef NON_MATCHING
/* 71/78, 56/54, 55/55 (ee-g++ prologue): wrap under NON_MATCHING */
void func_00561360(s32 arg0)
{
    if (func_00598700(arg0) != 0)
    {
        s32 err;
        func_00562F78(&D_00756F58, arg0, &D_00756F38);
        err = func_00598710(arg0);
        data_006FDE94 = err;
        if (err == 0x15)
        {
            s32 sp30 = arg0;
            s32 sp34 = 0;
            char key[0x10];
            s32 val;
            while (func_0058F420(&sp30, key, &val, 0x1E) != 0)
            {
                if (func_005DA074(key, &D_00756F68) == 0)
                {
                    if (val == 7)
                    {
                        data_006FDE94 = 0x37A;
                    }
                }
            }
        }
        func_00562D50(data_006FDE94);
    }
    else
    {
        s32 sp40 = arg0;
        s64 uid = func_00598808(arg0, &D_00756F78, 0);
        data_006FDE98 = uid;
        data_006FDE94 = 0;
    }
    data_006FDE90 = 1;
}

s32 func_00274B38(s32);

void func_00561B90(s32 unused, s32 arg1)
{
    s32 name;
    void **svc;
    void **trans;
    data_006FDE90 = 0;
    data_006FDE94 = 0;
    data_006FDE98 = 0;
    name = func_00274B38(arg1);
    svc = func_00595F78(data_006FEE04);
    (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32, s32))((u8 *)(*svc) + 0x10))(
        svc, &data_006FF610, name, name, 2, 1, 0, 0);
    svc = func_00595F78(data_006FEE04);
    trans = (*(void **(**)(void **))((u8 *)(*svc) + 8))(svc);
    (*(void (**)(void **, s32 *, void *, s32, s32))((u8 *)(*trans) + 0xC))(
        trans, &data_006FF610, func_00561360, 0, 0x2710);
}

s32 ClanAmIAnApprovedMember(void *, s32, s32);

s32 func_005623B8(s32 arg0, s32 arg1)
{
    s32 res = 0;
    if (data_006FE218 != 0)
    {
        s32 sp0 = 0;
        s32 st = func_00562498(&sp0, &data_006FE220);
        if ((st == 2) && (ClanAmIAnApprovedMember(&data_006FE220, arg0, arg1) != 0))
        {
            func_005D7D54(&data_006FDEF0, &data_006FE220, 0x328);
            func_005D7D54(&data_006FDEE8, &data_006FE218, 8);
            res = 2;
        }
        else
        {
            res = st;
        }
    }
    return res;
}
#endif

s32 func_00562680(void *arg0, s32 arg1, s32 arg2)
{
    if (data_006FDECC != 0)
    {
        s32 n = (arg2 < 0x11) ? arg2 : 0x10;
        *(s32 *)arg0 = data_006FDED0;
        func_005D7D54(arg1, (u8 *)&data_00845EB0 + 0x28, n * 0x30);
        data_006FDEC8 = 0;
        if (ClanAmIAnApprovedMember(&data_00845EB0, func_00501E90(0), 0) != 0)
        {
            data_006FDEE8 = *(s64 *)&data_00845EB0;
            data_006FE218 = *(s64 *)&data_00845EB0;
            func_005D7D54((s32)&data_006FDEF0, (s32)&data_00845EB0, 0x328);
            func_005D7D54((s32)&data_006FE220, (s32)&data_00845EB0, 0x328);
        }
        return 2;
    }
    return 1;
}

extern s32 D_007572F0;
extern s32 D_007572D0;
extern s32 data_0084C6E8;
s32 func_0058F350(s32 *, void *);
void func_00274A40(s32, s32);

void func_00563830(s32 arg0)
{
    s32 status = -1;
    if (func_00562F78(&D_007572F0, arg0, &D_007572D0) == 0)
    {
        struct { s32 tr; s32 idx; } iter;
        s32 count = 0;
        s32 off = 0;
        iter.tr = arg0;
        iter.idx = 0;
        while (func_0058F350(&iter.tr, (void *)(data_006FE5EC + off)) != 0)
        {
            s32 elem = data_006FE5EC + off;
            count++;
            off += 0x8C;
            func_00274A40(elem, elem);
        }
        status = 2;
        data_0084C6E8 = count;
    }
    data_0084C6EC = status;
}

#ifdef NON_MATCHING
/* 71/78 insns; st == 0..2 switch/branch structure differs */
s32 func_00561FF8(s32 *arg0)
{
    s32 st = data_0084C6D8;
    if (st == 0)
    {
        if (func_00562A20(arg0) == 2)
        {
            if (*arg0 == 0)
            {
                data_0084C6D8 = 1;
            }
            else
            {
                func_005D7F08(&data_006FDEF0, 0, 0x328);
                func_005D7F08(&data_006FE220, 0, 0x328);
                data_006FDEE8 = 0;
                data_006FE218 = 0;
                return -1;
            }
        }
    }
    else if (st == 1)
    {
        func_005622F0(&data_006FE218);
        data_0084C6D8 = 2;
    }
    else if (st == 2)
    {
        s32 sp0 = 0;
        if (func_00562498(&sp0, &data_006FE220) == 2)
        {
            if (sp0 != 0)
            {
                *arg0 = sp0;
                return -1;
            }
            *arg0 = 0;
            return 2;
        }
    }
    return 1;
}
#endif

s32 func_00562D98(void)
{
    s32 sp0;
    s32 sp4;
    switch (data_0084C6DC)
    {
    case 1:
        func_00562770(func_00501E90(0));
        data_0084C6DC = 2;
        return 0;
    case 2:
        if (((s32 (*)(s32 *, s64 *))func_005627A8)(&sp0, &data_006FE218) == 2 && sp0 == 0)
        {
            data_0084C6DC = 3;
        }
        return 0;
    case 3:
        if (data_006FE218 != 0)
        {
            func_005622F0(&data_006FE218);
            data_0084C6DC = 4;
        }
        else
        {
            data_0084C6DC = 5;
        }
        return 0;
    case 4:
        if (func_00562498(&sp4, &data_006FE220) == 2 && sp4 == 0)
        {
            data_0084C6DC = 5;
        }
        return 0;
    case 5:
        return 1;
    }
    return 0;
}

extern s32 data_006EFE00[];
extern u8 data_006FFF00[];
extern s32 data_006E6358;
extern void **data_006FEBCC;
extern s32 D_006FEC30[];
s32 func_004F5858(void);
s32 func_004F07C0(void);

#ifdef NON_MATCHING
/* 60/70 and 69/70 insns; minor scheduling/register diffs */
void func_005600A8(s32 arg0)
{
    void **obj;
    s32 *arr;
    data_006EFE00[arg0] = 0;
    func_005D7F08(&data_006FFF00[arg0 * 0x14], 0, 0x14);
    if (arg0 == data_006E6358)
    {
        data_006FDE78 = 1;
    }
    if (func_004F5858() != 0)
    {
        if (func_004F07C0() != 0)
        {
            obj = data_006FEBCC;
            if (obj != NULL)
            {
                if ((*(s32 (**)(void **))((u8 *)(*obj) + 0x64))(obj) != 0)
                {
                    arr = D_006FEC30;
                    (*(void (**)(void **, s32))((u8 *)(*obj) + 0x7C))(obj, arr[arg0]);
                    return;
                }
                return;
            }
        }
        else
        {
            obj = (void **)data_006FCD84;
            if (obj != NULL)
            {
                if ((*(s32 (**)(void **))((u8 *)(*obj) + 0x64))(obj) != 0)
                {
                    arr = D_006FEC30;
                    (*(void (**)(void **, s32))((u8 *)(*obj) + 0x7C))(obj, arr[arg0]);
                }
            }
        }
    }
}

extern s32 data_006FDE3C;
extern s32 data_00669370;
extern s32 D_00756B68;
void func_00277E78(s32);
u32 func_00277E40(void);

void func_00560AD8(void)
{
    char buf[10];
    s32 i;
    *(void **)((u8 *)&data_006FCD88 + 0x1010) = func_00560AB8;
    data_006FDE3C = 1;
    *(s32 *)((u8 *)&data_006FCD88 + 0x1014) = 0;
    func_00277E78(data_00669370);
    for (i = 0; i < 9; i++)
    {
        buf[i] = (func_00277E40() % 26U) + 'a';
    }
    buf[9] = 0;
    (*(void (**)(void **, s32, s32, char *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FCD84 + 0x68))(
        data_006FCD84, 0, (*(s32 (**)(void **))((u8 *)*(void **)data_006FDE58 + 0x14))(data_006FDE58),
        buf, &D_00756B68, 0, 0, 8, 1, 0, 0, 0, 0, 0);
}
#endif

s32 func_005D7CC0(const void *, const void *, s32); /* memcmp */

#ifdef NON_MATCHING
/* 72/76 and 87/108 insns; else-branch / member struct layout diffs */
void func_00561E30(s64 *arg0, s64 *arg1)
{
    s32 svcId = data_006FEE04;
    void **svc;
    void **trans;
    data_006FDEA8 = 0;
    data_006FDEAC = 0;
    if (func_005D7CC0((const void *)func_00501E90(0), arg1, 8) == 0)
    {
        func_005D7F08(&data_006FDEF0, 0, 0x328);
        func_005D7F08(&data_006FE220, 0, 0x328);
        data_006FDEE8 = 0;
        data_006FE218 = 0;
    }
    svc = func_00595F78(svcId);
    (*(void (**)(void **, s32 *, s64, s64))((u8 *)(*svc) + 0x1C))(
        svc, &data_006FF610, *arg0, *arg1);
    svc = func_00595F78(svcId);
    trans = (*(void **(**)(void **))((u8 *)(*svc) + 8))(svc);
    (*(void (**)(void **, s32 *, void *, s32, s32))((u8 *)(*trans) + 0xC))(
        trans, &data_006FF610, RemoveUserCallback, 0, 0x2710);
}

extern s32 D_00757140;
extern s32 D_00757118;
extern s32 D_00845ED0;
s32 func_005902F0(s32 *, void *);

void func_00561870(s32 arg0)
{
    if (func_00598700(arg0) != 0)
    {
        s32 err;
        func_00562F78(&D_00757140, arg0, &D_00757118);
        err = func_00598710(arg0);
        data_006FDED0 = err;
        func_00562D50(err);
        if ((data_006FDED0 == 0x7DC) || (data_006FDED0 == 0x7D6))
        {
            data_006FDED0 = 0x378;
        }
    }
    else
    {
        struct { s32 tr; s32 idx; } iter;
        struct {
            s8 pad00[4];
            char name[0x44];
            s64 uid;
            s32 role;
        } member;
        s32 i = 0;
        iter.tr = arg0;
        iter.idx = 0;
        while (func_005902F0(&iter.tr, &member) != 0 && i < 0x10)
        {
            u8 *elem = (u8 *)&data_00845EB0 + 0x28 + (i * 0x30);
            *(s64 *)elem = member.uid;
            func_005DA918((s32)(elem + 0xC), (s32)member.name, 0x1E);
            switch (member.role)
            {
            case 1:
                *(s32 *)(elem + 8) = 0;
                break;
            case 2:
                *(s32 *)(elem + 8) = 1;
                break;
            case 3:
                *(s32 *)(elem + 8) = 2;
                break;
            case 4:
                *(s32 *)(elem + 8) = 4;
                break;
            case 5:
                *(s32 *)(elem + 8) = 3;
                break;
            }
            i++;
        }
        D_00845ED0 = i;
    }
    data_006FDECC = 1;
}
#endif
