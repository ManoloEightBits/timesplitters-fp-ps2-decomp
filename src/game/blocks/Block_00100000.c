#include "common/types.h"

// Functions of 0x00100000..0x00103FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0060CDA8;
extern s32 data_0060CDAC;
extern s32 data_0060CDCC;
extern s32 data_0060CDD0;
extern s32 data_0060CDD4;
extern s32 data_0060CDD8;
extern s32 data_0060CDDC;
extern s32 data_0060CDE0;

s32 func_00100A00()
{
    return data_0060CDA8;
}

s32 func_00100A28()
{
    return data_0060CDAC;
}

s32 func_00100A50()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_0060CDAC == 9)
    {
        var_v0 = data_0060CDA8 == 0x10;
    }
    return var_v0;
}

void func_00100A90()
{
}

void func_00100AB0()
{
}

s32 func_00101F58()
{
    data_0060CDCC = 1;
    return 1;
}

s32 func_00101F88()
{
    data_0060CDD0 = 1;
    return 1;
}

s32 func_00101FB8()
{
    data_0060CDD4 = 0;
    return 1;
}

s32 func_00101FE0()
{
    data_0060CDD8 = 1;
    return 1;
}

s32 func_00102010()
{
    data_0060CDDC = 1;
    return 1;
}

s32 func_00102040()
{
    data_0060CDE0 = 1;
    return 1;
}

extern s32 data_0060CD10;
s8 func_0014A1A8();

/* Synthesized from m2c (0x00101250) */
typedef struct UnkObj101250_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x3F];
    s8 mField93; /* 0x93 */
} UnkObj101250_elem;

s32 func_00101250(void)
{
    ((UnkObj101250_elem *)(u8 *)(&data_0060CD10))->mField50 = (s32) (((UnkObj101250_elem *)(u8 *)(&data_0060CD10))->mField50 | 0x20000000);
    ((UnkObj101250_elem *)(u8 *)(&data_0060CD10))->mField93 = func_0014A1A8();
    return 1;
}

s8 func_005D5378();

/* Synthesized from m2c (0x00101DA8) */
typedef struct UnkObj101DA8_elem
{
    char pad00[0x4F];
    s8 mField4F; /* 0x4F */
    s32 mField50; /* 0x50 */
    char pad54[0x43];
    s8 mField97; /* 0x97 */
} UnkObj101DA8_elem;

s32 func_00101DA8(void)
{
    ((UnkObj101DA8_elem *)(u8 *)(&data_0060CD10))->mField50 = (s32) (((UnkObj101DA8_elem *)(u8 *)(&data_0060CD10))->mField50 | 0x800000);
    ((UnkObj101DA8_elem *)(u8 *)(&data_0060CD10))->mField97 = func_005D5378();
    ((UnkObj101DA8_elem *)(u8 *)(&data_0060CD10))->mField4F = 1;
    return 1;
}

extern s32 data_0060CD0C;
extern s32 data_0066EBB4;
extern s32 data_0066EBB8;
void func_0010257C(s32);
void bossMakeAll();
void func_00104068();
void func_001040C0();
void func_00105138();
void func_0013E830(void *);
void func_002E46F0(s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00100690) */
typedef struct UnkObj100690_elem
{
    char pad00[0x4C];
    s8 mField4C; /* 0x4C */
} UnkObj100690_elem;

void func_00100690(void)
{
    func_00104068();
    bossMakeAll();
    func_005D7F08(&data_0060CD10, 0, 0x98);
    func_002E46F0(data_0066EBB4, data_0066EBB8);
    func_0013E830(&data_0060CD10);
    if (((UnkObj100690_elem *)(u8 *)(&data_0060CD10))->mField4C != 0x67)
    {
        data_0060CD0C = 0;
        func_00105138();
    }
    func_001040C0();
    func_0010257C(1);
}

extern s32 data_0060CDC4;
s32 func_005D7CC0();

/* Synthesized from m2c (0x00101EC8) */
s32 func_00101EC8(s32 arg0)
{
    if (func_005D7CC0(arg0, "server", 7) == 0)
    {
        data_0060CDC4 = 1;
    }
    else
    {
        data_0060CDC4 = 0;
    }
    return 1;
}

extern char data_00780030;

/* Synthesized from m2c (0x00102240) */
s32 func_00102240(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_00780030);
}

extern s32 data_0066EBBC;
void SignalSema(s32);
void func_00103E10();
void func_002C65F0();
void func_002C68B0();
void func_002CB030();
void func_002CF490();
void func_0057EAD8();

/* Synthesized from m2c (0x00100910) */
void func_00100910(void)
{
    func_002C68B0();
    func_002C65F0();
    func_002CF490();
    func_002CB030();
    func_00103E10();
    func_0057EAD8();
    SignalSema(data_0066EBBC);
}

extern s8 data_0060CD5C;

/* Synthesized from m2c (0x00101210) */
s32 func_00101210(void)
{
    data_0060CD5C = func_005D5378();
    return 1;
}

