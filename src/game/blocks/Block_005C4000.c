#include "common/types.h"

// Functions of 0x005C4000..0x005C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00575010(const char *); // 0x00575010

s32 func_005C7898()
{
    func_00575010("sceCdChgSys: Illegal_function_call\n");
    return 2;
}

void func_005C5D60();
extern s32 data_008635C0;
extern s32 data_00863600;
extern s32 data_00863618;
void sceSifRpcLoop(void *);
s32 GetThreadId();
void sceSifInitRpc(s32);
void sceSifSetRpcQueue(void *, s32);
void sceSifRegisterRpc(void *, s32, void *, void *, s32, s32, void *);

/* Synthesized from m2c (0x005C5CF0) */
void func_005C5CF0(void)
{
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&data_00863600, GetThreadId());
    sceSifRegisterRpc(&data_00863618, 0x80000704, func_005C5D60, &data_008635C0, 0, 0, &data_00863600);
    sceSifRpcLoop(&data_00863600);
}

extern s32 data_007031A0;
extern s32 data_00704300;

/* Synthesized from m2c (0x005C73A8) */
// name: TS2 OPM53 SCUS-97176 symtab sceCdGetReadPos (../eecdvd.c)
s32 sceCdGetReadPos(void)
{
    if (data_007031A0 == 1)
    {
        return *(s32 *)((s32) &data_00704300 | 0x20000000);
    }
    return 0;
}

s32 func_005C75B8();

/* Synthesized from m2c (0x005C7650) */
s32 func_005C7650(void)
{
    s32 temp_v0;

    temp_v0 = func_005C75B8();
    return (~temp_v0 == 0) ? 0 : temp_v0;
}

extern s8 data_00704D10;
s32 func_005776B0(const char *, s32);
void func_00577940(s32);
void func_00577CF8(s32, s8 *, s32);

/* Synthesized from m2c (0x005C7F50) */
s8 *func_005C7F50(void)
{
    s32 temp_v0;

    if (data_00704D10 == 0)
    {
        temp_v0 = func_005776B0("rom0:ROMVER", 1);
        if (temp_v0 >= 0)
        {
            func_00577CF8(temp_v0, &data_00704D10, 0xE);
            func_00577940(temp_v0);
        }
    }
    return &data_00704D10;
}

s32 func_005C6460();

/* Synthesized from m2c (0x005C6760) */
s32 func_005C6760(s32 arg0, s32 arg1)
{
    return func_005C6460(arg0, arg1, 0);
}

extern s32 data_00704CF4;
extern s32 data_00863918;
s32 func_005C7DE8();

/* Synthesized from m2c (0x005C7A70) */
s32 func_005C7A70(s32 arg0, s32 arg1, s32 arg2)
{
    data_00704CF4 = 0;
    return func_005C7DE8(arg0, arg1, arg2, 5, &data_00863918);
}

/* Synthesized from m2c (0x005C7AA0) */
s32 func_005C7AA0(s32 arg0, s32 arg1)
{
    data_00704CF4 = 1;
    return func_005C7DE8(arg0, 0, 0, 1, arg1);
}

/* Synthesized from m2c (0x005C7AD8) */
s32 func_005C7AD8(s32 arg0)
{
    return func_005C7DE8(arg0, 0, 0, 9, &data_00863918);
}

/* Synthesized from m2c (0x005C7B08) */
s32 func_005C7B08(s32 arg0)
{
    return func_005C7DE8(arg0, 0, 0, 4, &data_00863918);
}

/* Synthesized from m2c (0x005C7B38) */
s32 func_005C7B38(void)
{
    data_00704CF4 = 0;
    return func_005C7DE8(0, 0, 0, 3, &data_00863918);
}

extern s32 data_00703150;

/* Synthesized from m2c (0x005C7CF8) */
s32 func_005C7CF8(void)
{
    data_00704CF4 = 0;
    if (data_00703150 > 0)
    {
        func_00575010("sceCdStPause call\n");
    }
    return func_005C7DE8(0, 0, 0, 7, &data_00863918);
}

