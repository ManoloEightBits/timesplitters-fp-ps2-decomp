#include "common/types.h"

// Functions of 0x00574000..0x00577FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00850898;

void *func_00575178()
{
    return &data_00850898;
}

/* Synthesized from m2c (0x00575110) */
typedef struct UnkObj575110
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj575110;
typedef struct UnkObj575110_arg1
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj575110_arg1;

void func_00575110(UnkObj575110 *arg0, UnkObj575110_arg1 *arg1)
{
    *(s32 *)((arg0->mField10 * 4) + arg1->mField1C) = arg0->mField14;
}

/* Synthesized from m2c (0x00575130) */
typedef struct UnkObj575130
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj575130;
typedef struct UnkObj575130_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj575130_arg1;

void func_00575130(UnkObj575130 *arg0, UnkObj575130_arg1 *arg1)
{
    arg1->mField08 = (s32) arg0->mField10;
}

/* Synthesized from m2c (0x00575B58) */
typedef struct UnkObj575B58
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj575B58;

void func_00575B58(UnkObj575B58 *arg0)
{
    arg0->mField18 = 0;
    arg0->mField10 = (s32) (arg0->mField10 & 0xFFFFFFFE);
}

void func_00573DC0(s32);
s32 func_00574E80(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg2 != 0)
    {
        func_00573DC0(arg2);
    }
    return 1;
}

void func_00573E70(s32);
s32 func_00574EA8(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg2 != 0)
    {
        func_00573E70(arg2);
    }
    return 1;
}

extern s32 data_008508A4;
extern s32 data_008508AC;
void func_005754E8(s32 arg0)
{
    if (arg0 < 0)
    {
        *(s32 *)(((arg0 & 0x7FFFFFFF) * 0xC) + data_008508A4) = 0;
        return;
    }
    *(s32 *)((arg0 * 0xC) + data_008508AC) = 0;
}

void sceSifExitCmd(void);
extern s32 data_007008AC;
// name: TS2 OPM53 SCUS-97176 symtab sceSifExitRpc (sifrpc.c)
void sceSifExitRpc()
{
    sceSifExitCmd();
    data_007008AC = 0;
}

s32 isceSifSendCmd(s32, s32, s32, s32, s32, s32);
s32 func_00575F80(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    return (isceSifSendCmd(0x80000008, arg3, 0x40, 0, 0, 0) != 0) ? 0 : 0x800;
}

void WaitSema(s32);
void func_00577030(void);
extern s32 data_0070093C;
s32 func_00577088()
{
    func_00577030();
    WaitSema(data_0070093C);
    return 0;
}

void func_005D7F08(void *, s32, s32);
extern s32 data_00700934;
extern s32 data_00853A68;
// name: TS2 OPM53 SCUS-97176 symtab sceFsReset (filestub.c)
s32 sceFsReset()
{
    data_00700934 = 0;
    func_005D7F08(&data_00853A68, 0, 4);
    return 0;
}

/* Synthesized from m2c (0x00576470) */
typedef struct UnkObj576470
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj576470;
typedef struct UnkObj576470_temp_a1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj576470_temp_a1;

// name: TS2 OPM53 SCUS-97176 symtab sceSifCheckStatRpc (sifrpc.c)
s32 sceSifCheckStatRpc(UnkObj576470 *arg0)
{
    void *temp_a1;

    temp_a1 = arg0->mField00;
    if ((temp_a1 == ((void *)0)) || (arg0->mField04 != ((UnkObj576470_temp_a1 *)temp_a1)->mField18) || !(((UnkObj576470_temp_a1 *)temp_a1)->mField10 & 1))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x00575CB8) */
typedef struct UnkObj575CB8_arg3
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj575CB8_arg3;

s32 func_00575CB8(s32 arg0, s32 arg1, s32 arg2, UnkObj575CB8_arg3 *arg3)
{
    return (isceSifSendCmd(0x80000008, arg3, 0x40, arg3->mField24, arg3->mField28, arg3->mField2C) != 0) ? 0 : 0x800;
}

/* Synthesized from m2c (0x00575440) */
typedef struct UnkObj575440_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj575440_elem;

s32 func_00575440(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = ((UnkObj575440_elem *)(u8 *)(&data_00850898))->mField14;
    ((UnkObj575440_elem *)(u8 *)(&data_00850898))->mField14 = arg0;
    ((UnkObj575440_elem *)(u8 *)(&data_00850898))->mField18 = arg1;
    return temp_v0;
}

