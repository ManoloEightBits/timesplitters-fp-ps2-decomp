#include "common/types.h"

// Functions of 0x0057C000..0x0057FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void Deci2Call(s32, s32 *);      // 0x00572990
void func_00573338();                // 0x00573338
void func_0057BCB8();                // 0x0057BCB8
void func_0057C448();                // 0x0057C448
void func_0057C588(void);                // 0x0057C588
void func_0057C7C0(void);                // 0x0057C7C0
void func_0057CB78();                // 0x0057CB78
void func_0057CCF0(s32);             // 0x0057CCF0
void func_0057CF30();                // 0x0057CF30
void func_0057E3B0();                // 0x0057E3B0

void func_0057C698()
{
    func_0057C448();
    func_0057C588();
    func_0057CB78();
    func_0057CCF0(2);
    func_0057CF30();
    func_00573338();
    func_0057C7C0();
    func_0057BCB8();
    func_0057E3B0();
}

// name: TS2 OPM53 SCUS-97176 symtab sceDeci2Close (deci2.c)
void sceDeci2Close(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    Deci2Call(2, &sp0);
}

// name: TS2 OPM53 SCUS-97176 symtab sceDeci2Poll (deci2.c)
void sceDeci2Poll(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    Deci2Call(4, &sp0);
}

void func_0057E708(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    Deci2Call(0x21, &sp0);
}

// name: TS2 OPM53 SCUS-97176 symtab sceDeci2ExLock (deci2.c)
void sceDeci2ExLock(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    Deci2Call(-8, &sp0);
}

// name: TS2 OPM53 SCUS-97176 symtab sceDeci2ExUnLock (deci2.c)
void sceDeci2ExUnLock(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    Deci2Call(-9, &sp0);
}

void func_0057E820(s32 arg0)
{
    s32 sp0;

    sp0 = arg0;
    Deci2Call(0x10, &sp0);
}

extern s32 data_00700FC4;
s32 func_0057C4A8()
{
    return data_00700FC4;
}

void func_0057C4B8(s32 *, s32, s32);
extern s32 data_00700FA8;
s32 func_0057C550(s32 arg0)
{
    s32 sp0;

    func_0057C4B8(&sp0, data_00700FA8 + (arg0 * 4), 4);
    return sp0;
}

void SetOsdConfigParam(u32 *);
void GetOsdConfigParam(u32 *);
s32 func_0057C758()
{
    u32 sp0;
    u32 sp4;

    GetOsdConfigParam(&sp0);
    sp4 = (sp0 & 0xFFFF1FFF) | 0x2000;
    SetOsdConfigParam(&sp4);
    GetOsdConfigParam(&sp4);
    SetOsdConfigParam(&sp0);
    return ((sp4 >> 0xD) & 7) == 0;
}

s32 func_0057C880(u8 *arg0, u8 *arg1, u32 arg2)
{
    u32 var_a3;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a3 = 0;
    if (arg2 != 0)
    {
        do
        {
            temp_v1 = *var_a1;
            var_a3 += 1;
            var_a1 += 1;
            *var_a0 = temp_v1;
            var_a0 += 1;
        } while (var_a3 < arg2);
    }
    return 0;
}

void func_0057BE40();
void func_0057C9D8()
{
    func_0057BE40();
}

void LoadExecPS2(s32, s32, s32);
s32 func_0057C8C0();
void func_0057C9D8();
extern s32 data_00700CD0;
void func_0057CA50(s32 arg0, s32 arg1)
{
    s32 temp_s0;

    temp_s0 = func_0057C8C0();
    func_0057C9D8();
    LoadExecPS2(temp_s0, arg1, data_00700CD0 + 4);
}

void Exit(s32);
void func_0057C9D8();
void func_0057CA98(s32 arg0)
{
    func_0057C9D8();
    Exit(arg0);
}

s32 func_0057C3E0();
void func_0057C430();
s32 func_0057D608();
s32 func_0057D678()
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = func_0057C3E0();
    temp_s1 = func_0057D608();
    if (temp_s0 != 0)
    {
        func_0057C430();
    }
    return temp_s1;
}

s32 func_0057C3E0();
void func_0057C430();
s32 func_0057D6C0(s32);
s32 func_0057D760(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_0057C3E0();
    temp_s0 = func_0057D6C0(arg0);
    if (temp_s1 != 0)
    {
        func_0057C430();
    }
    return temp_s0;
}