/* Synthesized from m2c (0x001012A0) */
typedef struct UnkObj1012A0_elem
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj1012A0_elem;

s32 func_001012A0(void)
{
    s8 temp_v0;

    temp_v0 = func_005D5378();
    ((UnkObj1012A0_elem *)(u8 *)(&data_0060CD10))->mField00 = temp_v0;
    ((UnkObj1012A0_elem *)(u8 *)(&data_0060CD10))->mField01 = temp_v0;
    return 1;
}

extern s8 data_0060CD12;

/* Synthesized from m2c (0x001012E8) */
s32 func_001012E8(void)
{
    data_0060CD12 = func_005D5378();
    return 1;
}

void func_00100508();            // 0x00100508
void func_00104510();            // 0x00104510
void func_00107650(void *, s32); // 0x00107650
void func_00109DB0();            // 0x00109DB0
void func_0010EFF8();            // 0x0010EFF8
void func_00112228();            // 0x00112228
void func_00112828();            // 0x00112828
void func_001224C8();            // 0x001224C8
void func_00136368();            // 0x00136368
void func_001421E0();            // 0x001421E0
void func_001631A8();            // 0x001631A8
void func_0018B7D8();            // 0x0018B7D8
void func_00199728();            // 0x00199728
void func_001A2070();            // 0x001A2070
void func_001A44A8();            // 0x001A44A8
void func_001A73E8();            // 0x001A73E8
void func_001A8820();            // 0x001A8820
void func_001B5388();            // 0x001B5388
void func_001BB5C8();            // 0x001BB5C8
void func_001D0A80();            // 0x001D0A80
void func_001FAB10();            // 0x001FAB10
void func_00277E78(s32);         // 0x00277E78
void trigMake();            // 0x00277FC8
void func_0027BF18();            // 0x0027BF18
void func_002AAA40();            // 0x002AAA40
void func_002CB8B8();            // 0x002CB8B8
void func_002CF2F8();            // 0x002CF2F8
void func_002CF920();            // 0x002CF920
void func_002E4520();            // 0x002E4520
void func_002E45F0();            // 0x002E45F0
void func_002E9620();            // 0x002E9620
void func_003062F0();            // 0x003062F0
void func_0039CEA8();            // 0x0039CEA8
void func_0044BCE0();            // 0x0044BCE0
void func_004F00E8();            // 0x004F00E8
void func_00580750(void *);      // 0x00580750
extern s32 data_00669330;
extern s32 data_00873A80;

// name: TS2 OPM53 SCUS-97176 symtab bossMakeAll (boss/boss.c)
void bossMakeAll()
{
    func_00100508();
    func_00104510();
    trigMake();
    func_00580750(&data_00669330);
    func_00107650(&data_00873A80, 0x01787C00);
    func_002CF920();
    func_00136368();
    func_001224C8();
    func_0010EFF8();
    func_002E4520();
    func_00112228();
    func_00112828();
    func_001631A8();
    func_002CF2F8();
    func_001FAB10();
    func_002CB8B8();
    func_004F00E8();
    func_003062F0();
    func_00109DB0();
    func_001421E0();
    func_0044BCE0();
    func_0018B7D8();
    func_001A44A8();
    func_001A8820();
    func_0039CEA8();
    func_001BB5C8();
    func_00199728();
    func_001A2070();
    func_001D0A80();
    func_001A73E8();
    func_001B5388();
    func_002E45F0();
    func_002AAA40();
    func_002E9620();
    func_0027BF18();
    func_00277E78(1);
}

void func_00100888();
void func_00102454();

/* Synthesized from m2c (0x00100508) */
void func_00100508(void)
{
    func_00100888();
    func_00102454();
    return;
}

extern f32 data_0060CDB0;

/* Synthesized from m2c (0x00100970) */
void func_00100970(void)
{
    data_0060CDA8 = 4;
    data_0060CDAC = 3;
    data_0060CDB0 = 1.0f;
}

/* Synthesized from m2c (0x001009B8) */
void func_001009B8(void)
{
    data_0060CDA8 = 0x10;
    data_0060CDAC = 9;
    data_0060CDB0 = 0.75f;
}

extern s32 data_00780028;

