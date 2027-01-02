#include "common/types.h"
#include "game/player.h"
#include "game/view.h"

// Functions of 0x00374000..0x00377FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28();               // 0x00104B28
s32 memAlloc(s32, s32);       // 0x001079D8
void func_00111F70(s32);           // 0x00111F70
void propAddPreLoad(s32);           // 0x0018C410
void func_00295AD8(s32, s32);      // 0x00295AD8
struct UnkObj375628;
u16 func_00375628(struct UnkObj375628 *arg0);               // 0x00375628
void func_003B00E0();              // 0x003B00E0
void func_004CE718();              // 0x004CE718
s32 func_004CE768();              // 0x004CE768
void func_004DAF18();              // 0x004DAF18
void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 * data_0069C3A8;
extern s32 data_00628EB8;
extern s32 lvlevelnum;
extern s32 data_0069C2C4;
extern s32 data_0069C2C8;
extern s32 data_00828768;
extern s32 data_00828778;
extern s32 data_0082877C;
extern s32 data_00828788;
extern s32 data_0082878C;

void func_003749D0()
{
    func_00111F70(0x51);
    func_00111F70(0x631);
    propAddPreLoad(0x14);
    propAddPreLoad(0x15);
    propAddPreLoad(0x16);
    data_00828768 = memAlloc(0x10, 1);
}

void func_00374EF0(s32 arg0)
{
    func_003B00E0();
    func_00295AD8(arg0, 0);
}

void func_00375680(s32 arg0)
{
    if (lvlevelnum == 0x64)
    {
        func_004CE768();
        return;
    }
    func_00104B28(func_00375628(arg0));
}

void func_00376018(s32 arg0)
{
    data_0069C2C8 = arg0;
}

s32 func_00376670()
{
    return data_00828778;
}

s32 func_00376698()
{
    return data_0082877C;
}

void func_00376758()
{
    data_0069C2C4 = 0;
    data_0069C2C8 = -1;
}

void func_00376B40(s32 arg0, s32 arg1)
{
    data_00828788 = arg0;
    data_0082878C = arg1;
}

void func_00376EE8()
{
    if (lvlevelnum == 0x64)
    {
        func_004CE718();
        return;
    }
    func_00104B28();
}

void func_00377978()
{
    if (lvlevelnum == 0x64)
    {
        func_004DAF18();
    }
}

void func_003779C8()
{
}

void func_00377A28()
{
    data_0069C3A8 = memAlloc(0x50, 1);
    func_00111F70(0xD4A);
    propAddPreLoad(0x1DA);
    if (data_00628EB8 == 1)
    {
        func_00111F70(0x631);
    }
}

void func_00377A98()
{
    func_005D7F08(data_0069C3A8, 0, 0x4C);
}

s32 func_00377E28()
{
    return *data_0069C3A8;
}

/* Synthesized from m2c (0x00377BA0) */
typedef struct UnkObj377BA0_data_0069C3A8
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0xF];
    s32 mField1C; /* 0x1C */
} UnkObj377BA0_data_0069C3A8;

void func_00377BA0(void)
{
    ((UnkObj377BA0_data_0069C3A8 *)data_0069C3A8)->mField0C = (u8) (((UnkObj377BA0_data_0069C3A8 *)data_0069C3A8)->mField0C - 1);
    ((UnkObj377BA0_data_0069C3A8 *)data_0069C3A8)->mField1C = (s32) (((UnkObj377BA0_data_0069C3A8 *)data_0069C3A8)->mField1C + 1);
}

void propDelete(void *);
void func_0018C3A8(void *, s32);
void func_00296CB8(void *, s32, s32, s32, s32, s32, f32);
s32 func_00104B28(s32);
s32 func_004CE818();
void *func_0013B488(s32);
extern s32 data_0069C2CC;

/* Synthesized from m2c (0x00374DC0) */
typedef struct UnkObj374DC0
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    f32 mField34; /* 0x34 */
} UnkObj374DC0;
typedef struct UnkObj374DC0_temp_t3
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj374DC0_temp_t3;

void func_00374DC0(UnkObj374DC0 *arg0)
{
    f32 temp_f0;
    void *temp_t3;

    temp_t3 = arg0->mField00;
    temp_f0 = ((UnkObj374DC0_temp_t3 *)temp_t3)->mField1CC - arg0->mField20;
    ((UnkObj374DC0_temp_t3 *)temp_t3)->mField1CC = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        func_00296CB8(temp_t3, 0x5C, 6, 0, arg0->mField28, arg0->mField2C, arg0->mField34);
        func_0018C3A8(arg0->mField00, 0);
        propDelete(arg0->mField00);
    }
}

/* Synthesized from m2c (0x00374E58) */
typedef struct UnkObj374E58
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    f32 mField34; /* 0x34 */
} UnkObj374E58;
typedef struct UnkObj374E58_temp_t3
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj374E58_temp_t3;

