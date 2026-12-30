#include "common/types.h"
#include "game/view.h"

// Functions of 0x002C8000..0x002CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 mcardIconClusters(s32);                    // 0x00114C60
s32 func_00116438(s32);                    // 0x00116438
void func_00116490(s32, s32, s32);         // 0x00116490
s32 miscTextureGetNum(s32);                    // 0x00160B68
void func_00164368(s32);                   // 0x00164368
void func_002C8ED0(s32 arg0, s32 arg1, s32 arg2, s32 arg3); // 0x002C8ED0
void func_002C8F68(s32 arg0, s32 arg1, s32 arg2, s32 arg3); // 0x002C8F68
void func_002C9008(s32 arg0, s32 arg1, s32 arg2, s32 arg3); // 0x002C9008
s32 MM_FileDirSize();                       // 0x004BD098
s32 MM_FileMaxSize();                       // 0x004BD0B8
s32 func_00545118();                       // 0x00545118
void func_005DA1B8(void *, s32);           // 0x005DA1B8
extern char data_006711A0;
extern s32 data_0061EA90;
extern s32 data_0061EB10;
extern s32 data_00645758;
extern s32 data_00669370;
extern s32 data_0066EBAC;
extern s32 data_00671198;
extern s32 data_00671368;
extern s32 data_0067136C;
extern s32 data_006713B0;
extern s32 data_006B4D84;
extern s32 mapdir1;
extern s32 data_006EEBB8;
extern s32 data_0081D308;
extern s32 data_0081D310;
extern s32 data_0081D390;
extern s32 data_0081D394;
extern s32 data_0081D398;
extern s32 data_0081D3A4;
extern s32 data_0081D3B8;

s32 func_002C81A0()
{
    return data_0081D3A4;
}

void func_002C81C8(s32 arg0)
{
    data_0081D3B8 = arg0;
}

s32 func_002C81F0()
{
    return data_006B4D84 & 1;
}

s32 func_002C8CB0()
{
    s32 temp_s0;

    temp_s0 = mcardIconClusters(1) + 3;
    return temp_s0 + ((u32) (MM_FileMaxSize() + 0x3FF) >> 0xA) + 1;
}

s32 func_002C8D00()
{
    s32 temp_s0;

    temp_s0 = mcardIconClusters(0) + 3;
    return temp_s0 + ((u32) (func_00116438(0x211CC) + 0x3FF) >> 0xA) + 1;
}

s32 func_002C8D58()
{
    s32 temp_s0;

    temp_s0 = mcardIconClusters(2) + 3;
    return temp_s0 + ((u32) (func_00545118() + 0x3FF) >> 0xA) + 1;
}

void func_002C8DA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_0081D308 = 0;
    func_005DA1B8(&data_0081D310, arg0);
    data_0081D390 = arg1;
    data_0081D394 = arg2;
    data_0081D398 = arg3;
    func_00164368(9);
    data_00671198 = -1;
}

s32 func_002C92E0()
{
    func_001643B8(3);
    func_002C8F68(&data_0061EB10, mapdir1, MM_FileDirSize(), 0);
    return 0;
}

s32 func_002C9338()
{
    func_001643B8(0);
    func_002C8ED0(&data_0061EB10, mapdir1, MM_FileDirSize(), 0);
    return 0;
}

s32 func_002C9390()
{
    func_001643B8(2);
    func_002C8F68(&data_0061EB10, mapdir1, MM_FileDirSize(), 0);
    return 0;
}

s32 func_002C93E8()
{
    func_001643B8(2);
    func_002C8F68(&data_0061EB10, mapdir1, MM_FileMaxSize(), 0);
    return 0;
}

s32 func_002C94A8()
{
    func_001643B8(0);
    func_002C8ED0(&data_0061EA90, data_006EEBB8, func_00116438(0x1FC), 0);
    data_0081D3B8 = 0;
    data_00671198 = data_00669370;
    return 0;
}

s32 func_002C9588(s32 arg0)
{
    func_00116490(data_006EEBB8, 0x21325354, 0x211CC);
    func_001643B8(arg0);
    func_002C8F68(&data_0061EA90, data_006EEBB8, func_00116438(0x211CC), 0);
    return 0;
}

s32 func_002C9610(s32 arg0)
{
    func_00116490(data_006EEBB8, 0x21325354, 0x211CC);
    func_001643B8(arg0);
    func_002C9008(&data_0061EA90, data_006EEBB8, func_00116438(0x211CC), 0);
    return 0;
}

