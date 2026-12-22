#include "common/types.h"

// Functions of 0x001A8000..0x001ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);               // 0x001079D8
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
    data_0064DCC0 = memAlloc(0x3B80, 1);
    data_0064DCC4 = memAlloc(0x2600, 1);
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

extern f32 data_00669388;
extern s32 data_0066EBA8;
s32 func_0029B438(s32);
void func_004EEAE0(void *, s32, f32);
void func_004EF218(void *, s32);
void func_004EF4E0(void *);
s32 func_004EFA18(s32);

/* Synthesized from m2c (0x001A8728) */
typedef struct UnkObj1A8728
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A8728;
typedef struct UnkObj1A8728_temp_s2
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0x8];
    f32 mField48; /* 0x48 */
} UnkObj1A8728_temp_s2;

void func_001A8728(UnkObj1A8728 *arg0)
{
    f32 temp_f20;
    s32 temp_s1;
    void *temp_s2;

    temp_s2 = arg0->mField7C;
    temp_s1 = func_0029B438(0x746B5F6A);
    temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    func_004EF218(arg0, ((UnkObj1A8728_temp_s2 *)temp_s2)->mField3C);
    func_004EEAE0(arg0, ((UnkObj1A8728_temp_s2 *)temp_s2)->mField3C, temp_f20);
    if (temp_s1 != -1)
    {
        ((UnkObj1A8728_temp_s2 *)temp_s2)->mField48 = 0.0f;
    }
    else
    {
        if (3.0f < ((UnkObj1A8728_temp_s2 *)temp_s2)->mField48)
        {
            if (func_004EFA18(((UnkObj1A8728_temp_s2 *)temp_s2)->mField3C) != 0)
            {
                func_004EF4E0(temp_s2 + 0x3C);
            }
        }
        ((UnkObj1A8728_temp_s2 *)temp_s2)->mField48 = (f32) (((UnkObj1A8728_temp_s2 *)temp_s2)->mField48 + temp_f20);
    }
}

void func_00397270();
void func_00397360();
void func_0039A960();
void func_0039A9B8();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001A8820) */
void func_001A8820(void)
{
    func_0018B668(0x200, 0, func_0039A9B8);
    func_0018B668(0x200, 1, func_0039A960);
    func_0018B668(0x200, 2, func_00397360);
    func_0018B668(0x200, 4, func_00397270);
}

/* Synthesized from m2c (0x001A84A0) */
typedef struct UnkObj1A84A0
{
    char pad00[0x208];
    void *mField208; /* 0x208 */
} UnkObj1A84A0;
typedef struct UnkObj1A84A0_elem
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj1A84A0_elem;

void func_001A84A0(UnkObj1A84A0 *arg0)
{
    if (arg0 != ((void *)0))
    {
        ((UnkObj1A84A0_elem *)(u8 *)(arg0->mField208))->mField208 = 0;
    }
}

/* Synthesized from m2c (0x001A8B68) */
typedef struct UnkObj1A8B68
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj1A8B68;
typedef struct UnkObj1A8B68_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A8B68_arg3;
typedef struct UnkObj1A8B68_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A8B68_temp_t3;
typedef struct UnkObj1A8B68_elem
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
    char pad70[0x124];
    f32 mField194; /* 0x194 */
} UnkObj1A8B68_elem;

void func_001A8B68(UnkObj1A8B68 *arg0, s32 arg1, s32 arg2, UnkObj1A8B68_arg3 *arg3)
{
    f32 temp_f2;
    s32 *temp_t1;
    void *temp_t3;

    temp_t1 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_t3 = ((UnkObj1A8B68_elem *)(u8 *)((((arg2 >> 0x10) * 0xB0) + ((u8 *)temp_t1 - (*temp_t1 * 0xB0)))))->mField6C + ((arg2 & 0xFFFF) * 0x18);
    arg3->mField00 = (f32) ((UnkObj1A8B68_temp_t3 *)temp_t3)->mField00;
    temp_f2 = ((UnkObj1A8B68_temp_t3 *)temp_t3)->mField04;
    arg3->mField04 = temp_f2;
    arg3->mField08 = (f32) ((UnkObj1A8B68_temp_t3 *)temp_t3)->mField08;
    arg3->mField04 = (f32) (temp_f2 + ((UnkObj1A8B68_elem *)(u8 *)(arg0->mField7C))->mField194);
}

/* Synthesized from m2c (0x001A90E8) */
typedef struct UnkObj1A90E8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A90E8;
typedef struct UnkObj1A90E8_temp_v0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj1A90E8_temp_v0;
typedef struct UnkObj1A90E8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x44];
    s32 mField54; /* 0x54 */
} UnkObj1A90E8_elem;

void func_001A90E8(UnkObj1A90E8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_t3;
    void *temp_v0;

    temp_v0 = func_001A8DC8(((UnkObj1A90E8_elem *)(u8 *)(arg0->mField7C))->mField0C);
    if ((arg2 == 1) && (temp_t3 = ((UnkObj1A90E8_temp_v0 *)temp_v0)->mField20, (temp_t3 >= 0)))
    {
        (*(void (**)(void *, s32, s32, s32))((u8 *)temp_v0 + 0xB0))(arg0, arg1, temp_t3, arg3);
    }
    else
    {
        (*(void (**)(void *, s32, s32, s32))((u8 *)temp_v0 + 0xB0))(arg0, arg1, ((UnkObj1A90E8_elem *)(u8 *)(((arg1 * 0xC) + temp_v0)))->mField54, arg3);
    }
}