void func_00374E58(UnkObj374E58 *arg0)
{
    f32 temp_f0;
    void *temp_t3;

    temp_t3 = arg0->mField00;
    temp_f0 = ((UnkObj374E58_temp_t3 *)temp_t3)->mField1CC - arg0->mField20;
    ((UnkObj374E58_temp_t3 *)temp_t3)->mField1CC = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        func_00296CB8(temp_t3, 0xC, 6, 0, arg0->mField28, arg0->mField2C, arg0->mField34);
        func_0018C3A8(arg0->mField00, 0);
        propDelete(arg0->mField00);
    }
}

/* Synthesized from m2c (0x00375598) */
typedef struct UnkObj375598_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj375598_temp_v0;

s32 func_00375598(void)
{
    s32 temp_t3;
    void *temp_v0;

    temp_v0 = func_0013B488(lvlevelnum);
    if (lvlevelnum == 0x64)
    {
        return func_004CE818();
    }
    if (temp_v0 != ((void *)0))
    {
        temp_t3 = ((UnkObj375598_temp_v0 *)temp_v0)->mField10;
        if (temp_t3 != 0)
        {
            return func_00104B28(temp_t3);
        }
    }
    return 0;
}

/* Synthesized from m2c (0x00375DC8) */
typedef struct UnkObj375DC8_temp_t1
{
    char pad00[0xB];
    u8 mField0B; /* 0x0B */
} UnkObj375DC8_temp_t1;

void func_00375DC8(s32 arg0)
{
    void *temp_t1;

    temp_t1 = data_0069C2CC + (arg0 * 0x4C);
    if ((u32) (((UnkObj375DC8_temp_t1 *)temp_t1)->mField0B - 2) < 2U)
    {
        ((UnkObj375DC8_temp_t1 *)temp_t1)->mField0B = 5U;
    }
}

/* Synthesized from m2c (0x00375E10) */
typedef struct UnkObj375E10_temp_t0
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
    char pad09[0x2];
    u8 mField0B; /* 0x0B */
} UnkObj375E10_temp_t0;

void func_00375E10(s32 arg0)
{
    s32 *temp_t1;
    void *temp_t0;

    temp_t0 = data_0069C2CC + (arg0 * 0x4C);
    if ((u32) (((UnkObj375E10_temp_t0 *)temp_t0)->mField0B - 2) < 2U)
    {
        ((UnkObj375E10_temp_t0 *)temp_t0)->mField0B = 1U;
        temp_t1 = (s32 *)((u8 *)&data_00828778 + ((UnkObj375E10_temp_t0 *)temp_t0)->mField08 * 4);
        *temp_t1 -= 1;
    }
}

extern u8 data_00628E9E;
void func_00373F28(s32);
void *func_003960C0(s32);

/* Synthesized from m2c (0x00374460) */
typedef struct UnkObj374460_temp_s1
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj374460_temp_s1;
typedef struct UnkObj374460_temp_s2
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj374460_temp_s2;
typedef struct UnkObj374460_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj374460_temp_v0;
typedef struct UnkObj374460_elem
{
    char pad00[0x3];
    s8 mField03; /* 0x03 */
} UnkObj374460_elem;

void func_00374460(void **arg0)
{
    s32 temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    temp_s1 = *arg0;
    if ((u32) (data_00628E9E - 5) >= 2U)
    {
        temp_s0 = ((UnkObj374460_temp_s1 *)temp_s1)->mField1A0;
        if (temp_s0 == 1)
        {
            temp_s2 = func_003960C0(0x47524142);
            temp_v0 = func_003960C0(0x42424452);
            if (temp_v0 != ((void *)0))
            {
                ((UnkObj374460_temp_v0 *)temp_v0)->mField1A0 = temp_s0;
            }
            if (temp_s2 != ((void *)0))
            {
                ((UnkObj374460_elem *)(u8 *)(((UnkObj374460_temp_s2 *)temp_s2)->mField7C))->mField03 = (s8) temp_s0;
            }
            ((UnkObj374460_temp_s1 *)temp_s1)->mField1A0 = 2;
            func_00373F28(0);
        }
    }
}

void func_001D63B8();

/* Synthesized from m2c (0x00375100) */
void func_00375100(void)
{
    propAddPreLoad(0x13);
    func_001D63B8();
}

s32 func_00375420(void *arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x00376448) */
typedef struct UnkObj376448_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj376448_elem;

void func_00376448(s32 arg0, s32 arg1, s32 arg2)
{
    func_00375420(((UnkObj376448_elem *)(u8 *)(((arg0 * 0x4C) + data_0069C2CC)))->mField0C, arg1, arg2);
}

/* Synthesized from m2c (0x00375A48) */
typedef struct UnkObj375A48_elem
{
    char pad00[0xB];
    u8 mField0B; /* 0x0B */
} UnkObj375A48_elem;

s32 func_00375A48(s32 arg0)
{
    {
        UnkObj375A48_elem *elem0 = (UnkObj375A48_elem *)(data_0069C2CC + (arg0 * 0x4C));

        return elem0->mField0B == 4;
    }
}

/* Synthesized from m2c (0x003762A0) */
typedef struct UnkObj3762A0_elem
{
    char pad00[0x2A];
    s16 mField2A; /* 0x2A */
} UnkObj3762A0_elem;

