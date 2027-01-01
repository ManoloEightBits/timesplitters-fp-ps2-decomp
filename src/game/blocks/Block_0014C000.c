#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x0014C000..0x0014FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0014CCC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3); // 0x0014CCC0
void *func_0014E468();                 // 0x0014E468
struct UnkObj14E4B0;
void func_0014E4B0(struct UnkObj14E4B0 *arg0, s32 arg1);           // 0x0014E4B0
extern s32 data_00643E20;
extern s32 data_00643E2C;

void func_0014C030()
{
}

void func_0014CC88(s32 arg0, s32 arg1, s32 arg2)
{
    func_0014CCC0(0, arg0, arg1, arg2);
}

s32 func_0014E360()
{
    return data_00643E20;
}

s32 func_0014E388()
{
    return data_00643E2C;
}

void func_0014E4D0(s32 arg0)
{
    if (data_00643674 != 0)
    {
        func_0014E4B0(func_0014E468(data_00643674), arg0);
    }
}

/* Synthesized from m2c (0x0014C0B0) */
typedef struct UnkObj14C0B0
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj14C0B0;

s32 func_0014C0B0(UnkObj14C0B0 *arg0, s32 arg1)
{
    return *(s32 *)((arg1 * 8) + arg0->mField90);
}

/* Synthesized from m2c (0x0014CDD8) */
typedef struct UnkObj14CDD8
{
    char pad00[0x1D8];
    s32 mField1D8; /* 0x1D8 */
} UnkObj14CDD8;

void func_0014CDD8(UnkObj14CDD8 *arg0, s32 arg1)
{
    arg0->mField1D8 = arg1;
}

/* Synthesized from m2c (0x0014CDF8) */
typedef struct UnkObj14CDF8
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj14CDF8;

void func_0014CDF8(UnkObj14CDF8 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 & ~2);
}

/* Synthesized from m2c (0x0014CE28) */
typedef struct UnkObj14CE28
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj14CE28;

void func_0014CE28(UnkObj14CE28 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 | 0x80000000);
}

/* Synthesized from m2c (0x0014CE58) */
typedef struct UnkObj14CE58
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj14CE58;

void func_0014CE58(UnkObj14CE58 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 & 0xFDFFFFFF);
}

/* Synthesized from m2c (0x0014EC98) */
typedef struct UnkObj14EC98
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj14EC98;

void func_0014EC98(UnkObj14EC98 *arg0, s32 arg1)
{
    arg0->mField24 = arg1;
}

/* Synthesized from m2c (0x0014ECB8) */
typedef struct UnkObj14ECB8
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x4];
    s32 mField2C; /* 0x2C */
} UnkObj14ECB8;

void func_0014ECB8(UnkObj14ECB8 *arg0, s32 arg1)
{
    arg0->mField24 = arg1;
    arg0->mField2C = (s32) (arg0->mField2C | 1);
}

struct UnkObj14D3F8;
s32 func_0014D3F8(struct UnkObj14D3F8 *arg0);

/* Synthesized from m2c (0x0014D480) */
typedef struct UnkObj14D480
{
    char pad00[0x190];
    s32 mField190; /* 0x190 */
} UnkObj14D480;

s32 func_0014D480(UnkObj14D480 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_t2;

    temp_t2 = arg0->mField190;
    if ((temp_t2 == -1) || (temp_t2 == arg1))
    {
        return func_0014D3F8(arg2);
    }
    return 0;
}

extern void * data_00643E1C;

/* Synthesized from m2c (0x0014C9D0) */
typedef struct UnkObj14C9D0_data_00643E1C
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj14C9D0_data_00643E1C;

s32 func_0014C9D0(void)
{
    return ((UnkObj14C9D0_data_00643E1C *)data_00643E1C)->mField04;
}

/* Synthesized from m2c (0x0014E218) */
typedef struct UnkObj14E218_data_00643E1C
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj14E218_data_00643E1C;

void func_0014E218(void)
{
    ((UnkObj14E218_data_00643E1C *)data_00643E1C)->mField10 = 1;
}

typedef struct UnkObj14E2A0
{
    char pad00[0x1F0];
    s32 mField1F0; /* 0x1F0 */
} UnkObj14E2A0;
s32 func_0014E2A0(UnkObj14E2A0 *arg0)
{
    return arg0->mField1F0;
}

extern s32 data_00643E28;
void func_001508A8();

/* Synthesized from m2c (0x0014EA20) */

void func_0014EA20(void)
{
    *(void **)((u8 *)data_00643E1C + 0x14) = NULL;
    *(void **)(data_00643E20 + 0xB0) = (void *)1;
    func_001508A8();
    data_00643E28 = 0;
    data_00643674->mField17C = (s32) (data_00643674->mField17C + 1);
}

void func_00279C78(s32, void *, f32);
extern s32 data_00643670;
extern char data_00643678;
struct UnkObj14EFF0;
s32 *func_0014EFF0(struct UnkObj14EFF0 *arg0);
void func_00159EC8(void *);

/* Synthesized from m2c (0x0014C140) */
typedef struct UnkObj14C140
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0xCC];
    f32 mFieldF0; /* 0xF0 */
} UnkObj14C140;
typedef struct UnkObj14C140_temp_a1
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj14C140_temp_a1;

void func_0014C140(UnkObj14C140 *arg0, s32 arg1)
{
    void *temp_a1;

    temp_a1 = (arg1 * 4) + arg0->mField20;
    func_00279C78(((UnkObj14C140_temp_a1 *)temp_a1)->mField3C, temp_a1, arg0->mFieldF0);
}

/* Synthesized from m2c (0x0014CE88) */
typedef struct UnkObj14CE88
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj14CE88;
typedef struct UnkObj14CE88_temp_t3
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj14CE88_temp_t3;

void func_0014CE88(UnkObj14CE88 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    void *temp_t3;

    temp_t3 = arg0->mField1C;
    ((UnkObj14CE88_temp_t3 *)temp_t3)->mField34 = fparg0;
    ((UnkObj14CE88_temp_t3 *)temp_t3)->mField38 = fparg1;
    ((UnkObj14CE88_temp_t3 *)temp_t3)->mField3C = fparg2;
    ((UnkObj14CE88_temp_t3 *)temp_t3)->mField40 = fparg3;
}

/* Synthesized from m2c (0x0014DE08) */
typedef struct UnkObj14DE08
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj14DE08;
typedef struct UnkObj14DE08_temp_t1
{
    char pad00[0x48];
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
} UnkObj14DE08_temp_t1;

void func_0014DE08(UnkObj14DE08 *arg0)
{
    void *temp_t1;

    temp_t1 = (data_00643670 * 0x1E8) + &data_00643678;
    ((UnkObj14DE08_temp_t1 *)temp_t1)->mField48 = (f32) arg0->mField00;
    ((UnkObj14DE08_temp_t1 *)temp_t1)->mField4C = (f32) arg0->mField04;
    ((UnkObj14DE08_temp_t1 *)temp_t1)->mField50 = (f32) arg0->mField08;
    ((UnkObj14DE08_temp_t1 *)temp_t1)->mField54 = (f32) arg0->mField0C;
}