s32 func_0057C3E0();
void func_0057C430();
s32 func_0057D7B0(s32 *, s32 *);
s32 func_0057D800(s32 arg0, s32 arg1)
{
    s32 temp_s0;
    s32 temp_s2;

    temp_s2 = func_0057C3E0();
    temp_s0 = func_0057D7B0((s32 *)arg0, (s32 *)arg1);
    if (temp_s2 != 0)
    {
        func_0057C430();
    }
    return temp_s0;
}

s32 func_0057C3E0();
void func_0057C430();
s32 func_0057D860(s32);
s32 func_0057D910(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_0057C3E0();
    temp_s0 = func_0057D860(arg0);
    if (temp_s1 != 0)
    {
        func_0057C430();
    }
    return temp_s0;
}

s32 func_0057C3E0();
void func_0057C430();
s32 func_0057D960(s32);
s32 func_0057DA28(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_0057C3E0();
    temp_s0 = func_0057D960(arg0);
    if (temp_s1 != 0)
    {
        func_0057C430();
    }
    return temp_s0;
}

s32 func_0057C3E0();
void func_0057C430();
s32 func_0057DB48(s32);
s32 func_0057DB90(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_0057C3E0();
    temp_s0 = func_0057DB48(arg0);
    if (temp_s1 != 0)
    {
        func_0057C430();
    }
    return temp_s0;
}

s32 func_0057C3E0();
void func_0057C430();
s32 func_0057DBE0(s32);
s32 func_0057DC50(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_0057C3E0();
    temp_s0 = func_0057DBE0(arg0);
    if (temp_s1 != 0)
    {
        func_0057C430();
    }
    return temp_s0;
}

s32 func_0057C3E0();
void func_0057C430();
s32 func_0057DCA0(s32, s32, s32, s32);
s32 func_0057DD98(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_s0;
    s32 temp_s4;

    temp_s4 = func_0057C3E0();
    temp_s0 = func_0057DCA0(arg0, arg1, arg2, arg3);
    if (temp_s4 != 0)
    {
        func_0057C430();
    }
    return temp_s0;
}

extern void * data_00701F50;

/* Synthesized from m2c (0x0057D258) */
typedef struct UnkObj57D258
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj57D258;
typedef struct UnkObj57D258_temp_v1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj57D258_temp_v1;

void *func_0057D258(UnkObj57D258 *arg0)
{
    void **temp_v0;
    void *temp_v1;

    temp_v0 = arg0->mField04;
    temp_v1 = arg0->mField00;
    if (temp_v0 != ((void *)0))
    {
        *temp_v0 = temp_v1;
    }
    else
    {
        data_00701F50 = temp_v1;
    }
    if (temp_v1 != ((void *)0))
    {
        ((UnkObj57D258_temp_v1 *)temp_v1)->mField04 = (void **) arg0->mField04;
    }
    arg0->mField04 = ((void *)0);
    return temp_v1;
}

void func_00572990(s32, s32 *);

/* Synthesized from m2c (0x0057E6D8) */
void func_0057E6D8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 sp[7];

    sp[1] = arg1;
    sp[0] = arg0 & 0xFF;
    sp[2] = arg2;
    func_00572990(0x20, &sp[0]);
}

void func_00572980(s32, s32);

/* Synthesized from m2c (0x0057CAC0) */
void func_0057CAC0(s32 arg0, s32 arg1)
{
    func_0057C8C0("", arg0, arg1);
    func_0057C9D8();
    func_00572980(arg0, data_00700CD0 + 4);
}

/* Synthesized from m2c (0x0057C4C8) */
s32 func_0057C4C8(s32 *arg0, s32 *arg1, u32 arg2)
{
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_v1;
    u32 temp_a2;
    u32 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = arg2 >> 2;
    var_a3 = 0;
    if (temp_a2 != 0)
    {
        do
        {
            temp_v1 = *var_a1;
            var_a3 += 1;
            var_a1 = (s32 *)((u8 *)var_a1 + 4);
            *var_a0 = temp_v1;
            var_a0 = (s32 *)((u8 *)var_a0 + 4);
        } while (var_a3 < temp_a2);
    }
    return 0;
}

/* Synthesized from m2c (0x0057C710) */
s32 func_0057C710(s32 *arg0, s32 *arg1, u32 arg2)
{
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_v1;
    u32 temp_a2;
    u32 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = arg2 >> 2;
    var_a3 = 0;
    if (temp_a2 != 0)
    {
        do
        {
            temp_v1 = *var_a1;
            var_a3 += 1;
            var_a1 = (s32 *)((u8 *)var_a1 + 4);
            *var_a0 = temp_v1;
            var_a0 = (s32 *)((u8 *)var_a0 + 4);
        } while (var_a3 < temp_a2);
    }
    return 0;
}