/* Synthesized from m2c (0x005C7DA0) */
s32 func_005C7DA0(void)
{
    if (data_00703150 > 0)
    {
        func_00575010("sceCdStStat call\n");
    }
    return func_005C7DE8(0, 0, 0, 6, &data_00863918);
}

/* Synthesized from m2c (0x005C7FC0) */
typedef struct UnkObj5C7FC0_elem
{
    s8 mField00; /* 0x00 */
    char pad01[0x3];
    s8 mField04; /* 0x04 */
} UnkObj5C7FC0_elem;

s32 func_005C7FC0(void)
{
    if (((UnkObj5C7FC0_elem *)(u8 *)(&data_00704D10))->mField00 == 0)
    {
        func_005C7F50();
    }
    return ((UnkObj5C7FC0_elem *)(u8 *)(&data_00704D10))->mField04 == 0x54;
}

void func_005C6390();
extern s32 data_00703164;
extern s32 data_00703188;
void func_00575470(s32, void *, s32);
s32 func_0057C3E0();
void func_0057C430();

/* Synthesized from m2c (0x005C63E8) */
s32 func_005C63E8(void)
{
    s32 temp_s0;

    data_00703164 = 1;
    temp_s0 = func_0057C3E0();
    func_00575470(0x80000012, func_005C6390, 0);
    if (temp_s0 != 0)
    {
        func_0057C430();
    }
    data_00703164 = 0;
    data_00703188 = 1;
    return 1;
}

extern s32 data_00704CC0;
void func_005735D8(s32);
s32 sceSifCheckStatRpc(void *);

/* Synthesized from m2c (0x005C6A10) */
s32 func_005C6A10(s32 arg0)
{
    if (arg0 == 0)
    {
        if (data_00703150 > 0)
        {
            func_00575010("S cmd wait\n");
        }
        while (1)
        {
            if (!(sceSifCheckStatRpc(&data_00704CC0) != 0))
            {
                break;

            }
            func_005735D8(0xFA0);
        }
        return 0;
    }
    return sceSifCheckStatRpc(&data_00704CC0);
}

extern s32 data_00703154;
extern s32 data_00703160;
extern s32 data_00703168;
extern s32 data_0070316C;
extern s32 data_00703170;
void func_00572570(s32);
void func_00572580(s32);
void func_005754E8(s32);

/* Synthesized from m2c (0x005C6270) */
void func_005C6270(void)
{
    s32 temp_s0;

    if (data_00703154 != 0)
    {
        data_007031A0 = -1;
        do {
            func_00572580(data_00703160);
        } while (0);
    }
    else
    {
    }
    ((s32 (*)(s32))func_00572570)(data_00703168);
    ((s32 (*)(s32))func_00572570)(data_0070316C);
    func_00572570(data_00703170);
    func_00572570(data_00703160);
    temp_s0 = func_0057C3E0();
    func_005754E8(0x80000012);
    if (temp_s0 != 0)
    {
        func_0057C430();
    }
}

extern s32 data_00704340;
extern s32 data_00704780;
extern s32 data_00704CE8;
extern s32 data_00704CEC;
extern s32 data_00704CF0;
void func_00575838(s32 *, s32);
s32 func_00576270(void *, s32, s32, s32 *, s32, void *, s32, s32, s32);
s32 func_005C6A80(s32);

/* Synthesized from m2c (0x005C77C8) */
s32 func_005C77C8(s32 arg0)
{
    s32 *message = &data_00704780;
    s32 result;

    if (func_005C6A80(0x22) == 0)
    {
        return 0;
    }
    *message = arg0;
    func_00575838(message, 4);
    if (func_00576270(&data_00704CC0, data_00704CE8, 0, message, data_00704CEC, &data_00704340, data_00704CF0, 0, 0) < 0)
    {
        func_00572580(data_0070316C);
        return 0;
    }
    result = *(s32 *)((s32)&data_00704340 | 0x20000000);
    func_00572580(data_0070316C);
    return result;
}

/* Synthesized from m2c (0x005C7D48) */
void func_005C7D48(void)
{
    data_00704CF4 = 1;
    if (data_00703150 > 0)
    {
        func_00575010("sceCdStResume call\n");
    }
    do {
        func_005C7DE8(0, 0, 0, 8, &data_00863918);
    } while (0);
}