/* Synthesized from m2c (0x0014DE60) */
typedef struct UnkObj14DE60_data_00643E1C
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj14DE60_data_00643E1C;

void func_0014DE60(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2)
{
    UnkObj643674_1C *temp_t3;

    if (((UnkObj14DE60_data_00643E1C *)data_00643E1C)->mField38 == 0)
    {
        func_001508A8();
        ((UnkObj14DE60_data_00643E1C *)data_00643E1C)->mField3C = fparg0;
        ((UnkObj14DE60_data_00643E1C *)data_00643E1C)->mField38 = arg0;
        ((UnkObj14DE60_data_00643E1C *)data_00643E1C)->mField40 = arg1;
        ((UnkObj14DE60_data_00643E1C *)data_00643E1C)->mField44 = 0;
        data_00643674->mField9C = fparg1;
        data_00643674->mField68 = (f32) data_00643674->mField64;
        data_00643674->mFieldA0 = fparg2;
        if (arg2 != 0)
        {
            temp_t3 = data_00643674->mField1C;
            data_00643674->mField9C = (f32) temp_t3->mField68;
            data_00643674->mFieldA0 = (f32) temp_t3->mField6C;
            if (fparg1 > 0.0f)
            {
                data_00643674->mField9C = fparg1;
            }
            if (fparg2 > 0.0f)
            {
                data_00643674->mFieldA0 = fparg2;
            }
        }
    }
}

/* Synthesized from m2c (0x0014F0B8) */
typedef struct UnkObj14F0B8_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj14F0B8_temp_v0;

void *func_0014F0B8(s32 arg0)
{
    void *temp_v0;

    temp_v0 = func_0014EFF0(data_00643E20);
    ((UnkObj14F0B8_temp_v0 *)temp_v0)->mField04 = arg0;
    func_00159EC8(temp_v0);
    return temp_v0;
}

/* Synthesized from m2c (0x0014F118) */
typedef struct UnkObj14F118_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj14F118_temp_v0;

void *func_0014F118(s32 arg0, s32 arg1)
{
    void *temp_v0;

    temp_v0 = func_0014EFF0(data_00643E20);
    ((UnkObj14F118_temp_v0 *)temp_v0)->mField04 = arg0;
    ((UnkObj14F118_temp_v0 *)temp_v0)->mField08 = arg1;
    func_00159EC8(temp_v0);
    return temp_v0;
}

/* Synthesized from m2c (0x0014C0E0) */
typedef struct UnkObj14C0E0
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj14C0E0;
typedef struct UnkObj14C0E0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj14C0E0_elem;

s32 func_0014C0E0(UnkObj14C0E0 *arg0, s32 arg1)
{
    return ((UnkObj14C0E0_elem *)(u8 *)((arg1 * 8) + arg0->mField90))->mField04;
}

/* Synthesized from m2c (0x0014C110) */
typedef struct UnkObj14C110
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj14C110;
typedef struct UnkObj14C110_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj14C110_elem;

s32 func_0014C110(UnkObj14C110 *arg0, s32 arg1)
{
    return ((UnkObj14C110_elem *)(u8 *)((arg1 * 4) + arg0->mField90))->mField28;
}

/* Synthesized from m2c (0x0014E3B0) */
typedef struct UnkObj14E3B0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x4];
    s32 mField30; /* 0x30 */
    char pad34[0x8];
    f32 mField3C; /* 0x3C */
    char pad40[0x2C];
    f32 mField6C; /* 0x6C */
} UnkObj14E3B0;

void func_0014E3B0(UnkObj14E3B0 *arg0)
{
    s32 temp_a7;

    temp_a7 = arg0->mField28;
    arg0->mField30 = (s32) data_00643674->mField1C->mField04;
    if (temp_a7 & 0x1C000)
    {
        if (temp_a7 & 0x4000)
        {
            arg0->mField30 = 0;
        }
        else if (temp_a7 & 0x8000)
        {
            arg0->mField30 = 1;
        }
        else if (temp_a7 & 0x10000)
        {
            arg0->mField30 = 2;
        }
        arg0->mField28 = (s32) (temp_a7 & 0xFFFE3FFF);
    }
    arg0->mField3C = (f32) data_00643674->mField11C;
    if (arg0->mField30 == 1)
    {
        arg0->mField3C = (f32) (arg0->mField6C - data_00643674->mField120);
    }
}

void func_0014F1C8(f32);

/* Synthesized from m2c (0x0014F210) */
void func_0014F210(void)
{
    func_0014F1C8(data_00643674->mField1C->mField2C);
}

void *func_0014F290(f32 fparg0);

/* Synthesized from m2c (0x0014F3F8) */
void func_0014F3F8(void)
{
    func_0014F290(data_00643674->mField1C->mField30);
}

void func_0014F348(f32);

/* Synthesized from m2c (0x0014F430) */
void func_0014F430(s32 arg0)
{
    func_0014F348(data_00643674->mField1C->mField30);
}

/* Synthesized from m2c (0x0014CEF0) */
typedef struct UnkObj14CEF0_elem
{
    char pad00[0xF8];
    s32 mFieldF8; /* 0xF8 */
} UnkObj14CEF0_elem;