/* Synthesized from m2c (0x00100440) */
// name: TS2 OPM53 SCUS-97176 symtab bossIsNextParm (boss/boss.c)
s32 bossIsNextParm(void)
{
    s32 var_v0;

    if ((data_00780028 <= 0) || ((data_00780028 + 1) >= data_0066EBB4) || (var_v0 = 1, (*(*(s8 **)((u8 *)(((data_00780028 * 4) + data_0066EBB8)) + 4)) == 0x2D)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0066EB8C;
extern s32 data_0066EB88;
void func_00111E40();
void func_00112258();
void func_001122C8();
void func_00112898();
void func_001129A8(s32, s32);
s32 func_00112CC8();
void func_001131A8();
void func_00135928();
void func_002BCA58(s32);
void func_002BE650(s32);
void func_002C2688();
void func_002C28C0();
void func_002C4FA0(s32);
void func_002C6968();
void func_00575408();
void func_005758E8(s32);
void func_00577448();
void func_0057AEF8(s32, s32, s32, void *);
void func_0057B100(s32);
s32 func_0057BA08();
s32 func_0057BA58(const char *);
void func_0058EAC0();
void func_005C6C88(s32);
void func_005C7188(s32);
void func_005C77C8(s32);

/* Synthesized from m2c (0x00100720) */
void func_00100720(s32 arg0)
{
    char sp[0x10];
    s32 var_s2;

    var_s2 = -1;
    if (arg0 == 0)
    {
        var_s2 = func_00112CC8();
        func_002C2688();
        func_002C68B0();
        func_002C6968();
        func_002C4FA0(0);
        func_0057AEF8(data_0066EB8C, 0, 0, sp);
        func_0057B100(data_0066EB8C);
        func_0057EAD8();
        func_0058EAC0();
        func_00575408();
    }
    do
    {

    } while (func_0057BA58("cdrom0:\\MODULES\\DNAS300.IMG;1") == 0);
    do
    {

    } while (func_0057BA08() == 0);
    func_005758E8(0);
    func_005C6C88(0);
    func_005C77C8((data_0066EB88 != 0) ? 2 : 1);
    func_00577448();
    func_005C7188(0);
    func_002BCA58(arg0);
    if (arg0 == 0)
    {
        func_002BE650(1);
        func_00112228();
        func_00112258();
        func_002C28C0();
        func_00135928();
        func_00111E40();
        func_001122C8();
        func_00112898();
        func_001131A8();
        func_001129A8(var_s2, 1);
    }
}

extern s32 data_0060CD70;

/* Synthesized from m2c (0x00101D28) */
s32 func_00101D28(void)
{
    void *tmp1 = func_005D5378();
    data_0060CD70 = tmp1;
    return 1;
}

extern s32 data_0060CDC0;

/* Synthesized from m2c (0x00101C60) */
s32 func_00101C60(void)
{
    int tmp1 = func_005D5378();
    data_0060CDC0 = tmp1;
    return 1;
}

extern s32 data_0060CD7C;

/* Synthesized from m2c (0x00101CE8) */
s32 func_00101CE8(void)
{
    int tmp1 = func_005D5378();
    data_0060CD7C = tmp1;
    return 1;
}

extern s32 data_0060CD6C;

/* Synthesized from m2c (0x00101D68) */
s32 func_00101D68(void)
{
    int tmp1 = func_005D5378();
    data_0060CD6C = tmp1;
    return 1;
}

extern s32 data_0060CDC8;

/* Synthesized from m2c (0x00101F18) */
s32 func_00101F18(void)
{
    int tmp1 = func_005D5378();
    data_0060CDC8 = tmp1;
    return 1;
}

extern s32 data_0060CD68;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00101CA0) */
s32 func_00101CA0(void)
{
    int tmp1 = func_005D5378();
    data_0060CD68 = tmp1 * data_0066EBA8;
    return 1;
}

extern s8 data_0060CD5F;
s32 func_005D9D18();

/* Synthesized from m2c (0x00101850) */
s32 func_00101850(s32 *arg0)
{
    s8 var_t2;

    if (func_005D9D18(arg0, "easy") == 0)
    {
        data_0060CD5F = 0;
    }
    else
    {
        var_t2 = 1;
        if (!(func_005D9D18(arg0, "normal")))
        {
            data_0060CD5F = var_t2;
        }
        else
        {
            if (func_005D9D18(arg0, "hard") == 0)
            {
                s32 tmp3 = var_t2;
                tmp3 = 2;
                data_0060CD5F = tmp3;
            }
        }
    }
    return 1;
}

/* Synthesized from m2c (0x00100388) */
typedef struct UnkObj100388_elem
{
    s32 mField00; /* 0x00 */
} UnkObj100388_elem;

// name: TS2 OPM53 SCUS-97176 symtab bossCheckParm (boss/boss.c)
s32 bossCheckParm(s8 *arg0)
{
    if (*arg0 != 0)
    {
        s32 i;
        for (i = 1; i < data_0066EBB4; i++)
        {
            if (func_005D9D18(arg0, ((s32 *)(*(s32 *)&data_0066EBB8))[i]) == 0)
            {
                data_00780028 = i;
                return i;
            }
        }
    }
    data_00780028 = 0;
    return 0;
}

/* Synthesized from m2c (0x001004A8) */
// name: TS2 OPM53 SCUS-97176 symtab bossGetNextParm (boss/boss.c)
s32 bossGetNextParm(void)
{
    s32 temp_t2;
    s32 var_v0;

    if (bossIsNextParm() != 0)
    {
        temp_t2 = ((s32)*(void **)&data_00780028) + 1;
        *(void **)&data_00780028 = (void *)(temp_t2);
        var_v0 = *(s32 *)((temp_t2 * 4) + ((s32)*(void **)&data_0066EBB8));
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}