/* Synthesized from m2c (0x0057CB30) */
s32 func_0057CB30(s32 *arg0, s32 *arg1, u32 arg2)
{
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_v1;
    u32 temp_a2;
    u32 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = arg2 >> 2;
    var_a3 = 0;
    if (temp_a2 != 0)
    {
        do
        {
            temp_v1 = *var_a1;
            var_a3 += 1;
            var_a1 = (s32 *)((u8 *)var_a1 + 4);
            *var_a0 = temp_v1;
            var_a0 = (s32 *)((u8 *)var_a0 + 4);
        } while (var_a3 < temp_a2);
    }
    return 0;
}

s32 ExecPS2(s32, s32, s32, s32);

/* Synthesized from m2c (0x0057C9E0) */
s32 func_0057C9E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_0057C8C0("", arg2, arg3);
    func_0057C9D8();
    return ExecPS2(arg0, arg1, arg2, data_00700CD0 + 4);
}

s32 func_005CE360(f32);

/* Synthesized from m2c (0x0057DF88) */
s32 func_0057DF88(f32 fparg0)
{
    return func_005CE360(1.47456e8f / fparg0);
}

/* Synthesized from m2c (0x0057E680) */
typedef struct UnkObj57E680_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
} UnkObj57E680_sp0;

// name: TS2 OPM53 SCUS-97176 symtab sceDeci2ReqSend (deci2.c)
void sceDeci2ReqSend(s32 arg0, s8 arg1)
{
    UnkObj57E680_sp0 sp0;

    sp0.mField00 = arg0;
    sp0.mField04 = (s32) arg1;
    func_00572990(3, &sp0);
    return;
}

/* Synthesized from m2c (0x0057E730) */
typedef struct UnkObj57E730_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj57E730_sp0;

// name: TS2 OPM53 SCUS-97176 symtab sceDeci2ExRecv (deci2.c)
void sceDeci2ExRecv(s32 arg0, s32 arg1, s32 arg2)
{
    UnkObj57E730_sp0 sp0;
    s32 temp_a2;

    temp_a2 = arg2 & 0xFFFF;
    sp0.mField00 = arg0;
    sp0.mField04 = arg1;
    sp0.mField08 = temp_a2;
    func_00572990(-5, &sp0);
    return;
}

/* Synthesized from m2c (0x0057E768) */
typedef struct UnkObj57E768_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj57E768_sp0;

// name: TS2 OPM53 SCUS-97176 symtab sceDeci2ExSend (deci2.c)
void sceDeci2ExSend(s32 arg0, s32 arg1, s32 arg2)
{
    UnkObj57E768_sp0 sp0;
    s32 temp_a2;

    temp_a2 = arg2 & 0xFFFF;
    sp0.mField00 = arg0;
    sp0.mField04 = arg1;
    sp0.mField08 = temp_a2;
    func_00572990(-6, &sp0);
    return;
}

/* Synthesized from m2c (0x0057E7A0) */
typedef struct UnkObj57E7A0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
} UnkObj57E7A0_sp0;

// name: TS2 OPM53 SCUS-97176 symtab sceDeci2ExReqSend (deci2.c)
void sceDeci2ExReqSend(s32 arg0, s8 arg1)
{
    UnkObj57E7A0_sp0 sp0;

    sp0.mField00 = arg0;
    sp0.mField04 = (s32) arg1;
    func_00572990(-7, &sp0);
    return;
}

extern s32 data_00701F70;
extern s32 data_00701F74;
extern char data_00857840;
void func_00575010();
s32 func_0057E9E0(s32);
s32 scePadGetModVersion();
s32 func_00576090(void *, s32, s32);

/* Synthesized from m2c (0x0057E848) */
typedef struct UnkObj57E848_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x24];
    s32 mField4C; /* 0x4C */
} UnkObj57E848_elem;