s32 func_0014CEF0(void)
{
    return ((UnkObj14CEF0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mFieldF8;
}

/* Synthesized from m2c (0x0014CF30) */
typedef struct UnkObj14CF30_elem
{
    char pad00[0xFC];
    s32 mFieldFC; /* 0xFC */
} UnkObj14CF30_elem;

s32 func_0014CF30(void)
{
    return ((UnkObj14CF30_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mFieldFC;
}

/* Synthesized from m2c (0x0014D000) */
typedef struct UnkObj14D000_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj14D000_elem;

void func_0014D000(void)
{
    ((UnkObj14D000_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField10 = 1;
}

/* Synthesized from m2c (0x0014D040) */
typedef struct UnkObj14D040_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj14D040_elem;

void func_0014D040(void)
{
    ((UnkObj14D040_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField10 = 0;
}

/* Synthesized from m2c (0x0014CEB8) */
typedef struct UnkObj14CEB8_temp_a0
{
    char pad00[0xF8];
    s32 mFieldF8; /* 0xF8 */
    s32 mFieldFC; /* 0xFC */
} UnkObj14CEB8_temp_a0;

void func_0014CEB8(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0x1E8) + &data_00643678;
    ((UnkObj14CEB8_temp_a0 *)temp_a0)->mFieldF8 = arg1;
    ((UnkObj14CEB8_temp_a0 *)temp_a0)->mFieldFC = arg2;
}

/* Synthesized from m2c (0x0014CF70) */
typedef struct UnkObj14CF70_temp_t2
{
    char pad00[0x58];
    f32 mField58; /* 0x58 */
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
} UnkObj14CF70_temp_t2;

void func_0014CF70(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    void *temp_t2;

    temp_t2 = (data_00643670 * 0x1E8) + &data_00643678;
    ((UnkObj14CF70_temp_t2 *)temp_t2)->mField58 = fparg0;
    ((UnkObj14CF70_temp_t2 *)temp_t2)->mField5C = fparg1;
    ((UnkObj14CF70_temp_t2 *)temp_t2)->mField60 = fparg2;
    ((UnkObj14CF70_temp_t2 *)temp_t2)->mField64 = fparg3;
}

/* Synthesized from m2c (0x0014CFB8) */
typedef struct UnkObj14CFB8_temp_t2
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
} UnkObj14CFB8_temp_t2;

void func_0014CFB8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    void *temp_t2;

    temp_t2 = (data_00643670 * 0x1E8) + &data_00643678;
    ((UnkObj14CFB8_temp_t2 *)temp_t2)->mField68 = fparg0;
    ((UnkObj14CFB8_temp_t2 *)temp_t2)->mField6C = fparg1;
    ((UnkObj14CFB8_temp_t2 *)temp_t2)->mField70 = fparg2;
    ((UnkObj14CFB8_temp_t2 *)temp_t2)->mField74 = fparg3;
}

void func_0014EAD0(s32, s32, s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x0014E980) */
void func_0014E980(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0)
{
    func_0014EAD0(arg0, arg1, arg2, arg3, arg4, 0.0f, fparg0);
}

s32 func_0014E538(s32, s32, f32, f32);

/* Synthesized from m2c (0x0014F248) */
void func_0014F248(f32 fparg0)
{
    func_001508A8();
    func_0014E538(0xA, 0x44, 0.0f, fparg0);
}

/* Synthesized from m2c (0x0014CD88) */
typedef struct UnkObj14CD88
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj14CD88;
typedef struct UnkObj14CD88_temp_t3
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj14CD88_temp_t3;
typedef struct UnkObj14CD88_elem
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj14CD88_elem;

s32 func_0014CD88(UnkObj14CD88 *arg0, s32 arg1)
{
    s32 var_v0;

    if (arg1 & 0x100)
    {
        var_v0 = ((UnkObj14CD88_elem *)(u8 *)(arg0->mField1C))->mField4C;
    }
    else
    {
        if (arg1 & 0x200)
        {
            var_v0 = ((UnkObj14CD88_temp_t3 *)arg0->mField1C)->mField44;
        }
        else
        {
            var_v0 = ((UnkObj14CD88_temp_t3 *)arg0->mField1C)->mField48;
        }
    }
    return var_v0;
}

extern s32 data_00643E24;

/* Synthesized from m2c (0x0014E248) */
typedef struct UnkObj14E248_data_00643674
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    s32 mField1EC; /* 0x1EC */
} UnkObj14E248_data_00643674;
typedef struct UnkObj14E248_data_00643E1C
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj14E248_data_00643E1C;

void func_0014E248(void)
{
    func_001508A8();
    if (((UnkObj14E248_data_00643674 *)data_00643674)->mField1E8 != 0)
    {
        ((UnkObj14E248_data_00643674 *)data_00643674)->mField1EC = (s32) data_00643E24;
    }
    ((UnkObj14E248_data_00643E1C *)data_00643E1C)->mField10 = 0;
}

void func_001582D8(void *, f32);
void func_00157FB0(void *);
void func_00158030(void *);
s32 func_001601A8();

/* Synthesized from m2c (0x0014F668) */
typedef struct UnkObj14F668
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj14F668;

void func_0014F668(UnkObj14F668 *arg0)
{
    f32 var_f20;

    if (func_001601A8() & 0x400)
    {
        var_f20 = 38.75f - (arg0->mField64 * 0.5f);
        if (var_f20 < 7.5f)
        {
            var_f20 = 7.5f;
        }
        func_00157FB0(arg0);
        func_001582D8(arg0, var_f20);
        return;
    }
    func_00158030(arg0);
    return;
}

s32 func_00104B28(s32);

/* Synthesized from m2c (0x0014F180) */
void func_0014F180(void)
{
    func_0014F0B8(func_00104B28(0x17DC));
    func_0014F0B8(func_00104B28(0x17DB));
    return;
}

void func_005D7F08();

/* Synthesized from m2c (0x0014EFA0) */
typedef struct UnkObj14EFA0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj14EFA0;

void func_0014EFA0(UnkObj14EFA0 *arg0)
{
    func_005D7F08(arg0, 0, 0x14);
    arg0->mField00 = 6;
    arg0->mField08 = -1;
}

s32 func_0014E8F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0);
void *func_0014ED80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

/* Synthesized from m2c (0x0014EF40) */
void func_0014EF40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_0014ED80(arg0, -1, arg2, arg3, arg4);
    func_0014E8F0(0, arg1, arg2, 0, 0, 0.0f);
}

/* Synthesized from m2c (0x0014F1C8) */
void func_0014F1C8(f32 fparg0)
{
    func_001508A8();
    func_0014E538(0xA, 4, 0, fparg0);
}

void func_00150970(void *, s32);

/* Synthesized from m2c (0x0014F468) */
typedef struct UnkObj14F468_data_00643E20
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x18];
    void *mField48; /* 0x48 */
} UnkObj14F468_data_00643E20;

void func_0014F468(s32 *arg0)
{
    ((UnkObj14F468_data_00643E20 *)data_00643E20)->mField48 = arg0;
    ((UnkObj14F468_data_00643E20 *)data_00643E20)->mField2C = (s32) (((UnkObj14F468_data_00643E20 *)data_00643E20)->mField2C | 0x40);
    func_00150970(data_00643E20, *arg0);
    return;
}

void func_00150AD8(void *, s32);

/* Synthesized from m2c (0x0014F4B8) */
typedef struct UnkObj14F4B8_data_00643E20
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x18];
    void *mField48; /* 0x48 */
} UnkObj14F4B8_data_00643E20;

void func_0014F4B8(s32 *arg0)
{
    ((UnkObj14F4B8_data_00643E20 *)data_00643E20)->mField48 = arg0;
    ((UnkObj14F4B8_data_00643E20 *)data_00643E20)->mField2C = (s32) (((UnkObj14F4B8_data_00643E20 *)data_00643E20)->mField2C | 0x140);
    func_00150AD8(data_00643E20, *arg0);
    return;
}

/* Synthesized from m2c (0x0014F508) */
typedef struct UnkObj14F508_arg1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x18];
    void *mField48; /* 0x48 */
} UnkObj14F508_arg1;

void func_0014F508(f32 *arg0, UnkObj14F508_arg1 *arg1)
{
    arg1->mField48 = arg0;
    arg1->mField2C = (s32) (arg1->mField2C | 0x80);
    func_00150970(arg1, (s32) (*arg0 * 1e+02f));
    return;
}

/* Synthesized from m2c (0x0014E468) */
typedef struct UnkObj14E468
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
} UnkObj14E468;
typedef struct UnkObj14E468_var_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj14E468_var_t2;
typedef struct UnkObj14E468_var_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj14E468_var_v0;