s32 func_002C9738()
{
    return 1;
}

s32 func_002C9850()
{
    return data_00645758;
}

void *func_002C9CF8(s32 arg0)
{
    return (arg0 * 0x4C) + &data_006711A0;
}

// name: TS2 OPM53 SCUS-97176 symtab zbtestSetExtraGlowTypes (fx/zbtest.c)
void zbtestSetExtraGlowTypes(s32 arg0, s32 arg1)
{
    data_00671368 = arg0;
    data_0067136C = arg1;
}

// name: TS2 OPM53 SCUS-97176 symtab zbtestRestartAfter (fx/zbtest.c)
void zbtestRestartAfter()
{
}

// name: TS2 OPM53 SCUS-97176 symtab zbtestGetOffset (fx/zbtest.c)
s32 zbtestGetOffset(s32 arg0, s32 arg1)
{
    return ((((s32) data_0066EBAC >> 2) * (arg1 >> 2)) + (arg0 >> 2)) * 4;
}

void func_002CBE48()
{
}

void func_002CBE68()
{
    data_006713B0 = miscTextureGetNum(0);
}

s32 func_002CBEA0()
{
    return -1;
}

void func_002CBEC0()
{
}

void func_002CBEE0()
{
}

s32 MM_FileOffset(u16);

/* Synthesized from m2c (0x002C9268) */
typedef struct UnkObj2C9268
{
    char pad00[0x24];
    u16 mField24; /* 0x24 */
    u16 mField26; /* 0x26 */
} UnkObj2C9268;

s32 func_002C9268(UnkObj2C9268 *arg0, s32 arg1)
{
    s32 temp_s2;

    temp_s2 = MM_FileOffset(arg0->mField24);
    func_001643B8(1);
    func_002C8ED0(&data_0061EB10, arg1, arg0->mField26, temp_s2);
    return 0;
}

/* Synthesized from m2c (0x002C9440) */
typedef struct UnkObj2C9440
{
    char pad00[0x24];
    u16 mField24; /* 0x24 */
    u16 mField26; /* 0x26 */
} UnkObj2C9440;

s32 func_002C9440(UnkObj2C9440 *arg0, s32 arg1)
{
    func_001643B8(2);
    func_002C8F68(&data_0061EB10, arg1, arg0->mField26, MM_FileOffset(arg0->mField24));
    return 0;
}

/* Synthesized from m2c (0x002C8180) */
void func_002C8180(void)
{

}

extern char data_006451B8;
extern s32 data_0081D3A8;
extern s32 data_0081D3AC;
void func_00115F88(void *, void *, void *);
void func_00164480(s32, s32);
s32 func_00164500();
void func_002C9108(void);

/* Synthesized from m2c (0x002C9698) */
typedef struct UnkObj2C9698_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2C9698_elem;

s32 func_002C9698(void)
{
    func_00164480(4, 0);
    ((UnkObj2C9698_elem *)(u8 *)(((func_00164500() * 4) + &data_006451B8)))->mField04 = 1;
    func_002C9108();
    func_00115F88(&data_006451B8 + 4, &data_006451B8 + 0x4C, &data_006451B8 + 0x70);
    data_0081D3A8 = 0x18;
    data_0081D3AC = 2;
    func_00164368(0);
    data_00671198 = data_00669370;
    return 0;
}

extern char data_006712D0;
s32 memAllocAlign64(s32, s32, s32);

/* Synthesized from m2c (0x002C9DE8) */
void func_002C9DE8(s32 arg0)
{
    s32 *var_s0;
    s32 var_t2;
    s32 var_v0;

    var_v0 = memAllocAlign64(0x80, 0x1800, 1);
    var_t2 = 5;
    var_s0 = (arg0 * 0x18) + &data_006712D0;
    do
    {
        *var_s0 = var_v0;
        var_t2 -= 1;
        var_v0 += 0x400;
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
    } while (var_t2 >= 0);
}

/* Synthesized from m2c (0x002C9E60) */
typedef struct UnkObj2C9E60_arg1
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    void *mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x18];
    s32 mField50; /* 0x50 */
} UnkObj2C9E60_arg1;
typedef struct UnkObj2C9E60_temp_t1
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
} UnkObj2C9E60_temp_t1;