s32 func_0057E848(s32 arg0)
{
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0_2;

    if (data_00701F70 == 0)
    {
        while (1)
        {
            func_00576090(&data_00857840, 0x80000100, 0);
            var_v0 = 0x10000;
            if (!(((UnkObj57E848_elem *)(u8 *)(&data_00857840))->mField24 == 0))
            {
                break;
            }
            do
            {
                var_v0 -= 1;
            } while (var_v0 != -1);
        }
        while (1)
        {
            func_00576090(&data_00857840 + 0x28, 0x80000101, 0);
            var_v0_2 = 0x10000;
            if (!(((UnkObj57E848_elem *)(u8 *)(&data_00857840))->mField4C == 0))
            {
                break;
            }
            do
            {
                var_v0_2 -= 1;
            } while (var_v0_2 != -1);
        }
        temp_v0_2 = scePadGetModVersion();
        temp_s0 = temp_v0_2 >> 8;
        if (temp_s0 != 4)
        {
            if (data_00701F74 != 0)
            {
                func_00575010("libpad: Module version mismatch ");
                func_00575010("[libpad.a = %d.%d, padman.irx = %d.%d]\n", 4, 0, temp_s0, temp_v0_2 & 0xFF);
            }
            return 0;
        }
        goto block_14;
    }
block_14:
    temp_v0 = func_0057E9E0(arg0);
    data_00701F70 = 1;
    return temp_v0;
}

u32 func_0057C500(s32 *arg0, u32 arg1, s32 arg2)
{
    while (*arg0 != arg2 && (u32)arg0 < arg1)
    {
        arg0++;
    }
    return (u32)arg0 < arg1 ? (u32)arg0 : 0;
}

extern s32 data_00700FB0;
s32 func_0057C540(s32, s32, void *);
void func_0057C688(s32, s32);

/* Synthesized from m2c (0x0057C588) */
typedef struct UnkObj57C588_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj57C588_elem;

void func_0057C588(void)
{
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    u32 var_s0;
    u32 var_s1;

    func_0057C688(((UnkObj57C588_elem *)(u8 *)(&data_00700FB0))->mField00, ((UnkObj57C588_elem *)(u8 *)(&data_00700FB0))->mField04);
    func_0057C688(((UnkObj57C588_elem *)(u8 *)(&data_00700FB0))->mField08, ((UnkObj57C588_elem *)(u8 *)(&data_00700FB0))->mField0C);
    var_s3 = func_0057C540(0x80000000, 0x80080000, func_0057C500);
    var_s1 = var_s3 - 0x20C;
    var_s2 = func_0057C540(0x80000000, 0x80080000, func_0057C4C8);
    var_s0 = var_s2 - 0x168;
    if (var_s1 != var_s0)
    {
        do
        {
            var_v0 = var_s1 < var_s0;
            if (var_v0 != 0)
            {
                var_s3 = func_0057C540(var_s3 + 4, 0x80080000, func_0057C500);
                var_s1 = var_s3 - 0x20C;
            }
            else
            {
                var_s2 = func_0057C540(var_s2 + 4, 0x80080000, func_0057C4C8);
                var_s0 = var_s2 - 0x168;
            }
        } while (var_s1 != var_s0);
    }
    data_00700FA8 = var_s1;
}

extern s32 data_00700FC8;
extern char data_00701770;
void func_005727E0(s32);
void func_0057C6F0(s32, s32);
void func_0057C700(s32, void *, s32);
s32 func_0057C748(s32);

/* Synthesized from m2c (0x0057C7C0) */
typedef struct UnkObj57C7C0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj57C7C0_elem;

void func_0057C7C0(void)
{
    s32 *var_s1;
    s32 temp_a0;
    s32 temp_a1;
    u32 var_s2;

    if (func_0057C758() != 0)
    {
        var_s2 = 2;
        func_0057C6F0(((UnkObj57C7C0_elem *)(u8 *)(&data_00701770))->mField00, ((UnkObj57C7C0_elem *)(u8 *)(&data_00701770))->mField04);
        func_0057C700(0x80074000, &data_00700FC8, 0x7A8);
        func_005727E0(0);
        func_005727E0(2);
        func_0057C6F0(((UnkObj57C7C0_elem *)(u8 *)(&data_00701770))->mField08, ((UnkObj57C7C0_elem *)(u8 *)(&data_00701770))->mField0C);
        var_s1 = &data_00701770 + 0x10;
        do
        {
            temp_a1 = func_0057C748(*var_s1);
            var_s2 += 1;
            temp_a0 = *var_s1;
            var_s1 = var_s1 + 2;
            func_0057C6F0(temp_a0, temp_a1);
        } while (var_s2 < 3U);
    }
}

extern char data_00857200;
extern s32 * data_00857600;

/* Synthesized from m2c (0x0057DFC0) */
typedef struct UnkObj57DFC0_elem
{
    char pad00[0x3F0];
    s32 mField3F0; /* 0x3F0 */
} UnkObj57DFC0_elem;