void *func_0014E468(UnkObj14E468 *arg0)
{
    void *temp_t3;
    void *var_t2;
    void *var_v0;

    var_v0 = arg0->mField174;
    var_t2 = ((UnkObj14E468_var_v0 *)var_v0)->mField04;
    if (var_t2 != ((void *)0))
    {
        do
        {
            temp_t3 = ((UnkObj14E468_var_t2 *)var_t2)->mField04;
            var_v0 = var_t2;
            var_t2 = temp_t3;
        } while (temp_t3 != ((void *)0));
    }
    return var_v0;
}

void func_00154CB8();
void func_00159100();

/* Synthesized from m2c (0x0014F568) */
typedef struct UnkObj14F568
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x198];
    s32 mField1C8; /* 0x1C8 */
} UnkObj14F568;

void func_0014F568(UnkObj14F568 *arg0)
{
    s32 (*temp_t3)(s32);

    func_00159100();
    func_00154CB8();
    temp_t3 = arg0->mField1C8;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0->mField2C);
    }
}

/* Synthesized from m2c (0x0014F5B8) */
typedef struct UnkObj14F5B8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x19C];
    s32 mField1CC; /* 0x1CC */
} UnkObj14F5B8;

void func_0014F5B8(UnkObj14F5B8 *arg0)
{
    s32 (*temp_t3)(s32);

    func_00159100();
    func_00154CB8();
    temp_t3 = arg0->mField1CC;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0->mField2C);
    }
}

void func_0014C9F8();
void func_0014CB10();
void func_00151C98(s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x0014CC10) */
typedef struct UnkObj14CC10
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x20];
    s32 mField2C; /* 0x2C */
} UnkObj14CC10;

void func_0014CC10(UnkObj14CC10 *arg0)
{
    s32 (*temp_t3)(void *);

    func_0014C9F8();
    temp_t3 = arg0->mField08;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0);
    }
    else if (arg0->mField2C == 0)
    {
        func_00151C98(0, 0, 0, 0, 0.0f);
    }
    func_0014CB10();
    return;
}

/* Synthesized from m2c (0x0014D3F8) */
typedef struct UnkObj14D3F8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj14D3F8;
typedef struct UnkObj14D3F8_temp_t2
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj14D3F8_temp_t2;

s32 func_0014D3F8(UnkObj14D3F8 *arg0)
{
    f32 temp_f1;
    f32 temp_f1_2;
    s32 var_v0;
    void *temp_t2;

    temp_t2 = (data_00643670 * 0x1E8) + &data_00643678;
    temp_f1 = ((UnkObj14D3F8_temp_t2 *)temp_t2)->mField20;
    var_v0 = 0;
    if ((arg0->mField00 <= temp_f1) && (temp_f1 < arg0->mField08))
    {
        temp_f1_2 = ((UnkObj14D3F8_temp_t2 *)temp_t2)->mField24;
        if (arg0->mField04 <= temp_f1_2)
        {
            var_v0 = 1;
            if (!(temp_f1_2 < arg0->mField0C))
            {
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0014E4B0) */
typedef struct UnkObj14E4B0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj14E4B0;

void func_0014E4B0(UnkObj14E4B0 *arg0, s32 arg1)
{
    arg0->mField18 = arg1;
}

/* Synthesized from m2c (0x0014E8F0) */
s32 func_0014E8F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0)
{
    func_001508A8();
    func_0014EAD0(arg0, arg1, arg2, arg3, arg4, 0.0f, fparg0);
}

extern s32 data_007C0C00;

/* Synthesized from m2c (0x0014C728) */
s32 *func_0014C728(void)
{
    s32 *var_s0;
    s32 *var_v0;

    var_s0 = &data_007C0C00;
    while (1)
    {
        if (*var_s0 == 0)
        {
            func_005D7F08(var_s0, 0, 0x238);
            var_v0 = var_s0;
            break;
        }
        var_s0 = (s32 *)((u8 *)var_s0 + 0x238);
        if (!(!((s32) var_s0 >= (s32) ((u8 *)&data_007C0C00 + 0x2C60))))
        {
            var_v0 = NULL;
            break;
        }
    }
    return var_v0;
}

extern s32 data_007C3868;

/* Synthesized from m2c (0x0014EFF0) */
typedef struct UnkObj14EFF0
{
    char pad00[0xC4];
    s32 mFieldC4; /* 0xC4 */
    char padC8[0x10];
    void *mFieldD8; /* 0xD8 */
} UnkObj14EFF0;
typedef struct UnkObj14EFF0_var_s1
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj14EFF0_var_s1;
typedef struct UnkObj14EFF0_var_t2
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj14EFF0_var_t2;

s32 *func_0014EFF0(UnkObj14EFF0 *arg0)
{
    s32 *temp_t2;
    s32 *temp_t3;
    s32 *var_s0;
    s32 *var_s1;
    s32 *var_t2;
    s32 *var_v0;

    var_s1 = arg0->mFieldD8;
    if (var_s1 != ((void *)0))
    {
        var_t2 = ((UnkObj14EFF0_var_s1 *)var_s1)->mField10;
        if (var_t2 != ((void *)0))
        {
            do
            {
                var_s1 = var_t2;
                if (var_t2 == ((void *)0))
                {
                    break;
                }
                temp_t3 = ((UnkObj14EFF0_var_t2 *)var_t2)->mField10;
                var_t2 = temp_t3;
            } while (temp_t3 != ((void *)0));
            goto block_4;
        }
    }
    else
    {
block_4:
    }
    var_s0 = &data_007C3868;
    temp_t2 = (s32 *)((u8 *)var_s0 + 0x7530);
    while (1)
    {
        if (*var_s0 == 0)
        {
            func_0014EFA0(var_s0);
            data_00643E2C = var_s0;
            if (var_s1 != ((void *)0))
            {
                ((UnkObj14EFF0_var_s1 *)var_s1)->mField10 = var_s0;
            }
            else
            {
                arg0->mFieldD8 = var_s0;
            }
            var_v0 = var_s0;
            arg0->mFieldC4 = (s32) (arg0->mFieldC4 + 1);
            break;
        }
        var_s0 = (s32 *)((u8 *)var_s0 + 0x14);
        if ((s32) var_s0 >= (s32) temp_t2)
        {
            var_v0 = ((void *)0);
            break;
        }
    }
    return var_v0;
}

extern void * data_00643E30;
struct UnkObj14CD38;
struct UnkObj14CD38_arg1;
void func_0014CD38(struct UnkObj14CD38 *arg0, struct UnkObj14CD38_arg1 *arg1, f32 fparg0);
void func_001515B0(s32, f32, f32);
void *func_0015FFF0();

/* Synthesized from m2c (0x0014EEA8) */
typedef struct UnkObj14EEA8_data_00643E24
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x4];
    f32 mField70; /* 0x70 */
} UnkObj14EEA8_data_00643E24;
typedef struct UnkObj14EEA8_data_00643E30
{
    char pad00[0x54];
    void *mField54; /* 0x54 */
    void *mField58; /* 0x58 */
    char pad5C[0x14];
    f32 mField70; /* 0x70 */
} UnkObj14EEA8_data_00643E30;
typedef struct UnkObj14EEA8_elem
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x58];
    f32 mField68; /* 0x68 */
} UnkObj14EEA8_elem;