void func_002C9E60(s32 arg0, UnkObj2C9E60_arg1 *arg1)
{
    s32 *var_a0;
    s32 *var_t2;
    s32 var_t0;
    void *temp_t1;

    var_t0 = 5;
    arg1->mField50 = -1;
    var_t2 = ((u8 *)arg1) + 0x38;
    temp_t1 = (arg1->mField00 * 0x4C) + &data_006711A0;
    arg1->mField1C = temp_t1;
    arg1->mField20 = (f32) ((UnkObj2C9E60_temp_t1 *)temp_t1)->mField0C;
    var_a0 = (arg0 * 0x18) + &data_006712D0;
    arg1->mField24 = (f32) ((UnkObj2C9E60_temp_t1 *)temp_t1)->mField10;
    arg1->mField28 = (f32) ((UnkObj2C9E60_temp_t1 *)temp_t1)->mField14;
    arg1->mField2C = (f32) ((UnkObj2C9E60_temp_t1 *)temp_t1)->mField18;
    arg1->mField30 = (f32) ((UnkObj2C9E60_temp_t1 *)temp_t1)->mField1C;
    arg1->mField34 = (f32) ((UnkObj2C9E60_temp_t1 *)temp_t1)->mField20;
    do
    {
        var_t0 -= 1;
        *var_t2 = *var_a0;
        var_a0 = (s32 *)((u8 *)var_a0 + 4);
        var_t2 = (s32 *)((u8 *)var_t2 + 4);
    } while (var_t0 >= 0);
}

extern s32 data_0081D3C0;
extern s32 data_0081D3CC;
extern char data_0081D3E0;

/* Synthesized from m2c (0x002CBB80) */
s32 func_002CBB80(void)
{
    return *(s32 *)((data_0081D3CC * 4) + (u8 *)&data_0081D3E0) == data_0081D3C0;
}

extern char zbval;
extern s32 CurrentAddIndex;
extern s32 data_0081D3C4;
extern char data_0081D3D0;

/* Synthesized from m2c (0x002CB4C0) */
typedef struct UnkObj2CB4C0_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2CB4C0_temp_t3;