void func_003762A0(s16 arg0)
{
    {
        UnkObj3762A0_elem *elem0 = (UnkObj3762A0_elem *)(data_0069C2CC + (data_0069C2C8 * 0x4C));

        elem0->mField2A = arg0;
    }
}

/* Synthesized from m2c (0x003765A8) */
typedef struct UnkObj3765A8_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj3765A8_elem;

void func_003765A8(s32 arg0)
{
    {
        UnkObj3765A8_elem *elem0 = (UnkObj3765A8_elem *)(data_0069C2CC + (data_0069C2C8 * 0x4C));

        elem0->mField3C = arg0;
    }
}

/* Synthesized from m2c (0x00376568) */
typedef struct UnkObj376568_elem
{
    char pad00[0x48];
    s8 mField48; /* 0x48 */
} UnkObj376568_elem;

void func_00376568(void)
{
    {
        UnkObj376568_elem *elem0 = (UnkObj376568_elem *)(data_0069C2CC + (data_0069C2C8 * 0x4C));

        elem0->mField48 = 0;
    }
}

void func_003760B8();

/* Synthesized from m2c (0x00376228) */
void func_00376228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_003760B8(arg0, arg1, arg2, arg3, arg4, 0x700);
}

void func_00261428();

/* Synthesized from m2c (0x00377C40) */
typedef struct UnkObj377C40_data_0069C3A8
{
    s32 mField00; /* 0x00 */
    char pad04[0x2];
    u16 mField06; /* 0x06 */
} UnkObj377C40_data_0069C3A8;

void func_00377C40(s32 arg0)
{
    func_00261428(arg0, 0x32);
    ((UnkObj377C40_data_0069C3A8 *)data_0069C3A8)->mField00 = (s32) (((UnkObj377C40_data_0069C3A8 *)data_0069C3A8)->mField00 + 0x32);
    ((UnkObj377C40_data_0069C3A8 *)data_0069C3A8)->mField06 = (u16) (((UnkObj377C40_data_0069C3A8 *)data_0069C3A8)->mField06 + 0x32);
}

void func_00375AC8(void *, f32);

/* Synthesized from m2c (0x00375FC0) */
typedef struct UnkObj375FC0_temp_a0
{
    char pad00[0xB];
    u8 mField0B; /* 0x0B */
} UnkObj375FC0_temp_a0;

void func_00375FC0(s32 arg0, f32 fparg0)
{
    u8 temp_t2;
    void *temp_a0;

    temp_a0 = data_0069C2CC + (arg0 * 0x4C);
    temp_t2 = ((UnkObj375FC0_temp_a0 *)temp_a0)->mField0B;
    if ((temp_t2 != 2) && (temp_t2 != 0))
    {
        ((UnkObj375FC0_temp_a0 *)temp_a0)->mField0B = 2U;
        func_00375AC8(temp_a0, fparg0);
    }
    return;
}

void func_003752C8(s32, s32);

/* Synthesized from m2c (0x00376250) */
typedef struct UnkObj376250_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj376250_elem;

void func_00376250(s32 arg0)
{
    func_003752C8(((UnkObj376250_elem *)(u8 *)(((data_0069C2C8 * 0x4C) + data_0069C2CC)))->mField0C, arg0);
    return;
}

extern u8 data_00628E9D;
extern s32 data_00828784;
void func_00375480(s32, s32, s32);

/* Synthesized from m2c (0x00376368) */
typedef struct UnkObj376368_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj376368_elem;

void func_00376368(s32 arg0)
{
    s32 temp_a0;
    s32 temp_t3;
    s32 var_s0;

    if ((data_00628E9D == 0xA) || (data_00628E9D == 3))
    {
        var_s0 = 0;
        if (data_0069C2C4 > 0)
        {
            do
            {
                temp_t3 = *(s32 *)((var_s0 * 4) + data_00828784);
                temp_a0 = temp_t3;
                var_s0 += 1;
                if (temp_t3 < 0x2D)
                {
                    func_00375480(temp_a0, ((UnkObj376368_elem *)(u8 *)(((temp_t3 * 0x4C) + data_0069C2CC)))->mField0C, arg0);
                }
            } while (var_s0 < data_0069C2C4);
        }
    }
}

void func_00375338(void *, s32, void *, u16);

/* Synthesized from m2c (0x00376488) */
typedef struct UnkObj376488
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj376488;
typedef struct UnkObj376488_temp_a0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj376488_temp_a0;

void func_00376488(UnkObj376488 *arg0)
{
    s32 temp_t3;
    s32 var_s0;
    void *temp_a0;

    if ((data_00628E9D == 0xA) || (data_00628E9D == 3))
    {
        var_s0 = 0;
        if (data_0069C2C4 > 0)
        {
            do
            {
                temp_t3 = *(s32 *)((var_s0 * 4) + data_00828784);
                var_s0 += 1;
                if (temp_t3 < 0x2D)
                {
                    temp_a0 = data_0069C2CC + (temp_t3 * 0x4C);
                    func_00375338(temp_a0, ((UnkObj376488_temp_a0 *)temp_a0)->mField0C, arg0, arg0->mField94);
                }
            } while (var_s0 < data_0069C2C4);
        }
    }
}