void func_0014EEA8(void)
{
    func_001508A8();
    ((UnkObj14EEA8_data_00643E30 *)data_00643E30)->mField58 = (void *) data_00643E24;
    ((UnkObj14EEA8_data_00643E30 *)data_00643E30)->mField70 = (f32) (((UnkObj14EEA8_data_00643E30 *)data_00643E30)->mField70 + ((((UnkObj14EEA8_data_00643E24 *)data_00643E24)->mField68 + ((UnkObj14EEA8_data_00643E24 *)data_00643E24)->mField70) - ((UnkObj14EEA8_elem *)(u8 *)(((UnkObj14EEA8_data_00643E30 *)data_00643E30)->mField54))->mField68));
    func_0014CD38(data_00643674, data_00643E30, ((UnkObj14EEA8_elem *)(u8 *)(func_0015FFF0()))->mField0C);
    data_00643E30 = ((void *)0);
    func_001515B0(0, 0.0f, 0.0f);
    return;
}

/* Synthesized from m2c (0x0014ECE8) */
typedef struct UnkObj14ECE8_temp_v0
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x10];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj14ECE8_temp_v0;

void func_0014ECE8(s32 arg0, s32 arg1, f32 fparg0)
{
    void *temp_v0;

    func_001508A8();
    temp_v0 = func_0014E538(8, 4, 0, fparg0);
    ((UnkObj14ECE8_temp_v0 *)temp_v0)->mField50 = arg1;
    if (arg0 != 0)
    {
        ((UnkObj14ECE8_temp_v0 *)temp_v0)->mField64 = (f32) (((UnkObj14ECE8_temp_v0 *)temp_v0)->mField64 + data_00643674->mField11C);
        ((UnkObj14ECE8_temp_v0 *)temp_v0)->mField6C = (f32) (((UnkObj14ECE8_temp_v0 *)temp_v0)->mField6C - (data_00643674->mField11C + data_00643674->mField120));
    }
}

/* Synthesized from m2c (0x0014ED80) */
typedef struct UnkObj14ED80_data_00643E1C
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj14ED80_data_00643E1C;
typedef struct UnkObj14ED80_temp_a0
{
    char pad00[0x24];
    void *mField24; /* 0x24 */
} UnkObj14ED80_temp_a0;
typedef struct UnkObj14ED80_temp_t3
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj14ED80_temp_t3;
typedef struct UnkObj14ED80_temp_v0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x8];
    s32 mField20; /* 0x20 */
    char pad24[0x2C];
    s32 mField50; /* 0x50 */
    char pad54[0x10];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj14ED80_temp_v0;
typedef struct UnkObj14ED80_elem
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj14ED80_elem;

void *func_0014ED80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    void *temp_a0;
    void *temp_t3;
    void *temp_v0;

    func_001508A8();
    temp_v0 = func_0014E538(5, arg2 | 4, 0, 0);
    ((UnkObj14ED80_temp_v0 *)temp_v0)->mField20 = arg0;
    ((UnkObj14ED80_temp_v0 *)temp_v0)->mField14 = arg1;
    ((UnkObj14ED80_temp_v0 *)temp_v0)->mField50 = arg4;
    if (arg3 != 0)
    {
        ((UnkObj14ED80_temp_v0 *)temp_v0)->mField64 = (f32) (((UnkObj14ED80_temp_v0 *)temp_v0)->mField64 + data_00643674->mField11C);
        ((UnkObj14ED80_temp_v0 *)temp_v0)->mField6C = (f32) (((UnkObj14ED80_temp_v0 *)temp_v0)->mField6C - (data_00643674->mField11C + data_00643674->mField120));
    }
    else
    {
    }
    data_00643E30 = temp_v0;
    func_001508A8();
    temp_t3 = (*(void **)((u8 *)(data_00643674) + 0x24));
    func_001515B0(1, ((UnkObj14ED80_data_00643E1C *)data_00643E1C)->mField30 + ((UnkObj14ED80_temp_t3 *)temp_t3)->mField00, ((UnkObj14ED80_data_00643E1C *)data_00643E1C)->mField34 - ((UnkObj14ED80_temp_t3 *)temp_t3)->mField08);
    temp_a0 = data_00643674;
    func_0014CD38(temp_a0, data_00643E30, ((UnkObj14ED80_elem *)(u8 *)(((UnkObj14ED80_temp_a0 *)temp_a0)->mField24))->mField04);
    return temp_v0;
}

void func_00153E38();

/* Synthesized from m2c (0x0014F290) */
typedef struct UnkObj14F290_temp_s0
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj14F290_temp_s0;
typedef struct UnkObj14F290_temp_t1
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj14F290_temp_t1;
typedef struct UnkObj14F290_temp_t1_2
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj14F290_temp_t1_2;
typedef struct UnkObj14F290_temp_v0
{
    char pad00[0x50];
    void *mField50; /* 0x50 */
} UnkObj14F290_temp_v0;
typedef struct UnkObj14F290_elem
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj14F290_elem;

void *func_0014F290(f32 fparg0)
{
    void *temp_s0;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_v0;

    func_001508A8();
    temp_v0 = func_0014E538(9, 4, 0, fparg0);
    temp_t1 = data_00643674->mField1C;
    temp_s0 = temp_v0;
    if (((UnkObj14F290_elem *)(u8 *)(((((UnkObj14F290_temp_t1 *)temp_t1)->mFieldA0 * 4) + temp_t1)))->mFieldB4 != 0)
    {
        func_001508A8();
        temp_t1_2 = data_00643674->mField1C;
        ((UnkObj14F290_temp_s0 *)temp_s0)->mField50 = (s32) ((UnkObj14F290_elem *)(u8 *)(((((UnkObj14F290_temp_t1_2 *)temp_t1_2)->mFieldA0 * 4) + temp_t1_2)))->mFieldB4;
    }
    else
    {
        ((UnkObj14F290_temp_v0 *)temp_v0)->mField50 = func_00153E38;
    }
    return temp_s0;
}

extern s32 data_00643264;
extern s32 data_00643268;
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_0014C318(void);

/* Synthesized from m2c (0x0014C3E0) */
typedef struct UnkObj14C3E0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj14C3E0_sp0;

void func_0014C3E0(s32 arg0)
{
    UnkObj14C3E0_sp0 sp0;
    s32 temp_v0;

    func_00111B00(&sp0);
    sp0.mField00 = arg0;
    temp_v0 = func_00111A00(&sp0);
    if (temp_v0 >= 0)
    {
        func_0014C318();
        data_00643268 = 0;
        data_00643264 = temp_v0;
    }
}

/* Synthesized from m2c (0x0014CD38) */
typedef struct UnkObj14CD38
{
    char pad00[0x58];
    f32 mField58; /* 0x58 */
    char pad5C[0x8];
    f32 mField64; /* 0x64 */
} UnkObj14CD38;
typedef struct UnkObj14CD38_arg1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x44];
    f32 mField70; /* 0x70 */
} UnkObj14CD38_arg1;

