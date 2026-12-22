#include "common/types.h"

// Functions of 0x00444000..0x00447FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00108000(s32);                      // 0x00108000
s32 func_00159008(s32, void *);               // 0x00159008
void func_00159190(s32);                      // 0x00159190
void func_001591B8(s32);                      // 0x001591B8
void func_00456388(s32);                      // 0x00456388
void func_004565A8(void *);                   // 0x004565A8
void func_004566B8();                         // 0x004566B8
s32 func_00456C10(void *);                    // 0x00456C10
u8 *func_004BCCE8(s32, s32);                  // 0x004BCCE8
void func_004BF9A8(s32, void *, void *, s32); // 0x004BF9A8
void func_005DA918();                         // 0x005DA918
extern s32 data_006B3CD4;
extern s32 data_006B3D18;
extern s32 data_006B4B18;
extern s32 data_006B4B60;
extern s32 data_006B4B80;
extern s32 data_006B4B90;
extern s32 data_006B4BA0;
extern s32 data_006B4BC0;
extern s32 data_006B4D8C;
extern s32 data_006B5B48;
extern s32 data_006B5B4C;
extern s32 data_006B61E0;
extern s32 data_006C3EAC;
extern s32 data_006C4518;
extern s32 data_006C4538;
extern s32 data_006F6800;

s32 func_00446218()
{
    return data_006B3CD4;
}

void func_004462F0()
{
    data_006B5B4C = func_00456C10(&data_006B5B48);
}

void func_004474E0()
{
}

void func_00447500()
{
    func_004BF9A8(data_006B3CD4, &data_006B4BA0, &data_006B4BC0, 0);
}

void func_00447540()
{
    func_00159008(data_006B3CD4, &data_006F6800);
}

void func_00447578(s32 arg0)
{
    func_005DA918(&data_006C4518, func_004BCCE8(data_006C3EAC, 0xC77668) + 0x62, 0x20);
    func_00159190(arg0);
}

void func_004475D8()
{
    func_005DA918(func_004BCCE8(data_006C3EAC, 0xC77668) + 0x62, &data_006C4518, 0x20);
    func_00159008(data_006B3CD4, &data_006B4BA0);
}

void func_004476C8()
{
    func_00159008(data_006B3CD4, &data_006B4B80);
}

void func_00447700(s32 arg0)
{
    func_005DA918(&data_006C4538, func_004BCCE8(data_006C3EAC, 0xC77668) + 0x82, 0xE0);
    func_00159190(arg0);
}

void func_00447760()
{
    func_005DA918(func_004BCCE8(data_006C3EAC, 0xC77668) + 0x82, &data_006C4538, 0xE0);
    func_00159008(data_006B3CD4, &data_006B4BA0);
}

void func_00447850()
{
    func_00159008(data_006B3CD4, &data_006B4B90);
}

void func_00447A60()
{
    func_00456388(1);
    func_004565A8(&data_006B61E0);
    func_00159008(data_006B3CD4, &data_006B4B60);
}

void func_00447B00(s32 arg0)
{
    if (data_006B4B18 == 1)
    {
        data_006B4B18 = 0;
        func_004566B8();
    }
    func_00159190(arg0);
}

void func_00447C28()
{
    func_004BF9A8(data_006B3CD4, &data_006B4BA0, &data_006B4BC0, 0);
}

void func_00447CA8()
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00159008(data_006B3CD4, &data_006B3D18);
}

void func_00447FF8()
{
    func_001591B8(data_006B3CD4);
}

extern s32 data_006B4AE0;
extern s32 data_006B4AE8;

/* Synthesized from m2c (0x00445D88) */
typedef struct UnkObj445D88
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj445D88;

void func_00445D88(UnkObj445D88 *arg0)
{
    data_006B4AE0 = arg0->mField188;
    func_00159008(data_006B3CD4, &data_006B4AE8);
}

void func_0014E8F0(const char *, s32, s32, s32, s32, f32);
void func_00150908(void *);
void func_00151C98(s32, const char *, s32, s32, f32);

/* Synthesized from m2c (0x00446240) */
typedef struct UnkObj446240
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
} UnkObj446240;

void func_00446240(UnkObj446240 *arg0)
{
    func_00151C98(0x20000, "", 0, 0, 45.0f);
    func_00150908(arg0);
    func_0014E8F0("", -1, 0x4000, 0, 0, 77.0f);
    arg0->mField5C = (f32) 12.0f;
    arg0->mField60 = (f32) -1e+02f;
}