// name: TS2 OPM53 SCUS-97176 symtab zbtestStartAddGlow (fx/zbtest.c)
s32 zbtestStartAddGlow(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_a7;
    s32 temp_t0;
    s32 var_v0;
    void *temp_t3;

    CurrentAddIndex = 0;
    temp_a7 = data_0081D3C4 * 4;
    temp_t0 = *(s32 *)(temp_a7 + (u8 *)&data_0081D3D0);
    if (temp_t0 < 0x44)
    {
        var_v0 = 1;
        temp_t3 = *(s32 *)(temp_a7 + (u8 *)&zbval) + (temp_t0 * 0xFC);
        ((UnkObj2CB4C0_temp_t3 *)temp_t3)->mField00 = arg0;
        ((UnkObj2CB4C0_temp_t3 *)temp_t3)->mField04 = arg1;
        ((UnkObj2CB4C0_temp_t3 *)temp_t3)->mField08 = arg2;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void *lvGetInfo();
void func_002C9D30(s32 arg0);

/* Synthesized from m2c (0x002C9D90) */
typedef struct UnkObj2C9D90_temp_v0
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
} UnkObj2C9D90_temp_v0;

void func_002C9D90(void)
{
    void *temp_v0;

    temp_v0 = lvGetInfo();
    func_002C9D30(((UnkObj2C9D90_temp_v0 *)temp_v0)->mField70);
    func_002C9D30(((UnkObj2C9D90_temp_v0 *)temp_v0)->mField74);
    func_002C9D30(((UnkObj2C9D90_temp_v0 *)temp_v0)->mField78);
    func_002C9D30(((UnkObj2C9D90_temp_v0 *)temp_v0)->mField7C);
    return;
}

extern s32 zbuffer;
extern s32 restart;

/* Synthesized from m2c (0x002CAF90) */
// name: TS2 OPM53 SCUS-97176 symtab zbtestEnd (fx/zbtest.c)
void zbtestEnd(void)
{
    s32 *var_t2;
    s32 var_t3;

    if (restart == 0)
    {
        zbuffer = 0;
        var_t2 = &zbval;
        var_t3 = 3;
        do
        {
            *var_t2 = 0;
            var_t3 -= 1;
            var_t2 = (s32 *)((u8 *)var_t2 + 4);
        } while (var_t3 >= 0);
    }
}

void func_001643B8(); // 0x001643B8
s32 func_00164528();  // 0x00164528

s32 func_002C9518()
{
    func_001643B8();
    func_002C8ED0(&data_0061EA90, data_006EEBB8, func_00116438(0x211CC), 0);
    data_0081D3B8 = 0;
    data_00671198 = data_00669370;
    return 0;
}

s32 func_002C99F0()
{
    return (u32) (func_00164528() - 4) < 3U;
}

void func_002C90A8(void);

/* Synthesized from m2c (0x002C8218) */
void func_002C8218(void)
{
    func_002C90A8();
    return;
}

/* Synthesized from m2c (0x002C8E38) */
void func_002C8E38(void)
{
    func_002C8DA8(&data_0061EA90, data_006EEBB8, func_00116438(0x211CC), 0);
    return;
}

/* Synthesized from m2c (0x002C8E88) */
void func_002C8E88(void)
{
    func_002C8DA8(&data_0061EB10, mapdir1, MM_FileDirSize(), 0);
    return;
}

/* Synthesized from m2c (0x002C9810) */
void func_002C9810(void)
{
    data_00645758 = 0;
    func_002C90A8();
    func_00164368(3);
    func_001643B8(0);
    return;
}

extern s32 data_0066EBB0;
void func_00103528();
void func_00103688(s32, s32, s32, s32, s32, s32);
void dlSelectTextureKick(s32);
void dlSetZB(s32);
void func_002D0488(s32);
void func_002D0710(s32, s32);
void dlSetBlend(s32);
void dlSetClip(s32, s32, s32, s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002CAAC0) */
void func_002CAAC0(void)
{
    dlSetClip(0, 0, data_0066EBAC, data_0066EBB0);
    func_002D0710(-2, 5);
    func_002D0488(2);
    dlSelectTextureKick(-2);
    dlSetBlend(0xE);
    dlSetZB(0);
    dlTextureRectangle(0, 0, (s32) data_0066EBAC >> 2, (s32) data_0066EBB0 >> 2, 0, 0, data_0066EBAC * 0x10, data_0066EBB0 * 0x10, 0x80808080);
    func_00103688(-2, -1, -1, -1, -1, -1);
    func_00103528();
    func_002D0710(-6, -1);
    func_002D0488(1);
    return;
}

void gsExecStoreImage(s32, u32, s32, s32, s32, s32, s32, s32);
s32 func_002D0D60(s32);
u32 func_002D0E60(s32);

/* Synthesized from m2c (0x002CABB0) */
void func_002CABB0(void)
{
    s32 temp_s0;

    temp_s0 = func_002D0D60(-2);
    gsExecStoreImage(temp_s0, func_002D0E60(-2) >> 6, 0x30, 0, 0, (s32) data_0066EBAC >> 2, ((s32) data_0066EBB0 >> 2) - 1, zbuffer);
    return;
}

extern s32 data_0081DC68;
void func_002465B8();

/* Synthesized from m2c (0x002CACF0) */
// name: TS2 OPM53 SCUS-97176 symtab zbtestPreload (fx/zbtest.c)
void zbtestPreload(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t3 = &data_0081DC68;
    for (var_t2 = 0; var_t2 < 0x8; var_t2++)
    {
        *var_t3 = -1;
        var_t3 = (s32 *)((u8 *)var_t3 + 0x10);
    }
    func_002465B8();
    return;
}

void func_00115FD0(void *, void *, void *);

/* Synthesized from m2c (0x002C91C0) */
typedef struct UnkObj2C91C0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2C91C0_elem;

s32 func_002C91C0(s32 arg0)
{
    func_00164480(arg0, 0);
    ((UnkObj2C91C0_elem *)(u8 *)(((func_00164500() * 4) + &data_006451B8)))->mField04 = 1;
    func_002C9108();
    func_00115FD0(&data_006451B8 + 4, &data_006451B8 + 0x4C, &data_006451B8 + 0x70);
    data_0081D3A8 = 4;
    data_0081D3AC = 2;
    func_00164368(0);
    data_0081D3A4 = 0;
    data_00671198 = data_00669370;
    return 0;
}

s32 func_002BEFB8(s32);

/* Synthesized from m2c (0x002C9108) */
typedef struct UnkObj2C9108_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2C9108_elem;

void func_002C9108(void)
{
    s32 temp_v0;

    temp_v0 = func_00164500();
    if ((u32) (temp_v0 - 1) < 3U)
    {
        if (func_002BEFB8(0) == 1)
        {
            ((UnkObj2C9108_elem *)(u8 *)(((func_00164500() * 4) + &data_006451B8)))->mField04 = 0;
        }
    }
    else
    {
    }
    if (((temp_v0 - 5) < 3U) && (func_002BEFB8(1) == 1))
    {
        ((UnkObj2C9108_elem *)(u8 *)(((func_00164500() * 4) + &data_006451B8)))->mField04 = 0;
    }
}

void func_002CAFF0();
extern s32 data_00671394;
extern s32 data_0081DCE8;
s32 AddDmacHandler(s32, void *, s32);
s32 CreateSema(void *);

/* Synthesized from m2c (0x002CB8B8) */
typedef struct UnkObj2CB8B8_sp0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
} UnkObj2CB8B8_sp0;