void func_0014CD38(UnkObj14CD38 *arg0, UnkObj14CD38_arg1 *arg1, f32 fparg0)
{
    if (arg1->mField28 & 0x40)
    {
        arg0->mField58 = (f32) (arg0->mField58 + fparg0);
    }
    else
    {
        arg0->mField64 = (f32) (arg0->mField64 + fparg0);
    }
    arg1->mField70 = (f32) (arg1->mField70 + fparg0);
}

void func_00113DD8(void *, s32, f32, f32);

/* Synthesized from m2c (0x0014C318) */
void func_0014C318(void)
{
    s32 sp0;

    if (data_00643268 == 0)
    {
        sp0 = data_00643264;
        func_00113DD8(&sp0, 0, 1.0f, 0.05f);
        data_00643268 = 1;
    }
}

s32 func_0014D4D0(void *, void *);

/* Synthesized from m2c (0x0014D598) */
typedef struct UnkObj14D598
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
} UnkObj14D598;
typedef struct UnkObj14D598_var_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x70];
    f32 mField78; /* 0x78 */
    f32 mField7C; /* 0x7C */
} UnkObj14D598_var_s0;

void *func_0014D598(UnkObj14D598 *arg0)
{
    f32 temp_f1;
    f32 var_f20;
    f32 var_f21;
    void *var_a1;
    void *var_s0;
    void *var_s1;

    var_s1 = ((void *)0);
    var_f21 = 3.4028235e+38f;
    var_s0 = arg0->mField174;
    var_f20 = var_f21;
    if (var_s0 != ((void *)0))
    {
        var_a1 = var_s0;
        do
        {
            if ((func_0014D4D0(arg0, var_a1) != 0) && ((var_s1 == ((void *)0)) || (temp_f1 = ((UnkObj14D598_var_s0 *)var_s0)->mField78, (temp_f1 < (var_f20 - 0.001f))) || ((temp_f1 <= (var_f20 + 0.001f)) && (((UnkObj14D598_var_s0 *)var_s0)->mField7C < (var_f21 - 0.001f)))))
            {
                var_s1 = var_s0;
                var_f20 = ((UnkObj14D598_var_s0 *)var_s0)->mField78;
                var_s1 = var_s0;
                var_f21 = ((UnkObj14D598_var_s0 *)var_s0)->mField7C;
            }
            var_s0 = ((UnkObj14D598_var_s0 *)var_s0)->mField04;
            var_a1 = var_s0;
        } while (var_s0 != ((void *)0));
    }
    return var_s1;
}

/* Synthesized from m2c (0x0014F608) */
typedef struct UnkObj14F608
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj14F608;

void func_0014F608(UnkObj14F608 *arg0)
{
    s32 (*temp_t3)(s32);

    func_00159100();
    func_00154CB8();
    temp_t3 = (*(s32 (**)(s32))((u8 *)(((arg0->mField188 * 4) + (u8 *)arg0)) + 0x1C8));
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0->mField2C);
    }
}

/* Synthesized from m2c (0x0014DF50) */
void func_0014DF50(s32 arg0, f32 fparg0)
{
    func_0014DE60(1, arg0, 0, fparg0, 0.0f, 0.0f);
    return;
}

/* Synthesized from m2c (0x0014DF90) */
void func_0014DF90(s32 arg0, f32 fparg0)
{
    func_0014DE60(2, arg0, 0, fparg0, 0.0f, 0.0f);
    return;
}

/* Synthesized from m2c (0x0014DFD0) */
void func_0014DFD0(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    func_0014DE60(1, arg0, 1, fparg0, fparg1, fparg2);
    return;
}

void *func_0014C798(s32, s32, s32);

/* Synthesized from m2c (0x0014CCC0) */
typedef struct UnkObj14CCC0_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    void *mField0C; /* 0x0C */
} UnkObj14CCC0_temp_t2;
typedef struct UnkObj14CCC0_temp_v0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj14CCC0_temp_v0;

void func_0014CCC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_t2;
    void *temp_v0;

    temp_v0 = func_0014C798(0, arg1, 1);
    ((UnkObj14CCC0_temp_v0 *)temp_v0)->mField38 = arg0;
    temp_t2 = (arg0 * 0x1E8) + &data_00643678;
    ((UnkObj14CCC0_temp_t2 *)temp_t2)->mField0C = temp_v0;
    ((UnkObj14CCC0_temp_t2 *)temp_t2)->mField04 = arg2;
    ((UnkObj14CCC0_temp_t2 *)temp_t2)->mField08 = arg3;
}

extern f32 data_006450FC;
extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;
extern f32 data_0064510C;
extern f32 data_00645110;

/* Synthesized from m2c (0x0014D080) */
typedef struct UnkObj14D080
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x20];
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
} UnkObj14D080;

void func_0014D080(UnkObj14D080 *arg0)
{
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 var_f3;

    temp_f2 = data_006450FC + (arg0->mField18 * data_00645104);
    temp_f3 = arg0->mField48;
    arg0->mField20 = temp_f2;
    arg0->mField24 = (f32) (data_00645100 + (arg0->mField1C * data_00645108));
    if (temp_f2 < temp_f3)
    {
        arg0->mField20 = temp_f3;
        arg0->mField00 = (s32) (arg0->mField00 | 2);
        arg0->mField18 = (f32) ((temp_f3 - data_006450FC) * data_0064510C);
    }
    temp_f2_2 = arg0->mField50;
    if (temp_f2_2 < arg0->mField20)
    {
        arg0->mField20 = temp_f2_2;
        arg0->mField00 = (s32) (arg0->mField00 | 2);
        arg0->mField18 = (f32) ((temp_f2_2 - data_006450FC) * data_0064510C);
    }
    temp_f2_3 = arg0->mField4C;
    var_f3 = arg0->mField24;
    if (var_f3 < temp_f2_3)
    {
        arg0->mField00 = (s32) (arg0->mField00 | 2);
        arg0->mField24 = temp_f2_3;
        var_f3 = temp_f2_3;
        arg0->mField1C = (f32) ((temp_f2_3 - data_00645100) * data_00645110);
    }
    temp_f2_4 = arg0->mField54;
    if (temp_f2_4 < var_f3)
    {
        arg0->mField00 = (s32) (arg0->mField00 | 2);
        arg0->mField24 = temp_f2_4;
        arg0->mField1C = (f32) ((temp_f2_4 - data_00645100) * data_00645110);
    }
}

void func_0014E008();
void func_00158378(s32, void *);
s32 func_001600F0(s32);

/* Synthesized from m2c (0x0014F720) */
typedef struct UnkObj14F720_temp_v0
{
    char pad00[0x1E4];
    s32 mField1E4; /* 0x1E4 */
} UnkObj14F720_temp_v0;
typedef struct UnkObj14F720_elem
{
    char pad00[0x1C8];
    s32 mField1C8; /* 0x1C8 */
} UnkObj14F720_elem;

