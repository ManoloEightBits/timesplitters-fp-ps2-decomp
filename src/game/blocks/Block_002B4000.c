#include "common/types.h"

// Functions of 0x002B4000..0x002B7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAllocAlign64(s32, s32, s32);  // 0x00107B28
void func_002B4420(void);              // 0x002B4420
void func_002B4AE0();              // 0x002B4AE0
extern s32 data_0066EB48;

s32 func_002B4010()
{
    return 0;
}

void func_002B4030()
{
}

void func_002B4050()
{
}

void func_002B4070()
{
}

void func_002B4090()
{
}

void func_002B44C8()
{
    func_002B4420();
}

void func_002B4B50()
{
    data_0066EB48 = memAllocAlign64(0x20, 0x194, 1);
    func_002B4AE0();
}

void func_002B5CD0()
{
}

struct UnkObj2B4698;
void func_002B4698(struct UnkObj2B4698 *arg0, s32 *arg1, u32 arg2);
s32 func_005D7260(s32);
void func_002B4648(s32 arg0, s32 arg1)
{
    func_002B4698(arg0, func_005D7260(arg1 * 4), arg1);
}

void func_005D7280(void *);
void func_0021D180(s32);

/* Synthesized from m2c (0x002B46E8) */
typedef struct UnkObj2B46E8
{
    s32 mField00; /* 0x00 */
    u32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2B46E8;
typedef struct UnkObj2B46E8_var_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
} UnkObj2B46E8_var_a0;

void func_002B46E8(UnkObj2B46E8 *arg0)
{
    u32 var_s2;
    u32 var_t1;
    void *temp_s0;
    void *var_a0;

    var_t1 = arg0->mField04;
    var_s2 = 0;
    if (var_t1 != 0)
    {
        do
        {
            var_a0 = *(s32 *)((var_s2 * 4) + arg0->mField08);
            if (var_a0 != ((void *)0))
            {
                do
                {
                    temp_s0 = ((UnkObj2B46E8_var_a0 *)var_a0)->mField14;
                    if (((UnkObj2B46E8_var_a0 *)var_a0)->mField00 != 0)
                    {
                        func_005D7280(var_a0);
                    }
                    var_a0 = temp_s0;
                } while (temp_s0 != ((void *)0));
                var_t1 = arg0->mField04;
            }
            var_s2 += 1;
        } while (var_s2 < var_t1);
    }
    arg0->mField00 = 0;
}

/* Synthesized from m2c (0x002B5CF0) */
typedef struct UnkObj2B5CF0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2B5CF0;
typedef struct UnkObj2B5CF0_temp_s0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x40];
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
} UnkObj2B5CF0_temp_s0;

void func_002B5CF0(UnkObj2B5CF0 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    ((UnkObj2B5CF0_temp_s0 *)temp_s0)->mField34 = 4;
    func_0021D180(((UnkObj2B5CF0_temp_s0 *)temp_s0)->mField78);
    func_0021D180(((UnkObj2B5CF0_temp_s0 *)temp_s0)->mField7C);
    func_0021D180(((UnkObj2B5CF0_temp_s0 *)temp_s0)->mField80);
}

/* Synthesized from m2c (0x002B5AB8) */
typedef struct UnkObj2B5AB8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2B5AB8;
typedef struct UnkObj2B5AB8_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj2B5AB8_elem;

