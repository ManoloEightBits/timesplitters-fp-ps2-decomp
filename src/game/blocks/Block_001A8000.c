#include "common/types.h"

// Functions of 0x001A8000..0x001ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);               // 0x001079D8
void func_001A88E0();                      // 0x001A88E0
void func_0027C138(void *, s32, s32, s32); // 0x0027C138
void func_0027C190(void *);                // 0x0027C190
s32 func_0027C1D0(void *);                 // 0x0027C1D0
void func_0027C210(void *, s32);           // 0x0027C210
void func_005D7F08(s32, s32, s32);         // 0x005D7F08
extern char data_0064DCD0;
extern s32 data_0064DCC0;
extern s32 data_0064DCC4;
extern s32 data_0064DCC8;
extern s32 data_007FA800;
extern s32 data_007FA810;

void func_001A8890()
{
    data_0064DCC0 = func_001079D8(0x3B80, 1);
    data_0064DCC4 = func_001079D8(0x2600, 1);
    func_001A88E0();
}

void func_001A88E0()
{
    data_0064DCC8 = 0;
    func_005D7F08(data_0064DCC0, 0, 0x3B80);
    func_005D7F08(data_0064DCC4, 0, 0x2600);
    func_0027C190(&data_007FA800);
    func_0027C190(&data_007FA810);
    func_0027C138(&data_007FA800, 0x1DC, data_0064DCC0, 0x20);
    func_0027C138(&data_007FA810, 0x130, data_0064DCC4, 0x20);
}

void func_001A8998()
{
    func_0027C1D0(&data_007FA800);
}

void func_001A89C8(s32 arg0)
{
    func_0027C210(&data_007FA800, arg0);
}

void func_001A89F8()
{
    func_0027C1D0(&data_007FA810);
}

void func_001A8A28(s32 arg0)
{
    func_0027C210(&data_007FA810, arg0);
}

void *func_001A8DC8(u32 arg0)
{
    void *var_v0;

    if (arg0 < 0x19U)
    {
        var_v0 = (arg0 * 0xB4) + &data_0064DCD0;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

void func_001A98A0()
{
}

void func_00111F70(s32);
void func_0018C410(s32);
s32 func_001A98C0(s32, s32);
void func_002E6258(s32);

/* Synthesized from m2c (0x001A8A58) */
typedef struct UnkObj1A8A58
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj1A8A58;

void func_001A8A58(UnkObj1A8A58 *arg0)
{
    s32 temp_t2;

    func_0018C410(arg0->mField0C);
    temp_t2 = arg0->mField14;
    if (temp_t2 != -1)
    {
        func_002E6258(temp_t2);
    }
    if (arg0->mField10 & 0x40)
    {
        func_00111F70(func_001A98C0(arg0->mField0C, 0));
        func_00111F70(func_001A98C0(arg0->mField0C, 1));
    }
}

/* Synthesized from m2c (0x001A8D10) */
typedef struct UnkObj1A8D10
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A8D10;
typedef struct UnkObj1A8D10_temp_t1
{
    char pad00[0x6C];
    void *mField6C; /* 0x6C */
    char pad70[0x154];
    f32 mField1C4; /* 0x1C4 */
} UnkObj1A8D10_temp_t1;
typedef struct UnkObj1A8D10_temp_t2
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
    s32 mFieldF4; /* 0xF4 */
} UnkObj1A8D10_temp_t2;

s32 func_001A8D10(UnkObj1A8D10 *arg0)
{
    s32 var_v0;
    void *temp_t1;
    void *temp_t2;

    temp_t1 = arg0->mField7C;
    temp_t2 = ((UnkObj1A8D10_temp_t1 *)temp_t1)->mField6C;
    var_v0 = 0;
    if (((((UnkObj1A8D10_temp_t2 *)temp_t2)->mFieldF0 < 0xA) || (((UnkObj1A8D10_temp_t2 *)temp_t2)->mFieldF4 < 0xA)) && (((UnkObj1A8D10_temp_t1 *)temp_t1)->mField1C4 <= 0.0f))
    {
        var_v0 = 1;
    }
    return var_v0;
}