void *func_0014F720(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 sp0;
    s32 sp4;
    s32 var_s2;
    void *temp_v0;

    sp0 = arg4;
    sp4 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0x8000, "", 0, func_0014F608, 6e+01f);
    func_0014DF50(0, 8e+01f);
    func_0014E8F0(arg1, -1, 0x20C04, ((void *)0), 0, 2.0f);
    func_0014F430(0);
    for (var_s2 = 0; var_s2 < arg5; var_s2++)
    {
        func_0014E8F0(((s32 *)arg2)[var_s2], var_s2, 0x30C00, func_0014F608, 0, 1.0f);
        ((UnkObj14F720_elem *)((var_s2 * 4) + (s32)temp_v0))->mField1C8 = ((s32 *)arg3)[var_s2];
    }
    ((UnkObj14F720_temp_v0 *)temp_v0)->mField1E4 = sp0;
    func_0014E008();
    func_0014CB10();
    func_0014F668(temp_v0);
    func_00158378(arg0, temp_v0);
    func_001600F0(sp4);
    func_00154CB8();
    return temp_v0;
}

void func_00158320(void *, f32, f32);

/* Synthesized from m2c (0x0014FDC0) */
typedef struct UnkObj14FDC0_temp_v0
{
    char pad00[0x1E4];
    s32 mField1E4; /* 0x1E4 */
} UnkObj14FDC0_temp_v0;
typedef struct UnkObj14FDC0_elem
{
    char pad00[0x1C8];
    s32 mField1C8; /* 0x1C8 */
} UnkObj14FDC0_elem;

void *func_0014FDC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2)
{
    s32 sp0;
    s32 sp4;
    s32 var_s2;
    void *temp_v0;

    sp0 = arg4;
    sp4 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0x8000, "", 0, func_0014F608, fparg0);
    func_0014DF50(0, 8e+01f);
    func_0014E8F0(arg1, -1, 0x20C04, ((void *)0), 0, 2.0f);
    func_0014F430(1);
    for (var_s2 = 0; var_s2 < arg5; var_s2++)
    {
        func_0014E8F0(((s32 *)arg2)[var_s2], var_s2, 0x30C00, func_0014F608, 0, 0.0f);
        ((UnkObj14FDC0_elem *)((var_s2 * 4) + (s32)temp_v0))->mField1C8 = ((s32 *)arg3)[var_s2];
    }
    ((UnkObj14FDC0_temp_v0 *)temp_v0)->mField1E4 = sp0;
    func_0014E008();
    func_0014CB10();
    func_00158320(temp_v0, fparg1, fparg2);
    func_00158378(arg0, temp_v0);
    func_001600F0(sp4);
    func_00154CB8();
    return temp_v0;
}

void func_001578F8(s32, s32);
void func_001593B0(void *);

/* Synthesized from m2c (0x0014C8E0) */
typedef struct UnkObj14C8E0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    char pad4C[0xC];
    s32 mField58; /* 0x58 */
    char pad5C[0x8];
    s32 mField64; /* 0x64 */
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    char pad70[0x10];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
    char pad88[0xFC];
    s32 mField184; /* 0x184 */
    char pad188[0x8];
    s32 mField190; /* 0x190 */
    char pad194[0x24];
    s32 mField1B8; /* 0x1B8 */
    s32 mField1BC; /* 0x1BC */
    s32 mField1C0; /* 0x1C0 */
    s32 mField1C4; /* 0x1C4 */
    char pad1C8[0x1C];
    s32 mField1E4; /* 0x1E4 */
    char pad1E8[0x24];
    f32 mField20C; /* 0x20C */
    char pad210[0x4];
    s32 mField214; /* 0x214 */
} UnkObj14C8E0;

void func_0014C8E0(UnkObj14C8E0 *arg0, s32 arg1)
{
    s32 *var_t3;
    s32 var_t2;

    *(f32 *)&arg0->mField58 = 0.0f;
    *(f32 *)&arg0->mField68 = 0.0f;
    *(f32 *)&arg0->mField6C = 0.0f;
    arg0->mField40 = 0x02000002;
    *(f32 *)&arg0->mField64 = 0.0f;
    arg0->mField3C = (s32) (1 << data_00643670);
    *(f32 *)&arg0->mField80 = 0.0f;
    *(f32 *)&arg0->mField84 = 0.0f;
    *(f32 *)&arg0->mField44 = 0.0f;
    *(f32 *)&arg0->mField184 = 0.0f;
    func_001578F8(arg0, 0);
    *(f32 *)&arg0->mField1B8 = 0.0f;
    arg0->mField48 = -6;
    *(f32 *)&arg0->mField1BC = 0.0f;
    *(f32 *)&arg0->mField1C0 = 0.0f;
    *(f32 *)&arg0->mField1C4 = 0.0f;
    arg0->mField190 = -1;
    arg0->mField20C = (f32) 1.0f;
    if (0 != arg1)
    {
        var_t3 = ((u8 *)arg0) + 0x1C8;
        arg0->mField1E4 = -1;
        arg0->mField214 = 0;
        var_t2 = 0;
        do
        {
            *var_t3 = 0;
            var_t2 += 1;
            var_t3 += (1);
        } while (var_t2 < 4);
    }
    func_001593B0(arg0);
    return;
}

/* Synthesized from m2c (0x0014FBF8) */
typedef struct UnkObj14FBF8_temp_v0
{
    char pad00[0x1C8];
    s32 mField1C8; /* 0x1C8 */
    s32 mField1CC; /* 0x1CC */
} UnkObj14FBF8_temp_v0;
typedef struct UnkObj14FBF8_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj14FBF8_elem;

void *func_0014FBF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0)
{
    f32 temp_f21;
    s32 temp_s7;
    void *temp_v0;

    temp_f21 = 1.0f;
    temp_s7 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0x8000, "", 0, func_0014F5B8, fparg0);
    ((UnkObj14FBF8_temp_v0 *)temp_v0)->mField1C8 = arg2;
    ((UnkObj14FBF8_temp_v0 *)temp_v0)->mField1CC = arg3;
    func_0014DF50(0, 8e+01f);
    ((UnkObj14FBF8_elem *)(u8 *)(func_0014E8F0(arg1, -1, 0x20C04, ((void *)0), 0, 2.0f)))->mField1C = arg4;
    func_0014F430(0);
    ((UnkObj14FBF8_elem *)(u8 *)(func_0014E8F0(func_00104B28(0x173E), 0, 0x30400, func_0014F568, 0, temp_f21)))->mField1C = arg4;
    ((UnkObj14FBF8_elem *)(u8 *)(func_0014E8F0(func_00104B28(0x173F), 1, 0x30400, func_0014F5B8, 0, temp_f21)))->mField1C = arg4;
    func_0014E008();
    func_0014CB10();
    func_0014F668(temp_v0);
    func_00158378(arg0, temp_v0);
    func_001600F0(temp_s7);
    func_00154CB8();
    return temp_v0;
    return;
}