s32 func_002B5AB8(UnkObj2B5AB8 *arg0)
{
    s32 temp_a0;
    s32 var_v0;

    if (arg0 != ((void *)0))
    {
        temp_a0 = ((UnkObj2B5AB8_elem *)(u8 *)(arg0->mField7C))->mField34;
        var_v0 = 0;
        if ((temp_a0 == 2) || (temp_a0 == 5) || (temp_a0 == 7) || (temp_a0 == 3))
        {
            var_v0 = 1;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_002B47F8(s32, s32 *, s32, s32);

/* Synthesized from m2c (0x002B4780) */
void func_002B4780(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *temp_v0;

    temp_v0 = func_005D7260(0x18);
    func_002B47F8(arg0, temp_v0, arg1, arg2);
    *temp_v0 = 1;
}

/* Synthesized from m2c (0x002B4A50) */
s32 func_002B4A50(s32 *arg0)
{
    return *arg0;
}

/* Synthesized from m2c (0x002B5978) */
s32 func_002B5978(s32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 32:
    case 33:
    case 40:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    }
    return var_v0;
}

void func_002B5648(s32, s32, s32);

/* Synthesized from m2c (0x002B59C8) */
typedef struct UnkObj2B59C8
{
    void *mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj2B59C8;
typedef struct UnkObj2B59C8_elem
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj2B59C8_elem;

void func_002B59C8(UnkObj2B59C8 *arg0)
{
    if ((data_0066EB48 != 0) && (arg0->mField28 != 0) && (arg0->mField2C != 0) && (func_002B5978(arg0->mField24) != 0))
    {
        func_002B5648(((UnkObj2B59C8_elem *)(u8 *)(arg0->mField00))->mField1A0, arg0->mField28, arg0->mField2C);
    }
}

void func_001CA470(s32 *, s32, s32, f32, f32);
s32 func_00199580(s32);

/* Synthesized from m2c (0x002B5D40) */
void func_002B5D40(s32 *arg0)
{
    func_001CA470(arg0, func_00199580(*arg0), 1, 3e+02f, 3e+02f);
}

f32 func_002B40B0();

/* Synthesized from m2c (0x002B4128) */
f32 func_002B4128(s32 arg0)
{
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;

    temp_f21 = 0.25f;
    temp_f20_2 = func_002B40B0() * 0.5f;
    temp_f20 = temp_f20_2 + (func_002B40B0(arg0 - 1) * temp_f21);
    return temp_f20 + (func_002B40B0(arg0 + 1) * temp_f21);
}

/* Synthesized from m2c (0x002B4970) */
typedef struct UnkObj2B4970
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2B4970;

void func_002B4970(UnkObj2B4970 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

void func_002B4CF8(void);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x002B4AE0) */
void func_002B4AE0(void)
{
    s32 *var_t3;
    s32 var_t2;

    func_005D7F08(data_0066EB48, 0, 0x194);
    var_t3 = data_0066EB48 + 4;
    for (var_t2 = 0; var_t2 < 0xa; var_t2++)
    {
        *var_t3 = -1;
        var_t3 = (s32 *)((u8 *)var_t3 + 0x28);
    }
    func_002B4CF8();
}

void func_0018C3A8(void *, void *);

/* Synthesized from m2c (0x002B5A58) */
typedef struct UnkObj2B5A58_arg1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x174];
    s32 mField1A0; /* 0x1A0 */
} UnkObj2B5A58_arg1;

void func_002B5A58(s32 arg0, UnkObj2B5A58_arg1 *arg1)
{
    arg1->mField28 = (s32) (arg1->mField28 | 0x10);
    func_0018C3A8(arg1, func_002B59C8);
    arg1->mField1A0 = arg0;
}

/* Synthesized from m2c (0x002B4698) */
typedef struct UnkObj2B4698
{
    s32 mField00; /* 0x00 */
    u32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj2B4698;

void func_002B4698(UnkObj2B4698 *arg0, s32 *arg1, u32 arg2)
{
    s32 *var_a1;
    u32 var_t2;

    var_a1 = arg1;
    arg0->mField00 = var_t2 = 0;
    arg0->mField04 = arg2;
    arg0->mField08 = var_a1;
    if (arg2)
    {
        do
        {
            var_t2 += 1;
            *var_a1 = 0;
            var_a1 += 1;
        } while (var_t2 < arg2);
    }
}

extern f32 data_0071CCEC;
extern char data_00814998;
extern s32 data_00814B30;
extern s32 data_00814C00;
extern char data_00814CD0;
extern s32 data_00814DD8;
extern s32 data_00814E60;
extern s32 lvlevelnum;
void func_002219C0(f32, f32);
s32 func_0016CC48(s32);
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221990(f32, f32);
void func_002219F0(f32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F10(f32);
void func_002B4B90(s32, s32, void *, void *);

/* Synthesized from m2c (0x002B4CF8) */
void func_002B4CF8(void)
{
    s32 temp_v0;

    if (lvlevelnum == 9)
    {
        temp_v0 = func_0016CC48(3);
        func_002B4B90(temp_v0, 6, &data_00814CD0, &data_00814998);
        func_002B4B90(temp_v0, 7, &data_00814CD0 + 0x84, &data_00814998 + 0xCC);
    }
    else
    {
        func_00221B20(&data_00814998, 0, 1, 1, 0x324, 0, 0.75f, 1.0f);
        func_00221C60(0x70707F00, 0x7F7F7F00, 0x0F0F0000, 1.0f, 0.0f, 0.0f, 0.5f);
        func_00221E18(1.8e+02f, 3.6e+02f, 0.1f, 0.1f);
        func_00221ED8(0.001f, 0.75f, -4.0f, 0.0f);
        func_00221DA8(0.0f, 0.0f, 2.0f, 0.1f, 1.0f, 3.0f);
        func_00221F10(2e+01f);
        func_002217F0(&data_00814CD0, &data_00814998, 0, 0x200000, 5.0f, 0.0f, 0.01f);
        func_002219F0(2e+01f, 0.0f, 3e+01f, 0.0f);
    }
    func_00221B20(&data_00814B30, 0, 0, 3, 0x34D, 0, 0.47f, 1.0f);
    func_00221C60(0x0F0F0F4F, 0x0F0F0F0F, 0, 0.3f, 0.0f, 0.0f, 0.4f);
    func_00221E18(0.0f, 6.2831855f, 0.0f, 0.0f);
    func_00221ED8(0.2f, 0.5f, 6.0f, 0.0f);
    func_00221DA8(0.0875f, 0.0f, 0.525f, 0.0f, 1.0f, 0.525f);
    func_002217F0(&data_00814DD8, &data_00814B30, 0, 1, 0.75f, 0.625f, 0.7f);
    func_002219F0(2e+01f, 0.0f, 3e+01f, 0.0f);
    func_00221990(0.0f, 0.0f);
    func_00221B20(&data_00814C00, 0, 1, 1, 0x32C, 0, 0.7f, 1.0f);
    func_00221C60(0x5F4A3F00, 0x5F4A3F00, 0x1E0F0A00, 0.9f, 0.0f, 0.1f, 0.1f);
    func_00221DA8(0.02f, 0.0f, 0.0f, 0.0f, 1.0f, 0.5f);
    func_00221E18(1.8e+02f, 3.6e+02f, 0.0f, 2.0f);
    func_00221ED8(0.4f, 0.0f, 1.0f, 0.0f);
    func_00221F10(2.0f);
    func_002217F0(&data_00814E60, &data_00814C00, 0, 1, 2.0f, 0.3f, 0.1f);
    func_002219F0(2e+01f, 0.0f, 3e+01f, 0.6f);
    func_002219C0(0.0f, 0.0f);
}

extern char data_00814818;
f32 func_002B4308(s32, f32, f32);

/* Synthesized from m2c (0x002B4420) */
void func_002B4420(void)
{
    void *tmp1 = &data_00814818;
    f32 *var_s1;
    f32 temp_f0;
    f32 temp_f21;
    f32 temp_f22;
    f32 var_f20;
    s32 var_s0;

    var_s0 = 0x5F;
    var_f20 = 0.0f;
    temp_f22 = 0.010526315f;
    temp_f21 = 48.0f;
    var_s1 = tmp1 + 0x17C;
    do
    {
        var_s0 -= 1;
        temp_f0 = func_002B4308(1, var_f20 * temp_f21, 0.5f);
        var_f20 += temp_f22;
        *var_s1 = temp_f0;
        var_s1 -= 1;
    } while (var_s0 >= 0);
}

typedef struct UnkObj2B4998_item {
    u8 pad00[4];
    s32 mField04;
    u8 pad08[8];
    s32 mField10;
    struct UnkObj2B4998_item *mField14;
} UnkObj2B4998_item;

typedef struct UnkObj2B4998_tbl {
    u8 pad00[4];
    u32 mField04;
    UnkObj2B4998_item **mField08;
} UnkObj2B4998_tbl;

typedef struct UnkObj2B4998 {
    u32 mField00;
    UnkObj2B4998_item *mField04;
    UnkObj2B4998_tbl *mField08;
} UnkObj2B4998;

s32 func_002B4998(void *, s32 *, s32 *);
void func_005D8110(const char *, s32, s32);

/* Synthesized from m2c (0x002B4A70) */
typedef struct UnkObj2B4A70_sp0
{
    char pad00[0x10];
} UnkObj2B4A70_sp0;

void func_002B4A70(s32 arg0)
{
    UnkObj2B4A70_sp0 sp0;
    s32 sp10;
    s32 sp14;

    func_002B4970(&sp0, arg0);
    while (func_002B4998(&sp0, &sp10, &sp14) != 0)
    {
        func_005D8110("%s = %p\n", sp10, sp14);
    }
    return;
}
