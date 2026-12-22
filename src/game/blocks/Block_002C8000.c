#include "common/types.h"

// Functions of 0x002C8000..0x002CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00114C60(s32);                    // 0x00114C60
s32 func_00116438(s32);                    // 0x00116438
void func_00116490(s32, s32, s32);         // 0x00116490
s32 func_00160B68(s32);                    // 0x00160B68
void func_00164368(s32);                   // 0x00164368
void func_001643B8(s32);                   // 0x001643B8
void func_002C8ED0(void *, s32, s32, s32); // 0x002C8ED0
void func_002C8F68(void *, s32, s32, s32); // 0x002C8F68
void func_002C9008(void *, s32, s32, s32); // 0x002C9008
s32 func_004BD098();                       // 0x004BD098
s32 func_004BD0B8();                       // 0x004BD0B8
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
extern s32 data_006D1288;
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

    temp_s0 = func_00114C60(1) + 3;
    return temp_s0 + ((u32) (func_004BD0B8() + 0x3FF) >> 0xA) + 1;
}

s32 func_002C8D00()
{
    s32 temp_s0;

    temp_s0 = func_00114C60(0) + 3;
    return temp_s0 + ((u32) (func_00116438(0x211CC) + 0x3FF) >> 0xA) + 1;
}

s32 func_002C8D58()
{
    s32 temp_s0;

    temp_s0 = func_00114C60(2) + 3;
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
    func_002C8F68(&data_0061EB10, data_006D1288, func_004BD098(), 0);
    return 0;
}

s32 func_002C9338()
{
    func_001643B8(0);
    func_002C8ED0(&data_0061EB10, data_006D1288, func_004BD098(), 0);
    return 0;
}

s32 func_002C9390()
{
    func_001643B8(2);
    func_002C8F68(&data_0061EB10, data_006D1288, func_004BD098(), 0);
    return 0;
}

s32 func_002C93E8()
{
    func_001643B8(2);
    func_002C8F68(&data_0061EB10, data_006D1288, func_004BD0B8(), 0);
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

void func_002CAD48(s32 arg0, s32 arg1)
{
    data_00671368 = arg0;
    data_0067136C = arg1;
}

void func_002CAEE0()
{
}

s32 func_002CB710(s32 arg0, s32 arg1)
{
    return ((((s32) data_0066EBAC >> 2) * (arg1 >> 2)) + (arg0 >> 2)) * 4;
}

void func_002CBE48()
{
}

void func_002CBE68()
{
    data_006713B0 = func_00160B68(0);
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

void func_001643B8(s32);
s32 func_004BD1A8(u16);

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

    temp_s2 = func_004BD1A8(arg0->mField24);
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
    func_002C8F68(&data_0061EB10, arg1, arg0->mField26, func_004BD1A8(arg0->mField24));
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
void func_002C9108();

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
