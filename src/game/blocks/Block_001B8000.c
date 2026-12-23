#include "common/types.h"

// Functions of 0x001B8000..0x001BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void *func_001BAB08();       // 0x001BAB08
void func_001BB648();        // 0x001BB648
extern char data_006541B8;
extern char data_006737E4;
extern s32 data_00653010;

void func_001B8C28()
{
}

void *func_001BA978(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    if ((arg1 < 0) || (arg0 != 0x40) || ((u32) arg1 >= 0x46U) || (arg3 != 0) || ((u32) (arg4 - 1) >= 0x2BU))
    {
        return func_001BAB08();
    }
    return (arg4 * 0xE0) + &data_006737E4;
}

void *func_001BAAD0(s32 arg0)
{
    return (arg0 * 0x54) + &data_006541B8;
}

void func_001BB610()
{
    data_00653010 = memAlloc(0x1680, 1);
    func_001BB648();
}

void func_001BBB00();
void func_001BBE30();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001BB5C8) */
void func_001BB5C8(void)
{
    func_0018B668(0x800, 1, func_001BBB00);
    func_0018B668(0x800, 4, func_001BBE30);
}

extern s32 data_007FA8C8;
extern s32 data_007FA918;

/* Synthesized from m2c (0x001BAF10) */
void func_001BAF10(void)
{
    s32 *var_t2;
    s32 var_t3;

    data_007FA918 = 0;
    var_t2 = &data_007FA8C8;
    var_t3 = 9;
    do
    {
        *var_t2 = 0;
        var_t3 -= 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 4);
    } while (var_t3 >= 0);
}

void func_0018F3D0();

/* Synthesized from m2c (0x001BB688) */
void func_001BB688(s32 arg0)
{
    if (arg0 != 0)
    {
        func_0018F3D0();
    }
}

void func_00108A48(void *);

/* Synthesized from m2c (0x001BBB00) */
typedef struct UnkObj1BBB00
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1BBB00;
typedef struct UnkObj1BBB00_temp_t1
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    char pad48[0x20];
    void *mField68; /* 0x68 */
} UnkObj1BBB00_temp_t1;
typedef struct UnkObj1BBB00_temp_t3
{
    char pad00[0xBCC];
    s32 mFieldBCC; /* 0xBCC */
} UnkObj1BBB00_temp_t3;

void func_001BBB00(UnkObj1BBB00 *arg0)
{
    void *temp_t1;
    void *temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_t1 = arg0->mField7C;
        if ((temp_t1 != ((void *)0)) && (((UnkObj1BBB00_temp_t1 *)temp_t1)->mField44 == 5))
        {
            temp_t3 = (*(void **)((u8 *)(((UnkObj1BBB00_temp_t1 *)temp_t1)->mField68) + 0x7C));
            if (temp_t3 != ((void *)0))
            {
                ((UnkObj1BBB00_temp_t3 *)temp_t3)->mFieldBCC = 0;
            }
            ((UnkObj1BBB00_temp_t1 *)temp_t1)->mField44 = 0;
        }
        else
        {
            func_00108A48(arg0->mField7C);
        }
    }
}

struct UnkObj1BAC98;
s32 func_001BAC98(struct UnkObj1BAC98 *arg0);

/* Synthesized from m2c (0x001BACE0) */
typedef struct UnkObj1BACE0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1BACE0;
typedef struct UnkObj1BACE0_temp_s1
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    char pad28[0x10];
    f32 mField38; /* 0x38 */
} UnkObj1BACE0_temp_s1;
typedef struct UnkObj1BACE0_temp_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj1BACE0_temp_t3;

f32 func_001BACE0(UnkObj1BACE0 *arg0)
{
    void *temp_s1;
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    temp_s1 = func_001BAB08(((UnkObj1BACE0_temp_t3 *)temp_t3)->mField0C, ((UnkObj1BACE0_temp_t3 *)temp_t3)->mField14);
    if (!(func_001BAC98(arg0) == 0))
    {
        return ((UnkObj1BACE0_temp_s1 *)temp_s1)->mField24;
    }
    return ((UnkObj1BACE0_temp_s1 *)temp_s1)->mField38;
}

/* Synthesized from m2c (0x001BAD40) */
typedef struct UnkObj1BAD40
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1BAD40;
typedef struct UnkObj1BAD40_temp_s1
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    char pad24[0x10];
    f32 mField34; /* 0x34 */
} UnkObj1BAD40_temp_s1;
typedef struct UnkObj1BAD40_temp_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj1BAD40_temp_t3;

f32 func_001BAD40(UnkObj1BAD40 *arg0)
{
    void *temp_s1;
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    temp_s1 = func_001BAB08(((UnkObj1BAD40_temp_t3 *)temp_t3)->mField0C, ((UnkObj1BAD40_temp_t3 *)temp_t3)->mField14);
    if (!(func_001BAC98(arg0) == 0))
    {
        return ((UnkObj1BAD40_temp_s1 *)temp_s1)->mField20;
    }
    return ((UnkObj1BAD40_temp_s1 *)temp_s1)->mField34;
}

extern u8 data_00628E9D;

/* Synthesized from m2c (0x001BAC98) */
typedef struct UnkObj1BAC98
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1BAC98;
typedef struct UnkObj1BAC98_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1BAC98_elem;

s32 func_001BAC98(UnkObj1BAC98 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    UnkObj1BAC98_elem *tmp1 = ((UnkObj1BAC98_elem *)(u8 *)(arg0->mField7C));
    if ((data_00628E9D == 0xA) || (tmp1->mField10 & 1))
    {
        var_v0 = 1;
    }
    return var_v0;
}