/* Synthesized from m2c (0x00377688) */
typedef struct UnkObj377688_elem
{
    char pad00[0x9];
    u8 mField09; /* 0x09 */
} UnkObj377688_elem;

void func_00377688(void)
{
    s32 temp_a0;
    s32 var_s0;

    var_s0 = 0;
    if (data_0069C2C4 > 0)
    {
        do
        {
            temp_a0 = *(s32 *)((var_s0 * 4) + data_00828784);
            var_s0 += 1;
            if (((UnkObj377688_elem *)(u8 *)(((temp_a0 * 0x4C) + data_0069C2CC)))->mField09 & 2)
            {
                func_00375DC8(temp_a0);
            }
        } while (var_s0 < data_0069C2C4);
    }
}

extern s32 data_0069C2D0;
extern s32 data_00828770;
extern s32 data_00828790;
void func_00376850(void);
void func_00377310();
s32 func_00388EF8();

/* Synthesized from m2c (0x00376788) */
void func_00376788(void)
{
    data_0069C2CC = memAlloc(((func_00388EF8() * 0x4C) + 0xD6B) & ~0xF, 1);
    data_00828784 = memAlloc(((func_00388EF8() * 4) + 0xC3) & ~0xF, 1);
    data_0069C2D0 = memAlloc(0x15D0, 1);
    data_00828770 = memAlloc(((func_00388EF8() * 8) + 0x177) & ~0xF, 1);
    data_00828790 = memAlloc(0x200, 1);
    func_00376850();
    func_00377310();
    return;
}

/* Synthesized from m2c (0x00376B70) */
void func_00376B70(void)
{
    if ((data_00828788 != 0) && (data_0082878C != 0))
    {
        func_005D7F08(data_00828788, 0, data_0082878C);
    }
    return;
}

void func_00326170();

/* Synthesized from m2c (0x003779E8) */
void func_003779E8(void)
{
    if (lvlevelnum == 4)
    {
        func_00326170();
    }
    return;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00374520) */
typedef struct UnkObj374520
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x4];
    s8 mField30; /* 0x30 */
    char pad31[0x1];
    s8 mField32; /* 0x32 */
    char pad33[0x1];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x2C];
    f32 mField68; /* 0x68 */
    char pad6C[0x4C];
    f32 mFieldB8; /* 0xB8 */
    char padBC[0xC];
    f32 mFieldC8; /* 0xC8 */
    char padCC[0x1C];
    f32 mFieldE8; /* 0xE8 */
    char padEC[0xB4];
    s32 mField1A0; /* 0x1A0 */
} UnkObj374520;

void func_00374520(UnkObj374520 *arg0)
{
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_t2;

    temp_t2 = arg0->mField1A0;
    if (temp_t2 == 2)
    {
        arg0->mField32 = (s8) temp_t2;
        arg0->mField30 = 1;
        temp_f2 = 1.0f / (f32) data_0066EBA8;
        arg0->mField34 = 0xD5;
        arg0->mField38 = 0xD5;
        arg0->mField28 = (s32) (arg0->mField28 | 0x40020000);
        temp_f3 = temp_f2 * data_00669388;
        temp_f5 = arg0->mFieldB8 - (temp_f3 * 9.8f);
        temp_f4 = arg0->mFieldE8 + (temp_f2 * -1e+01f * data_00669388);
        arg0->mFieldB8 = temp_f5;
        arg0->mFieldE8 = temp_f4;
        temp_f6 = arg0->mField68 + (temp_f5 * temp_f2 * data_00669388);
        arg0->mFieldC8 = (f32) (arg0->mFieldC8 + (temp_f3 * temp_f4));
        arg0->mField68 = temp_f6;
        if (temp_f6 < -2e+02f)
        {
            propDelete(arg0);
        }
    }
    arg0->mField18 = (s32) (arg0->mField18 | 2);
}

void func_004CE6C8();

/* Synthesized from m2c (0x00375BA8) */
void func_00375BA8(s32 arg0)
{
    if (lvlevelnum == 0x64)
    {
        func_004CE6C8();
        return;
    }
    func_00104B28(arg0);
}

/* Synthesized from m2c (0x00375A08) */
typedef struct UnkObj375A08_elem
{
    char pad00[0xB];
    u8 mField0B; /* 0x0B */
} UnkObj375A08_elem;

s32 func_00375A08(s32 arg0)
{
    {
        UnkObj375A08_elem *elem0 = (UnkObj375A08_elem *)(data_0069C2CC + (arg0 * 0x4C));

        return elem0->mField0B == 5;
    }
}

extern s32 data_0060CD68;
extern s32 data_00628EA8;
extern s32 updateframesi;

/* Synthesized from m2c (0x00374948) */
typedef struct UnkObj374948_currentview
{
    char pad00[0xE04];
    void *mFieldE04; /* 0xE04 */
} UnkObj374948_currentview;
typedef struct UnkObj374948_temp_t1
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
} UnkObj374948_temp_t1;

