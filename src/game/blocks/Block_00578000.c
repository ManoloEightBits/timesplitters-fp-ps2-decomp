#include "common/types.h"

void func_005D7F08(void *, s32, s32);
extern s32 data_00700950;
extern s32 data_00853F28;
// name: TS2 OPM53 SCUS-97176 symtab sceSifLoadFileReset (eeloadfile.c)
s32 sceSifLoadFileReset()
{
    data_00700950 = -1;
    func_005D7F08(&data_00853F28, 0, 4);
    return 0;
}

s32 func_0057BDA0(s32);
s32 func_0057BDB0(s32 arg0)
{
    if ((u32) (arg0 - 0xD) >= 0x23U)
    {
        return -1;
    }
    return func_0057BDA0(arg0);
}

/* Synthesized from m2c (0x0057BC60) */
s32 func_0057BC60(s32 *arg0, s32 *arg1, u32 arg2)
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

extern s32 data_0070094C;
extern s32 data_00853B40;
extern s32 data_00853B80;
extern s32 data_00853BC0;
s32 func_00576270(void *, s32, s32, s32 *, s32, s32 *, s32, s32, s32);

/* Synthesized from m2c (0x0057A750) */
// name: TS2 OPM53 SCUS-97176 symtab sceSifFreeSysMemory (iopheap.c)
s32 sceSifFreeSysMemory(s32 arg0)
{
    if (data_0070094C < 0)
    {
        return 0;
    }
    data_00853BC0 = arg0;
    if (func_00576270(&data_00853B40, 2, 0, &data_00853BC0, 4, &data_00853B80, 4, 0, 0) < 0)
    {
        return -1;
    }
    return data_00853B80;
}

s32 sceSifGetReg(s32);
void func_005729E0();
void func_0057E568(s32, s32);

/* Synthesized from m2c (0x0057BA08) */
s32 func_0057BA08(void)
{
    if (sceSifGetReg(4) & 0x40000)
    {
        func_005729E0();
        func_0057E568(1, 1);
        func_0057E568(0, 1);
        return 1;
    }
    return 0;
}

s32 func_00578798();

/* Synthesized from m2c (0x00578948) */
s32 func_00578948(s32 arg0)
{
    return func_00578798(arg0, 6);
}

/* Synthesized from m2c (0x00578B20) */
s32 func_00578B20(s32 arg0)
{
    return func_00578798(arg0, 8);
}

/* Synthesized from m2c (0x00578EF0) */
s32 func_00578EF0(s32 arg0)
{
    return func_00578798(arg0, 0x10);
}

/* Synthesized from m2c (0x005798A8) */
s32 func_005798A8(s32 arg0)
{
    return func_00578798(arg0, 0x12);
}

/* Synthesized from m2c (0x00579CF8) */
s32 func_00579CF8(s32 arg0)
{
    return func_00578798(arg0, 0x15);
}

s32 func_0057ACF0();

/* Synthesized from m2c (0x0057B2E0) */
s32 func_0057B2E0(void)
{
    return func_0057ACF0();
}

s32 func_0057B300();

/* Synthesized from m2c (0x0057B548) */
// name: TS2 OPM53 SCUS-97176 symtab sceSifLoadStartModule (eeloadfile.c)
s32 sceSifLoadStartModule(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    return func_0057B300(arg0, arg1, arg2, arg3, 0);
}

s32 func_0057B568();

/* Synthesized from m2c (0x0057B670) */
// name: TS2 OPM53 SCUS-97176 symtab sceSifLoadElfPart (eeloadfile.c)
s32 sceSifLoadElfPart(s32 arg0, s32 arg1, s32 arg2)
{
    return func_0057B568(arg0, arg1, arg2, 1);
}

/* Synthesized from m2c (0x0057B690) */
// name: TS2 OPM53 SCUS-97176 symtab sceSifLoadElf (eeloadfile.c)
s32 sceSifLoadElf(s32 arg0, s32 arg1)
{
    return func_0057B568(arg0, "all", arg1, 1);
}

void func_0057C080();
extern s32 data_00700C88;
void SetVTLBRefillHandler(s32, void *);

/* Synthesized from m2c (0x0057BB68) */
s32 func_0057BB68(s32 arg0)
{
    data_00700C88 = arg0;
    SetVTLBRefillHandler(1, func_0057C080);
    SetVTLBRefillHandler(2, func_0057C080);
    SetVTLBRefillHandler(3, func_0057C080);
    return arg0;
}

/* Synthesized from m2c (0x0057B2C0) */
void func_0057B2C0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 sp0;

    func_0057ACF0(arg0, arg1, arg2, &sp0);
    return;
}

/* Synthesized from m2c (0x0057B528) */
// name: TS2 OPM53 SCUS-97176 symtab sceSifLoadModule (eeloadfile.c)
void sceSifLoadModule(s32 arg0, s32 arg1, s32 arg2)
{
    s32 sp0;

    func_0057B300(arg0, arg1, arg2, &sp0, 0);
    return;
}

extern s32 data_00700894;
extern s32 * data_00700954;
s32 func_005D7CC0(void *, void *, s32);

/* Synthesized from m2c (0x0057AC28) */
s32 func_0057AC28(void)
{
    s32 differ = 0;
    char *version = &data_00700894;

    if (func_005D7CC0(&data_00853F28, version, 4) != 0 && func_005D7CC0(&data_00853F28, data_00700954, 4) != 0)
    {
        differ = func_005D7CC0(version, data_00700954, 4) != 0;
    }
    return differ;
}

s32 func_0057A750();

/* Synthesized from m2c (0x0057A7C8) */
s32 func_0057A7C8(void)
{
    return func_0057A750();
}

s32 func_005729C0();
void func_005729D0();
void func_0057BE80();

/* Synthesized from m2c (0x0057BE40) */
void func_0057BE40(void)
{
    if (func_005729C0() == 0x02000000)
    {
        ((s32 (*)())func_0057BE80)();
        return;
    }
    ((s32 (*)())func_005729D0)();
    return;
}

u32 func_0057A948(void)
{
    if (data_0070094C < 0)
    {
        return 0;
    }
    if (func_00576270(&data_00853B40, 6, 0, NULL, 0, &data_00853B80, 4, 0, 0) < 0)
    {
        return 0xFFFFFFFF;
    }
    return data_00853B80;
}



u32 func_0057A9B8(void)
{
    if (data_0070094C < 0)
    {
        return 0;
    }
    if (func_00576270(&data_00853B40, 7, 0, NULL, 0, &data_00853B80, 4, 0, 0) < 0)
    {
        return 0xFFFFFFFF;
    }
    return data_00853B80;
}

u32 func_0057A8D8(void)
{
    if (data_0070094C < 0)
    {
        return 0;
    }
    if (func_00576270(&data_00853B40, 5, 0, NULL, 0, &data_00853B80, 4, 0, 0) < 0)
    {
        return 0xFFFFFFFF;
    }
    return data_00853B80;
}