s32 func_0057DFC0(void)
{
    s32 var_a0;
    void **var_v0;
    void *var_v1;

    var_a0 = 0x3F;
    data_00857600 = &data_00857200;
    var_v0 = &data_00857200 + 0x3F0;
    var_v1 = &data_00857200 + 0x400;
    var_a0 = 0;
    while (var_a0 < 0x40)
    {
        *var_v0 = var_v1;
        var_v0 -= 4;
        var_v1 -= 0x10;
        var_a0++;
    }
    ((UnkObj57DFC0_elem *)(u8 *)(&data_00857200))->mField3F0 = 0;
    return 0;
}

extern s32 data_00701F58;
extern s32 data_00701F5C;
void memset(s32, s32, s32);

/* Synthesized from m2c (0x0057E3D8) */
s32 func_0057E3D8(s32 arg0, s32 arg1)
{
    s32 locked = func_0057C3E0();
    s32 old = data_00701F58;

    data_00701F58 = arg0;
    data_00701F5C = arg1;
    memset(arg0, 0, arg1 * 0x10);
    if (locked != 0)
    {
        func_0057C430();
    }
    return old;
}

extern void func_0057CC50(u32, s32);

void func_0057CCC0(s32 arg0)
{
    func_0057CC50(0xB0001000, arg0);
}



void func_0057CCD0(s32 arg0)
{
    func_0057CC50(0xB0001010, arg0);
}



void func_0057CCE0(s32 arg0)
{
    func_0057CC50(0xB0001020, arg0);
}

typedef struct UnkObj57CF00
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C;
    /* 0x10 */ s32 mField10;
    /* 0x14 */ s32 mField14;
} UnkObj57CF00;

extern volatile UnkObj57CF00 data_00701F38;
extern s32 data_00701F40;

s32 func_0057CF00(void)
{
    if (data_00701F40 < 0)
    {
        return 0x80008001;
    }
    return *(volatile u32 *)0x10001010 & 3;
}

typedef struct UnkObj57D7B0
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C;
    /* 0x10 */ s32 mField10;
    /* 0x14 */ s32 mField14;
} UnkObj57D7B0;


s32 func_0057D7B0(s32 *arg0, s32 *arg1)
{
    volatile UnkObj57D7B0 *p = &data_00701F38;

    if (p->mField08 < 0)
    {
        return 0x80008001;
    }
    if (arg0 != NULL)
    {
        *arg0 = p->mField10;
    }
    if (arg1 != NULL)
    {
        *arg1 = 0x80 - p->mField10;
    }
    return 0;
}



f32 func_0057DF30(u64 arg0)
{
    return 147456000.0f / (f32)arg0;
}

extern char data_00857608[];

void func_0057E3B0(void)
{
    data_00701F58 = 0;
    data_00701F5C = 0;
    memset(data_00857608, 0, 0x200);
}

typedef struct UnkObj57E510
{
    /* 0x00 */ s32 mField00[4];
} UnkObj57E510;


s32 func_0057E510(s32 arg0)
{
    UnkObj57E510 *table;
    u32 count;

    if (arg0 < 0)
    {
        table = data_00857608;
        count = 0x20;
        arg0 &= 0x7FFFFFFF;
    }
    else
    {
        table = data_00701F58;
        count = data_00701F5C;
    }
    if ((u32)arg0 >= count)
    {
        return -0x69;
    }
    table[arg0].mField00[0] = 0;
    return 0;
}

extern s32 data_00701F7C;

s32 func_0057FF48(u32 arg0)
{
    if (arg0 - 0x4123 > 0xC348 && arg0 != 0)
    {
        return 0;
    }
    data_00701F7C = arg0;
    return 1;
}

extern s32 data_00857A80[];
extern s32 func_0057FE20(s32);
extern s32 func_00576270();
extern void func_005754E8(u32);

s32 func_0057EAD8(void)
{
    s32 result;

    if (data_00701F70 == 0)
    {
        return 1;
    }
    func_0057FE20(0);
    data_00857A80[0] = 0xF;
    if (func_00576270(&data_00857840, 1, 0, data_00857A80, 0x80, data_00857A80, 0x80, 0, 0) < 0)
    {
        return 0;
    }
    func_005754E8(0x80000019);
    result = data_00857A80[3];
    if (result == 1)
    {
        data_00701F70 = 0;
    }
    data_00701F7C = 0;
    return result;
}