void func_002CB8B8(void)
{
    UnkObj2CB8B8_sp0 sp0;

    sp0.mField04 = 1;
    sp0.mField08 = 0;
    data_00671394 = CreateSema(&sp0);
    data_0081DCE8 = AddDmacHandler(1, func_002CAFF0, 0);
}

extern char data_006A43D8;
void func_00160E20(s32);

/* Synthesized from m2c (0x002C9D30) */
typedef struct UnkObj2C9D30_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2C9D30_elem;

void func_002C9D30(s32 arg0)
{
    if (arg0 != 0)
    {
        char *tmp1 = ((arg0 * 0x34) + &data_006A43D8);
        func_00160E20(((UnkObj2C9D30_elem *)(u8 *)((((*(s32 *)((u8 *)tmp1 + 4)) * 0x4C) + &data_006711A0)))->mField04);
    }
    return;
}

extern s32 data_00671370;

/* Synthesized from m2c (0x002CAF00) */
// name: TS2 OPM53 SCUS-97176 symtab zbtestResetAfter (fx/zbtest.c)
void zbtestResetAfter(void)
{
    s32 *var_s1;
    s32 *var_s2;
    s32 var_s0;

    var_s2 = &data_00671370;
    var_s0 = 7;
    var_s1 = &data_0081DC68;
    var_s2 = &data_00671370;
    do
    {
        if (*var_s1 == -1)
        {
            *var_s1 = miscTextureGetNum(*var_s2);
        }
        var_s2 += 1;
        var_s0 -= 1;
        var_s1 += 4;
    } while (var_s0 >= 0);
    zbtestRestartAfter();
    return;
}

void func_00116048();

/* Synthesized from m2c (0x002C8ED0) */
void func_002C8ED0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_0081D308 = 0;
    func_005DA1B8(&data_0081D310, arg0);
    data_0081D390 = arg1;
    data_0081D394 = arg2;
    data_0081D398 = arg3;
    func_00164368(3);
    data_00671198 = data_00669370;
    func_00116048();
    return;
}

/* Synthesized from m2c (0x002C8F68) */
void func_002C8F68(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_0081D308 = 1;
    func_005DA1B8(&data_0081D310, arg0);
    data_0081D390 = arg1;
    data_0081D394 = arg2;
    data_0081D398 = arg3;
    func_00164368(3);
    data_00671198 = data_00669370;
    func_00116048();
    return;
}

/* Synthesized from m2c (0x002C9008) */
void func_002C9008(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_0081D308 = 2;
    func_005DA1B8(&data_0081D310, arg0);
    data_0081D390 = arg1;
    data_0081D394 = arg2;
    data_0081D398 = arg3;
    func_00164368(3);
    data_00671198 = data_00669370;
    func_00116048();
    return;
}

void DisableDmac(s32);
s32 RemoveDmacHandler(s32, s32);

/* Synthesized from m2c (0x002CB030) */
void func_002CB030(void)
{
    do
    {

    } while (RemoveDmacHandler(1, data_0081DCE8) < 0);
    DisableDmac(1);
}

extern s32 lvlevelnum;
s32 memAlloc(s32, s32);
void zbtestRestart(void);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x002CAE10) */
void zbtestReset(void)
{
    s32 size = (data_0066EBAC >> 2) * (data_0066EBB0 >> 2) * 4;
    s32 i;

    zbuffer = (memAlloc(size + 0x40, 1) + 0x3F) & ~0x3F;
    func_005D7F08(zbuffer, 0xFF, size);
    if (lvlevelnum != 0x67)
    {
        for (i = 0; i < 4; i++)
        {
            ((s32 *)&zbval)[i] = memAlloc(0x42F0, 1);
            func_005D7F08(((s32 *)&zbval)[i], 0, 0x42F0);
        }
    }
    zbtestRestart();
    return;
}

extern s32 data_0081D3C8;
extern s32 data_0081DC60;
extern s32 data_0081DCEC;
extern s32 data_00661CDC;