void func_00374948(void)
{
    void *temp_t1;

    if ((data_0060CD68 > 0) && (currentview != ((void *)0)))
    {
        temp_t1 = ((UnkObj374948_currentview *)currentview)->mFieldE04;
        if ((temp_t1 != ((void *)0)) && (data_00628EA8 != 0))
        {
            ((UnkObj374948_temp_t1 *)temp_t1)->mField68 = (f32) (((UnkObj374948_temp_t1 *)temp_t1)->mField68 + (((f32) updateframesi * 63.0f) / (f32) data_0060CD68));
        }
    }
}

/* Synthesized from m2c (0x00375F68) */
typedef struct UnkObj375F68_temp_a0
{
    char pad00[0xB];
    u8 mField0B; /* 0x0B */
} UnkObj375F68_temp_a0;

void func_00375F68(s32 arg0, f32 fparg0)
{
    u8 temp_t2;
    void *temp_a0;

    temp_a0 = data_0069C2CC + (arg0 * 0x4C);
    temp_t2 = ((UnkObj375F68_temp_a0 *)temp_a0)->mField0B;
    if ((temp_t2 != 4) && (temp_t2 != 0))
    {
        ((UnkObj375F68_temp_a0 *)temp_a0)->mField0B = 4U;
        func_00375AC8(temp_a0, fparg0);
    }
    return;
}

extern f32 data_0069C364;
extern f32 data_0069C37C;
extern f32 data_0069C394;

/* Synthesized from m2c (0x00377AD0) */
s32 func_00377AD0(s32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 0:
        var_v0 = 1;
        if (!(data_0069C364 < currentplayer->feetpos[1]))
        {
            {
                s32 value = ((u32) (currentplayer->mFieldDF8 - 1) < 2U);

                var_v0 = value == 0;
            }
        }
        break;
    case 1:
        var_v0 = 1;
        if (!(data_0069C37C < currentplayer->feetpos[1]))
        {
            var_v0 = currentplayer->mFieldDF8 != 0x10;
        }
        break;
    case 2:
        var_v0 = 1;
        if (!(data_0069C394 < currentplayer->feetpos[1]))
        {
            var_v0 = 0;
        }
        break;
    default:
        var_v0 = 0;
        break;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00377BE0) */
typedef struct UnkObj377BE0
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj377BE0;

s32 func_00377BE0(UnkObj377BE0 *arg0)
{
    s32 var_v0;
    u16 temp_t2;

    temp_t2 = arg0->mField94;
    switch (temp_t2)
    {
    case 1479:
    case 1490:
    case 1505:
        var_v0 = 0x64;
        break;
    default:
        var_v0 = 0x4B;
        break;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00375A88) */
typedef struct UnkObj375A88_elem
{
    char pad00[0xB];
    u8 mField0B; /* 0x0B */
} UnkObj375A88_elem;

s32 func_00375A88(s32 arg0)
{
    UnkObj375A88_elem *tmp2 = ((UnkObj375A88_elem *)(u8 *)(((data_0069C2CC + (arg0 * 0x4C)))));
    char *tmp3 = ((u8) tmp2->mField0B < 2U);
    return tmp3 == 0;
}

/* Synthesized from m2c (0x00375E78) */
typedef struct UnkObj375E78_temp_t0
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
    char pad09[0x2];
    u8 mField0B; /* 0x0B */
} UnkObj375E78_temp_t0;

void func_00375E78(s32 arg0, f32 fparg0)
{
    s32 *temp_t1;
    void *temp_t0;

    temp_t0 = data_0069C2CC + (arg0 * 0x4C);
    if (((UnkObj375E78_temp_t0 *)temp_t0)->mField0B == 1)
    {
        ((UnkObj375E78_temp_t0 *)temp_t0)->mField0B = 2U;
        temp_t1 = (((UnkObj375E78_temp_t0 *)temp_t0)->mField08 * 4) + (u8 *)&data_00828778;
        *temp_t1 += 1;
        func_00375AC8(temp_t0, fparg0);
    }
    return;
}

/* Synthesized from m2c (0x00375768) */
typedef struct UnkObj375768
{
    char pad00[0x9];
    u8 mField09; /* 0x09 */
    char pad0A[0x22];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    char pad34[0xC];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj375768;

void func_00375768(UnkObj375768 *arg0, s32 *arg1, s32 *arg2)
{
    s32 (*temp_t2)();

    if (arg0->mField09 & 1 & 0xFF)
    {
        temp_t2 = arg0->mField40;
        if (temp_t2 == ((void *)0))
        {
            goto block_9;
        }
        if (!(arg0->mField44 == ((void *)0)))
        {
            *arg1 = temp_t2();
            *arg2 = ((s32 (*)())arg0->mField44)();
        }
        else
        {
block_9:
            *arg1 = arg0->mField2C;
            *arg2 = arg0->mField30;
        }
    }
    else
    {
        *arg1 = 0;
        *arg2 = 0;
    }
}

/* Synthesized from m2c (0x00375288) */
typedef struct UnkObj375288_var_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
    char pad30[0x24];
    s32 mField54; /* 0x54 */
} UnkObj375288_var_a0;

void func_00375288(s32 *arg0, s32 arg1)
{
    s32 *var_a0;
    s32 var_t3;

    var_a0 = arg0;
    *var_a0 = arg1;
    var_t3 = 9;
    do
    {
        ((UnkObj375288_var_a0 *)var_a0)->mField04 = arg1;
        var_t3 -= 1;
        ((UnkObj375288_var_a0 *)var_a0)->mField2C = 0;
        ((UnkObj375288_var_a0 *)var_a0)->mField54 = 0;
        var_a0 += 1;
    } while (var_t3 >= 0);
}