/* Synthesized from m2c (0x00575458) */
typedef struct UnkObj575458_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj575458_elem;

s32 func_00575458(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = ((UnkObj575458_elem *)(u8 *)(&data_00850898))->mField0C;
    ((UnkObj575458_elem *)(u8 *)(&data_00850898))->mField0C = arg0;
    ((UnkObj575458_elem *)(u8 *)(&data_00850898))->mField10 = arg1;
    return temp_v0;
}

extern char data_00850A40;

/* Synthesized from m2c (0x00575140) */
s32 func_00575140(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_00850A40);
}

/* Synthesized from m2c (0x00575158) */
s32 func_00575158(s32 arg0, s32 arg1)
{
    *(s32 *)((arg0 * 4) + (u8 *)&data_00850A40) = arg1;
    return arg1;
}

extern s32 data_007008A8;
extern s32 data_00850894;
s32 RemoveDmacHandler(s32, s32);
s32 DisableDmac(s32);

/* Synthesized from m2c (0x00575408) */
// name: TS2 OPM53 SCUS-97176 symtab sceSifExitCmd (sifcmd.c)
void sceSifExitCmd(void)
{
    DisableDmac(5);
    RemoveDmacHandler(5, data_00850894);
    data_007008A8 = 0;
    return;
}

s32 func_0057C3E0();
void func_0057C430();

/* Synthesized from m2c (0x00576618) */
typedef struct UnkObj576618
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj576618;
typedef struct UnkObj576618_arg1
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj576618_arg1;
typedef struct UnkObj576618_var_s0
{
    char pad00[0x38];
    void *mField38; /* 0x38 */
} UnkObj576618_var_s0;

// name: TS2 OPM53 SCUS-97176 symtab sceSifRemoveRpc (sifrpc.c)
void *sceSifRemoveRpc(UnkObj576618 *arg0, UnkObj576618_arg1 *arg1)
{
    void *temp_v0;
    void *var_s0;
    void *var_v1;

    func_0057C3E0();
    var_s0 = arg1->mField08;
    if (var_s0 == arg0)
    {
        arg1->mField08 = (void *) ((UnkObj576618_var_s0 *)var_s0)->mField38;
    }
    else
    {
        if (var_s0 != ((void *)0))
        {
            var_v1 = ((UnkObj576618_var_s0 *)var_s0)->mField38;
            if (var_v1 != arg0)
            {
                while (1)
                {
                    var_s0 = var_v1;
                    if (var_s0 != ((void *)0))
                    {
                        temp_v0 = ((UnkObj576618_var_s0 *)var_s0)->mField38;
                        var_v1 = temp_v0;
                        if (temp_v0 == arg0)
                        {
                            goto block_7;
                        }
                        continue;
                    }
                    break;
                }
            }
            else
            {
block_7:
                ((UnkObj576618_var_s0 *)var_s0)->mField38 = (s32) arg0->mField38;
            }
        }
    }
    func_0057C430();
    return var_s0;
    return;
}

/* Synthesized from m2c (0x00576740) */
typedef struct UnkObj576740
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    void *mField0C; /* 0x0C */
} UnkObj576740;
typedef struct UnkObj576740_temp_s1
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
} UnkObj576740_temp_s1;

// name: TS2 OPM53 SCUS-97176 symtab sceSifGetNextRequest (sifrpc.c)
void *sceSifGetNextRequest(UnkObj576740 *arg0)
{
    void *temp_s1;

    func_0057C3E0();
    temp_s1 = arg0->mField0C;
    if (temp_s1 == ((void *)0))
    {
        arg0->mField04 = 0;
    }
    else
    {
        arg0->mField04 = 1;
        arg0->mField0C = (void *) ((UnkObj576740_temp_s1 *)temp_s1)->mField3C;
    }
    func_0057C430();
    return temp_s1;
    return;
}