/* Synthesized from m2c (0x0014F8D0) */
typedef struct UnkObj14F8D0_temp_v0
{
    char pad00[0x1C8];
    s32 mField1C8; /* 0x1C8 */
    s32 mField1CC; /* 0x1CC */
} UnkObj14F8D0_temp_v0;

void *func_0014F8D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    f32 temp_f20;
    s32 temp_s6;
    void *temp_v0;

    temp_f20 = 1.0f;
    temp_s6 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0x8000, "", 0, func_0014F5B8, 6e+01f);
    ((UnkObj14F8D0_temp_v0 *)temp_v0)->mField1C8 = arg2;
    ((UnkObj14F8D0_temp_v0 *)temp_v0)->mField1CC = arg3;
    func_0014DF50(0, 8e+01f);
    func_0014E8F0(arg1, -1, 0x20C04, ((void *)0), 0, 2.0f);
    func_0014F430(0);
    func_0014E8F0(func_00104B28(0x173E), 0, 0x30400, func_0014F568, 0, temp_f20);
    func_0014E8F0(func_00104B28(0x173F), 1, 0x30400, func_0014F5B8, 0, temp_f20);
    func_0014E008();
    func_0014CB10();
    func_0014F668(temp_v0);
    func_00158378(arg0, temp_v0);
    func_001600F0(temp_s6);
    func_00154CB8();
    return temp_v0;
    return;
}

void func_00159588(s32, s32, s32, s32);

/* Synthesized from m2c (0x0014FA80) */
typedef struct UnkObj14FA80_temp_v0
{
    char pad00[0x1C8];
    s32 mField1C8; /* 0x1C8 */
} UnkObj14FA80_temp_v0;

void *func_0014FA80(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_s4;
    void *temp_v0;

    temp_s4 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0, "", 0, 0, 6e+01f);
    func_0014DF50(0, 8e+01f);
    func_0014E8F0(arg1, -1, 0x20C04, ((void *)0), 0, 2.0f);
    func_0014F430(0);
    func_0014E8F0(func_00104B28(0x359), 0, 0x30400, func_0014F568, 0, 1.0f);
    func_0014E008();
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_0014CB10();
    ((UnkObj14FA80_temp_v0 *)temp_v0)->mField1C8 = arg2;
    func_0014F668(temp_v0);
    func_00158378(arg0, temp_v0);
    func_001600F0(temp_s4);
    func_00154CB8();
    return temp_v0;
    return;
}

s32 func_00111EE8(s32);

/* Synthesized from m2c (0x0014C388) */
s32 func_0014C388(void)
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_00643264 < 0) || ((func_00111EE8(data_00643264) == 0)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 *func_0010AE18(s32, f32);
s32 func_0010AD48(s32);

/* Synthesized from m2c (0x0014EA80) */
void func_0014EA80(s32 arg0, s32 arg1, f32 fparg0)
{
    if (arg1 & 0x2000)
    {
        arg0 = func_0010AD48(arg0);
    }
    func_0010AE18(arg0, fparg0);
}

void func_00158230(void *, f32, f32, f32, f32);

/* Synthesized from m2c (0x0014FF88) */
typedef struct UnkObj14FF88_temp_v0
{
    char pad00[0x1C8];
    s32 mField1C8; /* 0x1C8 */
    s32 mField1CC; /* 0x1CC */
} UnkObj14FF88_temp_v0;

void *func_0014FF88(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)(), f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    f32 temp_f21;
    s32 temp_s7;
    void *temp_v0;

    temp_f21 = 1.0f;
    temp_s7 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98((arg4 == ((void *)0)) ? 0x8100 : 0x100, "", 0, func_0014F5B8, fparg0);
    ((UnkObj14FF88_temp_v0 *)temp_v0)->mField1C8 = arg2;
    ((UnkObj14FF88_temp_v0 *)temp_v0)->mField1CC = arg3;
    func_0014DF50(0, 8e+01f);
    func_0014E8F0(arg1, -1, 0x20C04, ((void *)0), 0, 2.0f);
    func_0014F430(1);
    func_0014E8F0(func_00104B28(0x357), 0, 0x30400, func_0014F568, 0, temp_f21);
    func_0014E8F0(func_00104B28(0x358), 1, 0x30400, func_0014F5B8, 0, temp_f21);
    func_0014E008();
    if (arg4 != ((void *)0))
    {
        arg4();
    }
    func_0014CB10();
    func_00158230(temp_v0, fparg1, fparg2, fparg3, fparg4);
    func_00158378(arg0, temp_v0);
    func_001600F0(temp_s7);
    func_00154CB8();
    return temp_v0;
    return;
}

extern s32 data_00643E18;
extern s32 data_00643E48;
extern s32 data_007C0920;
extern s32 data_007C3860;
extern s32 lvlevelnum;
s32 memAlloc(s32, s32);
void func_0015FAD8();

/* Synthesized from m2c (0x0014C660) */
void func_0014C660(s32 arg0)
{
    s32 *tmp1 = &data_00643E48;
    data_007C0920 = arg0;
    if (lvlevelnum == 0x66)
    {
        data_007C3860 = 0x398;
    }
    else
    {
        data_007C3860 = (lvlevelnum == 0x65) ? 0x28A : 0xC8;
    }
    (*tmp1) = memAlloc(((data_007C3860 * 0x10C) + 0xF) & ~0xF, 1);
    data_00643E18 = memAlloc(((data_007C3860 * 0x18) + 0xF) & ~0xF, 1);
    func_0015FAD8();
    return;
}

/* Synthesized from m2c (0x0014E9B0) */
typedef struct UnkObj14E9B0_data_00643E1C
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
} UnkObj14E9B0_data_00643E1C;

void func_0014E9B0(s32 arg0, s32 arg1, s32 arg2)
{
    __typeof__(data_00643E1C) *tmp1 = &data_00643E1C;
    func_001508A8();
    data_00643E28 = 0;
    ((UnkObj14E9B0_data_00643E1C *)(*tmp1))->mField24 = arg2;
    ((UnkObj14E9B0_data_00643E1C *)(*tmp1))->mField14 = 1;
    ((UnkObj14E9B0_data_00643E1C *)(*tmp1))->mField18 = arg0;
    ((UnkObj14E9B0_data_00643E1C *)(*tmp1))->mField1C = arg1;
    ((UnkObj14E9B0_data_00643E1C *)(*tmp1))->mField24 = arg2;
}

/* Synthesized from m2c (0x0014D328) */
typedef struct UnkObj14D328_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj14D328_arg1;
typedef struct UnkObj14D328_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj14D328_arg2;
void func_0014D328(s32 arg0, UnkObj14D328_arg1 *arg1, UnkObj14D328_arg2 *arg2)
{
    u8 *m = (u8 *)((data_00643670 * 0x1E8) + &data_00643678);
    f32 *r = (f32 *)arg1;
    f32 *o = (f32 *)arg2;
    f32 x = (*(f32 *)((u8 *)m + 0x20)) - r[0];
    f32 y = (*(f32 *)((u8 *)m + 0x24)) - r[1];

    o[0] = x / (r[2] - r[0]);
    o[1] = y / (r[3] - r[1]);
}