/* Synthesized from m2c (0x00375420) */
typedef struct UnkObj375420_var_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
} UnkObj375420_var_t1;
typedef struct UnkObj375420_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj375420_elem;

s32 func_00375420(void *arg0, s32 arg1, s32 arg2)
{
    s32 var_a7;
    s32 var_t0;
    s32 var_v0;
    void *var_t1;

    var_a7 = 0;
    var_t0 = 0;
    var_t1 = arg0;
    while (1)
    {
        if (arg1 == ((UnkObj375420_var_t1 *)var_t1)->mField04)
        {
            var_v0 = ((UnkObj375420_elem *)(u8 *)((((var_a7 + arg2) * 4) + arg0)))->mField54;
            break;
        }
        var_t0 += 1;
        var_a7 += ((UnkObj375420_var_t1 *)var_t1)->mField2C;
        var_t1 += 4;
        if (var_t0 >= 0xA)
        {
            var_v0 = 0;
            break;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x003766C0) */

void *func_003766C0(s32 arg0, s32 arg1, s32 arg2)
{
    typedef struct { char pad00[8]; u8 mField08; char p[2]; u8 mField0B; char pad0C[0x40]; } Item;
    s32 found = 0;
    s32 i;

    for (i = 0; i < data_0069C2C4; i++)
    {
        Item *item = &((Item *)data_0069C2CC)[((s32 *)data_00828784)[i]];

        if (item->mField08 == arg1 && (item->mField0B != 1 || arg2 != 0))
        {
            if (found == arg0)
            {
                return item;
            }
            found++;
        }
    }
    return ((void *)0);
}

extern s32 data_0066B924;
void func_003A2608(f32, f32, f32);

/* Synthesized from m2c (0x00377E50) */
typedef struct UnkObj377E50
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj377E50;
typedef struct UnkObj377E50_data_0069C3A8
{
    char pad00[0x4];
    s16 mField04; /* 0x04 */
    char pad06[0x2];
    s16 mField08; /* 0x08 */
    u8 mField0A; /* 0x0A */
    u8 mField0B; /* 0x0B */
    u8 mField0C; /* 0x0C */
    char pad0D[0x3];
    f32 mField10; /* 0x10 */
    char pad14[0x10];
    s32 mField24; /* 0x24 */
    char pad28[0x4];
    s32 mField2C; /* 0x2C */
} UnkObj377E50_data_0069C3A8;

s32 func_00377E50(UnkObj377E50 *arg0)
{
    s16 temp_t2;
    s16 temp_t2_2;
    s32 var_t0;
    u8 temp_t1;
    temp_t2 = ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField04;
    var_t0 = 0x435A5332;
    if (temp_t2 != 1)
    {
        if (temp_t2 < 2)
        {
            var_t0 = 0x435A5331;
            if (temp_t2 != 0)
            {
                goto block_3;
            }
        }
        else
        {
            var_t0 = 0x435A5333;
            if (temp_t2 != 2)
            {
                var_t0 = 0x435A5334;
                if (temp_t2 != 3)
                {
block_3:
                    var_t0 = 0x435A5335;
                }
            }
        }
    }
    if ((((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField10 <= 0.0f) && ((s32) ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0A < ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField24) && (var_t0 >= arg0->mField28) && (data_0066B924 < 0xC))
    {
        ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField10 = (f32) ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField2C;
        ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0C = (u8) (((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0C + 1);
        ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0A = (u8) (((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0A + 1);
        if ((data_00628EB8 == 0) && (temp_t2_2 = ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField08, ((temp_t2_2 < 3) == 0)) && (temp_t1 = ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0B, (((s32) temp_t1 < (temp_t2_2 - 2)) != 0)))
        {
            if (((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0A == (((s32) ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField24 / (s32) (temp_t2_2 - 1)) * (temp_t1 + 1)))
            {
                func_003A2608(7.63f, 0.0f, -2.26f);
                ((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0B = (u8) (((UnkObj377E50_data_0069C3A8 *)data_0069C3A8)->mField0B + 1);
            }
        }
        return 1;
    }
    return 0;
}

typedef struct UnkObj374C70_sub {
    s16 mField00;
    u8 pad02[2];
    f32 mField04;
    f32 mField08;
    s32 mField0C;
} UnkObj374C70_sub;

typedef struct UnkObj374C70 {
    u8 pad00[0x28];
    s32 mField28;
    u8 pad2C[0x3C];
    f32 mField68;
    f32 mField6C;
    u8 pad70[0xC];
    UnkObj374C70_sub *mField7C;
    u8 pad80[0x14];
    u16 mField94;
    u8 pad96[0x22];
    s32 mFieldB8;
    u8 padBC[0xE4];
    s32 mField1A0;
    s32 mField1A4;
} UnkObj374C70;

void *func_00199498(void *, s32, s32);
void func_0018C060(void *, s32, void *);
extern u8 D_00374000[];
void func_00373E68(void);
extern u8 D_00374A30[];
extern u8 D_00374640[];
extern u8 D_003747F8[];

void func_00374C70(UnkObj374C70 *arg0, s32 arg1)
{
    switch (arg0->mField94)
    {
    case 0x11A:
        arg0->mField7C = (UnkObj374C70_sub *)func_00199498(arg0, arg1, 0x10);
        func_005D7F08((s32)arg0->mField7C, 0, 0x10);
        arg0->mField7C->mField00 = 0;
        arg0->mField7C->mField08 = (f32)arg0->mField6C;
        arg0->mField7C->mField04 = (f32)arg0->mField68;
        func_0018C060(arg0, 3, D_00374000);
        func_0018C060(arg0, 2, func_00373E68);
        break;
    case 0x117:
    case 0x118:
        func_0018C060(arg0, 3, D_00374A30);
        break;
    case 0x119:
        arg0->mField1A0 = 0;
        arg0->mFieldB8 = 0;
        arg0->mField28 |= 0x10;
        func_0018C060(arg0, 3, func_00374520);
        func_0018C3A8(arg0, (s32)func_00374460);
        break;
    case 0x11B:
        arg0->mField1A0 = 0;
        arg0->mField1A4 = 0;
        func_0018C060(arg0, 3, D_00374640);
        func_0018C060(arg0, 2, D_003747F8);
        break;
    }
}

/* Synthesized from m2c (0x00375EF0) */
typedef struct UnkObj375EF0_temp_t0
{
    char pad00[0xB];
    u8 mField0B; /* 0x0B */
} UnkObj375EF0_temp_t0;

void func_00375EF0(s32 arg0, f32 fparg0)
{
    UnkObj375EF0_temp_t0 *p = (UnkObj375EF0_temp_t0 *)(data_0069C2CC + arg0 * 0x4C);

    if (p->mField0B == 1)
    {
        func_00375E78(arg0, fparg0);
    }
    else if (p->mField0B == 2 || p->mField0B == 3)
    {
        p->mField0B = 3;
        func_00375AC8(p, fparg0);
    }
    return;
}

extern s32 data_00653B00;
s32 func_00375810(void *);

/* Synthesized from m2c (0x00375918) */
typedef struct UnkObj375918_temp_a0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj375918_temp_a0;

s32 func_00375918(s32 arg0)
{
    s32 *p = (void *)(data_00653B00 + arg0 * 0xEB0);

    if (((UnkObj375918_temp_a0 *)*p)->mField1CC > 0.0f)
    {
        return func_00375810(*p + 0x64);
    }
    return 0;
}

#include "game/player.h"

s32 netGetNumLocalPlayers();
s32 func_001CEA60(void *);
void func_00249080(s32, void *, f32);

/* Synthesized from m2c (0x00375AC8) */
typedef struct UnkObj375AC8
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj375AC8;
typedef struct UnkObj375AC8_player
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x1428];
} UnkObj375AC8_player;

void func_00375AC8(void *arg0, f32 fparg0)
{
    UnkObj375AC8_player *player;
    s32 i;

    if (((UnkObj375AC8 *)arg0)->mField08 != 2)
    {
        for (i = 0; i < lvnumplayers; i++)
        {
            player = (UnkObj375AC8_player *)((s32)players + (i * 0x1430));
            if (player->mField04 < netGetNumLocalPlayers() && func_001CEA60(player) == 0)
            {
                func_00249080(player->mField04, arg0, fparg0);
            }
        }
    }
}

/* Synthesized from m2c (0x00376040) */
typedef struct UnkObj376040_temp_t3
{
    char pad00[0x4];
    s16 mField04; /* 0x04 */
    s16 mField06; /* 0x06 */
} UnkObj376040_temp_t3;

typedef struct UnkObj376040_record
{
    char pad00[4];
    s16 a; /* 0x04 */
    s16 b; /* 0x06 */
    char pad08[0x44];
} UnkObj376040_record;

void func_00376040(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    UnkObj376040_record *item;

    func_003760B8(arg0, arg1, arg4, arg5, arg6, 1);
    item = (UnkObj376040_record *)(data_0069C2CC + (arg0 * 0x4C));
    item->a = arg2;
    item->b = arg3;
}

extern s32 data_00628EA0;
void *lvGetLevelSetup(s32);
s32 func_00145A58(s32);
void func_003762E0(s32);
void *func_00380AB0();

/* Synthesized from m2c (0x00375130) */
typedef struct { s32 m00; s32 m04; s32 m08; s32 m0C; s32 m10; s32 m14; s32 m18; s32 m1C; s32 ids[5]; s32 m34; } UnkObj375130_e;
typedef struct { char pad[0xD4]; UnkObj375130_e *e; s32 n; } UnkObj375130_t;

void func_00375130(void)
{
    s32 i;
    s32 j;
    UnkObj375130_t *p = (UnkObj375130_t *)lvGetLevelSetup(lvlevelnum);

    if (p == NULL)
    {
        return;
    }
    if ((data_00628EA0 & 0x40) && !(*(s32 *)((u8 *)func_00380AB0() + 0x18) & 2))
    {
        return;
    }
    for (i = 0; i < p->n; i++)
    {
        UnkObj375130_e *e = &p->e[i];
        if (e != NULL && func_00145A58(e->m08) != 0)
        {
            func_00376228(e->m00, e->m0C, e->m10, e->m14, e->m18);
            if (e->m1C)
            {
                func_003765A8(e->m1C);
            }
            if (e->m34 == 0)
            {
                func_00375E10(data_0069C2C8);
            }
            for (j = 0; j < 5; j++)
            {
                if (e->ids[j] == -1)
                {
                    break;
                }
                func_003762E0(e->ids[j]);
            }
        }
    }
}

void func_005D7D54(s32, s32, s32);

/* Synthesized from m2c (0x00377390) */
void func_00377390(void)
{
    typedef struct
    {
        u16 id;
        char pad02[8];
        u8 a;
        u8 b;
        char pad0C[0x30];
        s32 (*call)(void *, s32);
        char pad40[0xC];
    }
    Page;
    typedef struct
    {
        s32 b;
        s32 a;
    }
    Save;
    s32 i;
    Page *p;
    for (i = 0; i < data_0069C2C4; i++)
    {
        p = &((Page *)data_0069C2CC)[((s32 *)data_00828784)[i]];
        if (p->call)
        {
            data_0069C2C8 = p->id;
            p->a = 0;
            p->call(p, 2);
        }
    }
    for (i = 0; i < func_00388EF8() + 0x2D; i++)
    {
        ((Save *)data_00828770)[i].b = ((Page *)data_0069C2CC)[i].b;
        ((Save *)data_00828770)[i].a = ((Page *)data_0069C2CC)[i].a;
    }
    data_0069C2C8 = -1;
    if (data_00828788 && data_0082878C)
    {
        func_005D7D54(data_00828790, data_00828788, data_0082878C);
    }
    return;
}

/* Synthesized from m2c (0x00375628) */
typedef struct UnkObj375628
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
    u16 mField04; /* 0x04 */
} UnkObj375628;
typedef struct UnkObj375628_elem
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj375628_elem;

u16 func_00375628(UnkObj375628 *arg0)
{
    void *chr = *(void **)((u8 *)currentplayer->prop + 0x7C);

    if (data_00628E9D == 3 && ((UnkObj375628_elem *)(u8 *)chr)->mField84 == 2)
    {
        return arg0->mField04;
    }
    return arg0->mField02;
}

void func_00381570();

/* Synthesized from m2c (0x00376850) */
typedef struct UnkObj376850_temp_s0
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
    s16 mField06; /* 0x06 */
    char pad08[0x3];
    s8 mField0B; /* 0x0B */
    s32 mField0C; /* 0x0C */
    char pad10[0x14];
    s16 mField24; /* 0x24 */
    s16 mField26; /* 0x26 */
    s16 mField28; /* 0x28 */
    char pad2A[0x1E];
    s8 mField48; /* 0x48 */
} UnkObj376850_temp_s0;
typedef struct UnkObj376850_temp_v0
{
    char pad00[0x108];
    s32 mField108; /* 0x108 */
} UnkObj376850_temp_v0;

void func_00376850(void)
{
    s32 (*start)();
    s32 *list;
    s32 sound;
    s32 i;
    s32 k;
    s32 j;
    void *p;
    void *setup;
    i = 0;
    setup = lvGetLevelSetup(lvlevelnum);
    s32 at = 0;
    data_0069C2C4 = 0;
    data_0069C2C8 = -1;
    data_00828788 = 0;
    data_0082878C = 0;
    while (i < (func_00388EF8() + 0x2D))
    {
        p = data_0069C2CC + at;
        func_005D7F08(p, 0, 0x4C);
        ((UnkObj376850_temp_s0 *)p)->mField0B = 0;
        ((UnkObj376850_temp_s0 *)p)->mField48 = -1;
        ((UnkObj376850_temp_s0 *)p)->mField24 = 0;
        ((UnkObj376850_temp_s0 *)p)->mField26 = 0;
        ((UnkObj376850_temp_s0 *)p)->mField28 = -1;
        ((UnkObj376850_temp_s0 *)p)->mField02 = 0;
        ((UnkObj376850_temp_s0 *)p)->mField04 = 0;
        ((UnkObj376850_temp_s0 *)p)->mField06 = 0;
        sound = ((UnkObj376850_temp_s0 *)p)->mField0C;
        if (sound != 0)
        {
            func_00375288(sound, -1);
        }
        list = p + 0x10;
        j = 0;
        do
        {
            *list = -1;
            j += 1;
            list += 1;
        }
        while (j < 5);
        at = at + 0x4C;
        i += 1;
    }
    for (k = 0; k < 3; k++)
    {
        ((s32 *)&data_00828778)[k] = 0;
    }
    if (lvlevelnum != 100)
    {
        func_00375130();
    }
    if (setup != ((void *)0))
    {
        start = ((UnkObj376850_temp_v0 *)setup)->mField108;
        if (start != ((void *)0))
        {
            start();
        }
    }
    if (data_00628EA0 & 0x08000040)
    {
        func_00381570();
    }
    return;
}