u32 func_00576270(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_005735D8(s32);

/* Synthesized from m2c (0x00576B18) */
u32 func_00576B18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8)
{
    s32 sp10;
    s32 sp14;
    s32 var_s1;
    s32 var_s2;
    u32 temp_s0;

    var_s2 = 0;
    var_s1 = 1;
    sp10 = arg0;
    sp14 = arg1;
    do
    {
        temp_s0 = func_00576270(sp10, sp14, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0) >> 0x1F;
        if (!((temp_s0 != 0) && (arg_sp8 == 0)))
        {
            break;
        }
        func_005735D8(var_s1 * 0x3E8);
        if (var_s1 < 0x7F)
        {
            var_s1 *= 2;
        }
        var_s2 += 1;
    } while (var_s2 < 0x65);
    return temp_s0;
}

extern s32 data_00700894;
extern s32 * data_00700948;
s32 func_005D7CC0(void *, void *, s32);

/* Synthesized from m2c (0x005773B8) */
s32 func_005773B8(void)
{
    s32 differ = 0;
    char *version = &data_00700894;

    if (func_005D7CC0(&data_00853A68, version, 4) != 0 && func_005D7CC0(&data_00853A68, data_00700948, 4) != 0)
    {
        differ = func_005D7CC0(version, data_00700948, 4) != 0;
    }
    return differ;
}

/* Synthesized from m2c (0x00575B78) */
typedef struct UnkObj575B78
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x8];
    s32 mField24; /* 0x24 */
} UnkObj575B78;

s32 func_00575B78(UnkObj575B78 *arg0)
{
    s32 index = arg0->mField24 % arg0->mField18;
    s32 entry = (s32)arg0->mField14 + index * 0x40;

    arg0->mField24 = index + 1;
    return entry;
}

extern s32 data_00700940;
extern s32 data_00700944;
s32 func_00572560(void *);

/* Synthesized from m2c (0x005769A0) */
typedef struct UnkObj5769A0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 *mField14; /* 0x14 */
    char pad18[0x8];
} UnkObj5769A0_sp0;

void func_005769A0(void)
{
    UnkObj5769A0_sp0 sp0;

    if (data_00700940 == -1)
    {
        sp0.mField14 = "SceStdioIobSema";
        sp0.mField08 = 1;
        sp0.mField04 = 1;
        data_00700940 = func_00572560(&sp0);
        sp0.mField14 = "SceStdioQueSema";
        data_00700944 = func_00572560(&sp0);
    }
}

/* Synthesized from m2c (0x00577030) */
typedef struct UnkObj577030_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 *mField14; /* 0x14 */
    char pad18[0x8];
} UnkObj577030_sp0;

void func_00577030(void)
{
    UnkObj577030_sp0 sp0;

    if (data_0070093C == -1)
    {
        sp0.mField04 = 1;
        sp0.mField14 = "SceStdioFioSema";
        sp0.mField08 = 1;
        sp0.mField04 = 1;
        data_0070093C = func_00572560(&sp0);
    }
}

extern void SignalSema(s32);

void func_005770B8(void)
{
    SignalSema(data_0070093C);
}

extern void func_00574110(void (*)(), void *, u32, s32, s32);

s32 func_00574FA0(s32 arg0, s32 arg1)
{
    s32 value = 0;
    s32 locked = func_0057C3E0();

    func_00574110(func_00574E80, &value, 0xFFFFFFFF, arg0, arg1);
    if (locked)
    {
        func_0057C430();
    }
}

typedef struct UnkObj575FC0
{
    /* 0x00 */ u8 mField00[0x14];
    /* 0x14 */ s32 mField14;
    /* 0x18 */ s32 mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ u32 mField20;
    /* 0x24 */ s32 mField24;
    /* 0x28 */ s32 mField28;
} UnkObj575FC0;

extern s32 *func_00575F30(s32, s32);
extern void func_0057E1A0(s32, void *, void *);

void func_00575FC0(UnkObj575FC0 *arg0, s32 arg1)
{
    UnkObj575FC0 *reply = func_00575B78(arg1);
    s32 *found;
    s32 c, d;

    d = arg0->mField14;
    c = arg0->mField1C;
    reply->mField1C = c;
    reply->mField14 = d;
    reply->mField20 = 0x80000009;
    found = func_00575F30(arg0->mField20, arg1);
    if (found == NULL)
    {
        reply->mField24 = 0;
        reply->mField28 = 0;
    }
    else
    {
        reply->mField24 = (s32)found;
        reply->mField28 = found[2];
    }
    if (isceSifSendCmd(0x80000008, reply, 0x40, 0, 0, 0) == 0)
    {
        func_0057E1A0(0x800, func_00575F80, reply);
    }
}