/* Synthesized from m2c (0x002CAD78) */
void zbtestRestart(void)
{
    s32 i;

    data_0081DCEC = -1;
    data_0081D3C4 = 0;
    data_0081D3C8 = 0;
    data_0081D3CC = 0;
    for (i = 0; i < 4; i++)
    {
        ((void **)&data_0081D3D0)[i] = 0;
        ((s32 *)&data_0081D3E0)[i] = -1;
    }
    data_0081D3C0 = -1;
    data_0081DC60 = 0;
    data_00661CDC = 0;
}

extern char data_0081D3F0;

/* Synthesized from m2c (0x002CB750) */

void zbtestDrawGlow(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1)
{
    typedef struct { s32 mField00; s32 pad04; s32 mField08; s32 mField0C; f32 mField10; f32 mField14; s32 mField18; s32 mField1C; s32 mField20; } Glow;
    typedef struct { s32 texture; s32 pad04[3]; } Kind;
    Glow *glow;

    if (data_0081DC60 >= 0x3C)
    {
        return;
    }
    glow = &((Glow *)&data_0081D3F0)[data_0081DC60++];
    glow->mField00 = arg0;
    if (arg1 == -1)
    {
        s32 texture = ((Kind *)&data_0081DC68)[arg2].texture;

        if (texture < 0)
        {
            glow->mField08 = data_0081DC68;
        }
        else
        {
            glow->mField08 = texture;
        }
    }
    else
    {
        glow->mField08 = arg1;
    }
    glow->mField0C = arg2;
    glow->mField10 = fparg0;
    glow->mField14 = fparg1;
    glow->mField18 = (s32)(f32)arg3;
    glow->mField1C = (s32)(f32)arg4;
    if (arg2 == 5)
    {
        glow->mField1C = (s32)((f32)glow->mField1C * 0.3f);
    }
    glow->mField20 = arg5;
}

extern s32 data_0081D3A0;
extern s32 data_0064575C;

/* Synthesized from m2c (0x002C90A8) */
void func_002C90A8(void)
{
    void *tmp1 = &data_006451B8;
    s32 var_t2;

    for (var_t2 = 0; var_t2 < 8; var_t2++)
    {
        *((s32 *)((u8 *)(tmp1 + 4) + (var_t2 * 4))) = 1;
    }
    data_0064575C = -1;
    data_0081D3A0 = 0;
}

/* Synthesized from m2c (0x002CB390) */
typedef struct UnkObj2CB390_temp_t2
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj2CB390_temp_t2;

s32 func_002CB390(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2)
{
    s32 *temp_a7;
    s32 temp_s0;
    s32 temp_t1;
    s32 temp_v0;
    s32 var_a6;
    void *temp_t2;

    if (*(s32 *)((data_0081D3C4 * 4) + &data_0081D3D0) < 0x44)
    {
        temp_s0 = zbtestGetOffset((s32) fparg0, (s32) fparg1);
        temp_v0 = (u32) (currentwindow->zbufferoffset + (currentwindow->zbufferrange * fparg2));
        var_a6 = 1;
        temp_t1 = data_0081D3C4 * 4;
        temp_a7 = temp_t1 + &data_0081D3D0;
        temp_t2 = *(s32 *)(temp_t1 + &zbval) + (*temp_a7 * 0xFC);
        ((UnkObj2CB390_temp_t2 *)temp_t2)->mField18 = 0xFF;
        ((UnkObj2CB390_temp_t2 *)temp_t2)->mField00 = arg0;
        ((UnkObj2CB390_temp_t2 *)temp_t2)->mField0C = temp_s0;
        ((UnkObj2CB390_temp_t2 *)temp_t2)->mField10 = temp_v0;
        ((UnkObj2CB390_temp_t2 *)temp_t2)->mField04 = arg1;
        ((UnkObj2CB390_temp_t2 *)temp_t2)->mField08 = arg2;
        ((UnkObj2CB390_temp_t2 *)temp_t2)->mField18 = 0xFF;
        *temp_a7 = *temp_a7 + 1;
    }
    else
    {
        var_a6 = 0;
    }
    return var_a6;
}

extern s32 data_0066937C;

/* Synthesized from m2c (0x002CB838) */
void zbtestAdvanceAddPtr(void)
{
    data_0081DC60 = 0;
    data_0081D3C4 = (data_0081D3C4 + 1) % 4;
    data_00661CDC = 0;
    ((f32 *)&data_0081D3D0)[data_0081D3C4] = 0.0f;
    ((s32 *)&data_0081D3E0)[data_0081D3C4] = data_0066937C;
}
