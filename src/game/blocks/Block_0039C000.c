#include "common/types.h"
#include "game/player.h"

// Functions of 0x0039C000..0x0039FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);               // 0x001079D8
s32 memAllocAlign64(s32, s32, s32);          // 0x00107B28
void func_00111CB0(s32);                   // 0x00111CB0
void func_0027C138(void *, s32, s32, s32); // 0x0027C138
s32 func_0027C190(void *);                // 0x0027C190
s32 func_0039C9C0(s32 arg0);                    // 0x0039C9C0
void func_0039D418();                      // 0x0039D418
void func_0039F400(void);                      // 0x0039F400
void func_005D7F08(s32, s32, s32);         // 0x005D7F08
extern s32 data_006AA94C;
extern s32 data_006AAA30;
extern s32 data_006AAA34;
extern s32 data_006AAA78;
extern s32 data_006AAB40;
extern s32 data_0082B030;

s32 func_0039C968()
{
    s32 temp_v0;
    s32 var_s0;
    s32 var_t2;

    var_s0 = 0;
loop_1:
    temp_v0 = func_0039C9C0(var_s0);
    var_s0 += 1;
    var_t2 = 0;
    if (temp_v0 != 0)
    {
        var_t2 = 1;
        if (var_s0 < 3)
        {
            goto loop_1;
        }
    }
    return var_t2;
}

void func_0039CB50()
{
    if (data_006AA94C >= 0)
    {
        func_00111CB0(data_006AA94C);
        data_006AA94C = -1;
    }
}

s32 func_0039CE30()
{
    return data_0082B030;
}

void func_0039CF08()
{
    s32 temp_v0;

    temp_v0 = memAlloc(0x170, 1);
    data_006AAA30 = temp_v0;
    func_0027C138(&data_006AAA78, 0x5C, temp_v0, 4);
    func_0039D418();
}

void func_0039D418()
{
    data_006AAA34 = 0;
    func_005D7F08(data_006AAA30, 0, 0x170);
    func_0027C190(&data_006AAA78);
    func_0027C138(&data_006AAA78, 0x5C, data_006AAA30, 4);
}

void func_0039F3C0()
{
    data_006AAB40 = memAllocAlign64(0x20, 0x640, 1);
    func_0039F400();
}

void *func_00294C28(s32);

/* Synthesized from m2c (0x0039D658) */
typedef struct UnkObj39D658
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj39D658;
typedef struct UnkObj39D658_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj39D658_arg1;
typedef struct UnkObj39D658_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj39D658_temp_v0;

void func_0039D658(UnkObj39D658 *arg0, UnkObj39D658_arg1 *arg1)
{
    void *temp_v0;

    temp_v0 = func_00294C28(arg0->mField80);
    arg1->mField00 = (f32) -((UnkObj39D658_temp_v0 *)temp_v0)->mField00;
    arg1->mField04 = (f32) -((UnkObj39D658_temp_v0 *)temp_v0)->mField04;
    arg1->mField08 = (f32) -((UnkObj39D658_temp_v0 *)temp_v0)->mField08;
}

void func_0027C210(void *, void *);
void func_0039E5A0();

/* Synthesized from m2c (0x0039E2C0) */
typedef struct UnkObj39E2C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj39E2C0;
typedef struct UnkObj39E2C0_temp_a1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj39E2C0_temp_a1;

void func_0039E2C0(UnkObj39E2C0 *arg0)
{
    void *temp_a1;

    func_0039E5A0();
    temp_a1 = arg0->mField7C;
    ((UnkObj39E2C0_temp_a1 *)temp_a1)->mField04 = 0;
    func_0027C210(&data_006AAA78, temp_a1);
}

u32 newrnd();

/* Synthesized from m2c (0x0039C770) */
typedef struct UnkObj39C770
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj39C770;

void func_0039C770(UnkObj39C770 *arg0)
{
    s32 temp_t3;
    u32 temp_hi;

    temp_hi = newrnd() % 10U;
    arg0->mField04 = 0;
    temp_t3 = temp_hi * 0x24;
    arg0->mField00 = temp_hi;
    arg0->mField0C = temp_t3;
    arg0->mField08 = temp_t3;
}

s32 func_0027C248(void *);

/* Synthesized from m2c (0x0039F298) */
typedef struct UnkObj39F298_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj39F298_temp_v0;

void func_0039F298(void)
{
    s32 var_s0;
    s32 var_s1;
    void *temp_v0;

    var_s1 = 0;
    for (var_s0 = 0; var_s0 < 0x4; var_s0++)
    {
        temp_v0 = func_0027C248(&data_006AAA78) + var_s1;
        var_s1 += 0x5C;
        if (((UnkObj39F298_temp_v0 *)temp_v0)->mField04 != 0)
        {
            func_0039E5A0(((UnkObj39F298_temp_v0 *)temp_v0)->mField0C);
        }
    }
}

extern char data_006AA7C8;
extern char data_006AA878;
extern s32 data_0082AFE8;

/* Synthesized from m2c (0x0039CBA0) */
typedef struct UnkObj39CBA0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj39CBA0;
typedef struct UnkObj39CBA0_elem
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x8];
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
} UnkObj39CBA0_elem;

void func_0039CBA0(UnkObj39CBA0 *arg0)
{
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;

    temp_t3 = ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField30 + 1;
    ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField30 = temp_t3;
    if (temp_t3 >= 0x1E)
    {
        ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField30 = 0;
        temp_t1 = ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField3C + 1;
        ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField3C = temp_t1;
        if (*(s32 *)((temp_t1 * 4) + (u8 *)&data_006AA7C8) == 0)
        {
            ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField3C = 0;
        }
        temp_t2 = ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField40 + 1;
        ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField40 = temp_t2;
        if (*(s32 *)((temp_t2 * 4) + (u8 *)&data_006AA878) == -1)
        {
            ((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField40 = 0;
        }
        ((UnkObj39CBA0_elem *)(u8 *)(arg0->mField04))->mField40 = (s32) (*(s32 *)((((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField3C * 4) + (u8 *)&data_006AA7C8) | *(s32 *)((((UnkObj39CBA0_elem *)(u8 *)(&data_0082AFE8))->mField40 * 4) + (u8 *)&data_006AA878) | 0x40000);
    }
}

void camSetCamDef(void *, s32, void *);
void func_001D07A0(void *, s32);
void func_002E7840(s32);

/* Synthesized from m2c (0x0039E5A0) */
typedef struct UnkObj39E5A0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj39E5A0;
typedef struct UnkObj39E5A0_temp_a2
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj39E5A0_temp_a2;
typedef struct UnkObj39E5A0_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj39E5A0_temp_s0;
typedef struct UnkObj39E5A0_temp_s1
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
    char pad18[0x100];
    s32 mField118; /* 0x118 */
} UnkObj39E5A0_temp_s1;
typedef struct UnkObj39E5A0_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    char pad80[0x19C];
    s32 mField21C; /* 0x21C */
} UnkObj39E5A0_elem;

void func_0039E5A0(UnkObj39E5A0 *arg0)
{
    s32 temp_t2;
    void *temp_a0;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = arg0->mField7C;
    ((UnkObj39E5A0_temp_s0 *)temp_s0)->mField14 = 0;
    ((UnkObj39E5A0_temp_s0 *)temp_s0)->mField08 = (s32) ((UnkObj39E5A0_temp_s0 *)temp_s0)->mField04;
    ((UnkObj39E5A0_temp_s0 *)temp_s0)->mField04 = 1;
    if ((((UnkObj39E5A0_temp_s0 *)temp_s0)->mField10) != ((void *)0))
    {
        temp_s1 = ((UnkObj39E5A0_temp_a2 *)(((UnkObj39E5A0_temp_s0 *)temp_s0)->mField10))->mField150;
        temp_a0 = ((UnkObj39E5A0_temp_s1 *)temp_s1)->mField08;
        if (temp_s1 != ((void *)0))
        {
            if (temp_a0 != ((void *)0))
            {
                if (((UnkObj39E5A0_temp_s1 *)temp_s1)->mField118 != 0x10)
                {
                    camSetCamDef(temp_a0, 0, (((UnkObj39E5A0_temp_s0 *)temp_s0)->mField10));
                    func_001D07A0(temp_s1, 2);
                    func_002E7840(((UnkObj39E5A0_elem *)(u8 *)(((UnkObj39E5A0_temp_s1 *)temp_s1)->mField14))->mField7C);
                }
                goto block_5;
            }
        }
        else
        {
block_5:
            if (((UnkObj39E5A0_temp_s1 *)temp_s1)->mField08 != ((void *)0))
            {
                temp_t2 = ((UnkObj39E5A0_elem *)(u8 *)(((UnkObj39E5A0_temp_s1 *)temp_s1)->mField08))->mField21C;
                if (temp_t2 & 0x10000)
                {
                    ((UnkObj39E5A0_elem *)(u8 *)(((UnkObj39E5A0_temp_s1 *)temp_s1)->mField08))->mField21C = (s32) (temp_t2 & 0xFFFEFFFF);
                }
            }
        }
    }
    ((UnkObj39E5A0_temp_s0 *)temp_s0)->mField10 = ((void *)0);
}

extern s32 data_006AAAC8;

/* Synthesized from m2c (0x0039F400) */
typedef struct UnkObj39F400_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0xC];
    s32 mField48; /* 0x48 */
    char pad4C[0x18];
    s32 mField64; /* 0x64 */
} UnkObj39F400_elem;

void func_0039F400(void)
{
    func_005D7F08(data_006AAB40, 0, 0x640);
    func_005D7F08(&data_006AAAC8, 0, 0x78);
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField64 = -1;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField24 = 0;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField28 = 0;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField2C = 0;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField34 = 0;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField1C = (f32) 0.5f;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField38 = 0;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField48 = 0;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField20 = (f32) 6.0f;
    ((UnkObj39F400_elem *)(u8 *)(&data_006AAAC8))->mField18 = 0;
}

void func_0039D928();
void func_0039E0D8();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x0039CEA8) */
void func_0039CEA8(void)
{
    func_0018B668(0x10000000, 3, func_0039D928);
    func_0018B668(0x10000000, 0, func_0039E0D8);
    func_0018B668(0x10000000, 1, func_0039E2C0);
}

s32 func_0016C600(s32, s32, s32, s32);

/* Synthesized from m2c (0x0039F4E0) */
typedef struct UnkObj39F4E0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
} UnkObj39F4E0;
typedef struct UnkObj39F4E0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj39F4E0_elem;

void func_0039F4E0(UnkObj39F4E0 *arg0, s32 arg1)
{
    s32 var_s1;
    s32 var_t1;

    var_s1 = 0;
    if (arg1 != 0)
    {
        func_0016C600(0, ((u8 *)arg0) + 0x28, ((u8 *)arg0) + 4, 5);
        var_t1 = 0;
        if (((UnkObj39F4E0_elem *)(u8 *)(&data_006AAAC8))->mField14 > 0)
        {
            while (var_t1 < ((UnkObj39F4E0_elem *)(u8 *)(&data_006AAAC8))->mField14)
            {
                if (arg0->mField04 == *((s32 *)((u8 *)(&data_006AAAC8) + var_t1 * 4)))
                {
                    var_s1 = 1;
                    break;
                }
                var_t1 += 1;
            }
        }
        if (var_s1 != 0)
        {
            arg0->mField18 = (s32) arg0->mField04;
        }
        else
        {
            arg0->mField18 = (s32) data_006AAAC8;
        }
    }
}

s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x0039CAF8) */
typedef struct UnkObj39CAF8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj39CAF8_sp0;

void func_0039CAF8(void)
{
    UnkObj39CAF8_sp0 sp0;

    if (data_006AA94C < 0)
    {
        func_00111B00(&sp0);
        sp0.mField00 = 0x39D;
        data_006AA94C = func_00111A00(&sp0);
    }
}

extern s32 gameframe;
extern u8 updateframesi;

/* Synthesized from m2c (0x0039F598) */
typedef struct UnkObj39F598
{
    char pad00[0x13B];
    u8 mField13B; /* 0x13B */
    s32 mField13C; /* 0x13C */
} UnkObj39F598;

s32 func_0039F598(UnkObj39F598 *arg0)
{
    s32 var_v0;
    s16 temp_t2;

    if ((arg0->mField13C == gameframe) || (var_v0 = 1, temp_t2 = arg0->mField13B + updateframesi, arg0->mField13B = temp_t2, ((temp_t2 & 0xFF) == 0)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0039C9C0) */
typedef struct UnkObj39C9C0_temp_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj39C9C0_temp_a0;

s32 func_0039C9C0(s32 arg0)
{
    s32 var_v0;
    void *temp_a0;

    temp_a0 = (arg0 * 0x10) + (u8 *)&data_0082AFE8;
    var_v0 = 0;
    if (!(((UnkObj39C9C0_temp_a0 *)temp_a0)->mField04 & 1))
    {
        var_v0 = ((UnkObj39C9C0_temp_a0 *)temp_a0)->mField08 == ((UnkObj39C9C0_temp_a0 *)temp_a0)->mField0C;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0039C7D0) */
typedef struct UnkObj39C7D0
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj39C7D0;

void func_0039C7D0(UnkObj39C7D0 *arg0, u32 arg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04 | 1;
    arg0->mField04 = temp_t3;
    if (!(temp_t3 & 2))
    {
        if (!(-1U != arg1))
        {
            arg0->mField00 = (u32) (newrnd() % 10U);
        }
        else
        {
            arg0->mField00 = arg1;
        }
        arg0->mField0C = (s32) (arg0->mField00 * 0x24);
    }
    return;
}

/* Synthesized from m2c (0x0039D538) */
typedef struct UnkObj39D538
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj39D538;
typedef struct UnkObj39D538_temp_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    void *mField10; /* 0x10 */
} UnkObj39D538_temp_t1;
typedef struct UnkObj39D538_temp_t3
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj39D538_temp_t3;
typedef struct UnkObj39D538_temp_t3_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj39D538_temp_t3_2;

s32 func_0039D538(UnkObj39D538 *arg0, s32 *arg1)
{
    s32 temp_t3_3;
    void *temp_t1;
    void *temp_t3;
    void *temp_t3_2;
    temp_t1 = arg0->mField7C;
    if (arg0->mField20 == 0x10000000)
    {
        if ((temp_t1 != ((void *)0)) && (((UnkObj39D538_temp_t1 *)temp_t1)->mField04 != 0))
        {
            temp_t3 = ((UnkObj39D538_temp_t1 *)temp_t1)->mField10;
            if (temp_t3 != ((void *)0))
            {
                temp_t3_2 = ((UnkObj39D538_temp_t3 *)temp_t3)->mField150;
                if (temp_t3_2 != ((void *)0))
                {
                    temp_t3_3 = ((UnkObj39D538_temp_t3_2 *)temp_t3_2)->mField04;
                    if (temp_t3_3 >= 0)
                    {
                        if (arg1 != ((void *)0))
                        {
                            *arg1 = temp_t3_3;
                        }
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x0039C8B0) */
typedef struct UnkObj39C8B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj39C8B0;
typedef struct UnkObj39C8B0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj39C8B0_sp0;

void func_0039C8B0(UnkObj39C8B0 *arg0)
{
    UnkObj39C8B0_sp0 sp0;
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_t3_3;
    s32 var_t2;

    var_t2 = arg0->mField04;
    if (var_t2 & 2)
    {
        temp_t3 = var_t2 & ~3;
        arg0->mField04 = temp_t3;
        var_t2 = temp_t3;
    }
    if (var_t2 & 1)
    {
        temp_t3_2 = arg0->mField08 + 6;
        arg0->mField08 = temp_t3_2;
        if (temp_t3_2 >= 0x168)
        {
            arg0->mField08 -= 0x168;
        }
    }
    else
    {
        temp_t1 = arg0->mField0C;
        temp_t3_3 = arg0->mField08 + 6;
        if (arg0->mField08 != temp_t1)
        {
            arg0->mField08 = temp_t3_3;
            if (temp_t3_3 >= 0x168)
            {
                arg0->mField08 -= 0x168;
            }
            if (arg0->mField08 == temp_t1)
            {
                func_00111B00(&sp0);
                sp0.mField00 = 0x3A1;
                func_00111A00(&sp0);
            }
        }
    }
    return;
}

s32 func_0027C290(void *);

/* Synthesized from m2c (0x0039D488) */
typedef struct UnkObj39D488_temp_t3
{
    char pad00[0x230];
    s32 mField230; /* 0x230 */
} UnkObj39D488_temp_t3;
typedef struct UnkObj39D488_var_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    void *mField0C; /* 0x0C */
} UnkObj39D488_var_v0;

void *func_0039D488(s32 arg0)
{
    UnkObj39D488_var_v0 *base = (void *)func_0027C248(&data_006AAA78);
    s32 i = func_0027C290(&data_006AAA78);
    while (i-- != 0)
    {
        UnkObj39D488_var_v0 *e = (void *)((i * 0x5C) + (s32)base);
        if (e->mField04 != 0 && e->mField0C != 0 && ((UnkObj39D488_temp_t3 *)e->mField0C)->mField230 == arg0)
            return (void *)e->mField0C;
    }
    return 0;
}

extern char data_006AA950;
extern char data_006AA960;
void matrixRotZXY(void *, f32, f32, f32);
void matrixTrans(void *, f32, f32, f32);
void sceVu0MulMatrix(s32, s32, void *);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x0039C238) */
typedef struct UnkObj39C238
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj39C238;
typedef struct UnkObj39C238_temp_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj39C238_temp_s1;
typedef struct UnkObj39C238_temp_s1_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj39C238_temp_s1_2;
typedef struct UnkObj39C238_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x30];
    s32 mField44; /* 0x44 */
    char pad48[0x24];
    s32 mField6C; /* 0x6C */
} UnkObj39C238_elem;
typedef struct UnkObj39C238_sp0
{
    char pad00[0x40];
} UnkObj39C238_sp0;

void func_0039C238(UnkObj39C238 *arg0)
{
    UnkObj39C238_sp0 sp0;
    f32 temp_f12;
    f32 temp_f21;
    f32 temp_f22;
    s32 *temp_a7;
    s32 *temp_s0_2;
    s32 *temp_t2;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_t1;
    s32 temp_t3;
    s32 var_s3;
    s32 temp_a0_2;
    void *temp_s1;

    sceVu0UnitMatrix(((UnkObj39C238_elem *)(u8 *)(arg0->mField04))->mField10);
    for (var_s3 = 0; var_s3 < ((UnkObj39C238_elem *)(u8 *)((*(s32 **)((u8 *)(arg0->mField04) + 4))))->mField04; var_s3++)
    {
        temp_t3 = var_s3 << 6;
        sceVu0UnitMatrix(((UnkObj39C238_elem *)(u8 *)(arg0->mField04))->mField10 + temp_t3);
    }
    for (var_s3 = 0; var_s3 < 3; var_s3++)
    {
        temp_a7 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
        temp_t1 = *(s32 *)((var_s3 * 4) + &data_006AA950);
        temp_f21 = 3.1415927f;
        temp_f22 = 1.8e+02f;
        temp_s1 = ((UnkObj39C238_elem *)(u8 *)((((temp_t1 >> 0x10) * 0xB0) + ((u8 *)temp_a7 - (*temp_a7 * 0xB0)))))->mField6C + ((temp_t1 & 0xFFFF) * 0x18);
        matrixTrans(&sp0, ((UnkObj39C238_temp_s1 *)temp_s1)->mField00, ((UnkObj39C238_temp_s1 *)temp_s1)->mField04, ((UnkObj39C238_temp_s1 *)temp_s1)->mField08);
        temp_s0_2 = (var_s3 * 4) + &data_006AA960;
        temp_a0 = ((UnkObj39C238_elem *)(u8 *)(arg0->mField04))->mField10 + (*temp_s0_2 << 6);
        sceVu0MulMatrix(temp_a0, temp_a0, &sp0);
        temp_f12 = ((f32) ((UnkObj39C238_elem *)(u8 *)(((var_s3 * 0x10) + (u8 *)&data_0082AFE8)))->mField08 * temp_f21) / temp_f22;
        matrixRotZXY(&sp0, temp_f12, 0.0f, 0.0f);
        temp_a0_2 = ((UnkObj39C238_elem *)(u8 *)(arg0->mField04))->mField10 + (*temp_s0_2 << 6);
        sceVu0MulMatrix(temp_a0_2, temp_a0_2, &sp0);
        matrixTrans(&sp0, -((UnkObj39C238_temp_s1 *)temp_s1)->mField00, -((UnkObj39C238_temp_s1 *)temp_s1)->mField04, -((UnkObj39C238_temp_s1 *)temp_s1)->mField08);
        temp_a0_3 = ((UnkObj39C238_elem *)(u8 *)(arg0->mField04))->mField10 + (*temp_s0_2 << 6);
        sceVu0MulMatrix(temp_a0_3, temp_a0_3, &sp0);
    }
    temp_t2 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_s1 = (*(void **)((u8 *)(((u8 *)temp_t2 - (*temp_t2 * 0xB0))) + 0x6C));
    matrixTrans(&sp0, ((UnkObj39C238_temp_s1_2 *)temp_s1)->mField00, ((UnkObj39C238_temp_s1_2 *)temp_s1)->mField04, ((UnkObj39C238_temp_s1_2 *)temp_s1)->mField08);
    temp_a0_4 = ((UnkObj39C238_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40;
    sceVu0MulMatrix(temp_a0_4, temp_a0_4, &sp0);
    matrixRotZXY(&sp0, ((f32) ((UnkObj39C238_elem *)(u8 *)(&data_0082AFE8))->mField44 * temp_f21) / temp_f22, 0.0f, 0.0f);
    temp_a0_5 = ((UnkObj39C238_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40;
    sceVu0MulMatrix(temp_a0_5, temp_a0_5, &sp0);
    matrixTrans(&sp0, -((UnkObj39C238_temp_s1_2 *)temp_s1)->mField00, -((UnkObj39C238_temp_s1_2 *)temp_s1)->mField04, -((UnkObj39C238_temp_s1_2 *)temp_s1)->mField08);
    temp_a0_6 = ((UnkObj39C238_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40;
    sceVu0MulMatrix(temp_a0_6, temp_a0_6, &sp0);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    return;
}

extern char data_006AAA38;
extern f32 data_00669388;
extern s32 data_0066EBA8;
void *func_0028ED90(s32);
void *func_00294B28(s32);
void func_003910D8(s32, s32, f32);

/* Synthesized from m2c (0x0039D768) */
typedef struct UnkObj39D768_temp_s1
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
} UnkObj39D768_temp_s1;
typedef struct UnkObj39D768_temp_s2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    f32 mField14; /* 0x14 */
    char pad18[0x18];
    f32 mField30; /* 0x30 */
} UnkObj39D768_temp_s2;

s32 func_0039D768(s32 arg0)
{
    UnkObj39D768_temp_s1 *pos = (UnkObj39D768_temp_s1 *)func_00294C28(arg0);
    UnkObj39D768_temp_s2 *data = *(UnkObj39D768_temp_s2 **)((u8 *)func_0028ED90(arg0) + 0x7C);
    f32 *speed = (f32 *)func_00294B28(arg0);

    if (pos->mField14 > 0.34f)
    {
        return 0;
    }
    if (speed[0] * speed[0] + speed[1] * speed[1] + speed[2] * speed[2] > 3.0f)
    {
        return 0;
    }
    if (data->mField04 == 4 || data->mField04 == 6 || data->mField04 == 7 || data->mField04 == 5)
    {
        if (data->mField14 > 0.0f && data->mField14 >= ((struct { char pad00[8]; f32 drag; char pad0C[8]; } *)&data_006AAA38)[data->mField00].drag)
        {
            data->mField14 -= ((struct { char pad00[8]; f32 drag; char pad0C[8]; } *)&data_006AAA38)[data->mField00].drag;
        }
        else if (data->mField14 < 0.0f && data->mField14 <= ((struct { char pad00[8]; f32 drag; char pad0C[8]; } *)&data_006AAA38)[data->mField00].drag)
        {
            data->mField14 += ((struct { char pad00[8]; f32 drag; char pad0C[8]; } *)&data_006AAA38)[data->mField00].drag;
        }
        else
        {
            data->mField14 = 0.0f;
        }
        return 1;
    }
    data->mField04 = 4;
    func_003910D8(9, currentplayer->mField00, 1.0f);
    data->mField30 += data_00669388 * (1.0f / (f32)data_0066EBA8);
    return 1;
}

/* Synthesized from m2c (0x0039F310) */
typedef struct UnkObj39F310
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj39F310;
typedef struct UnkObj39F310_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj39F310_temp_v0;
typedef struct UnkObj39F310_elem
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj39F310_elem;

s32 func_0039F310(UnkObj39F310 *arg0)
{
    s32 var_s1;
    s32 var_s4;
    void *temp_v0;
    var_s4 = 0;
    if (!(((UnkObj39F310_elem *)(u8 *)(arg0->mField150))->mField118 == 0x1000))
    {
        return 0;
    }
    else
    {
        var_s1 = 0;
        do
        {
            temp_v0 = func_0027C248(&data_006AAA78) + ((var_s1 * 0x5C));
            if (((UnkObj39F310_temp_v0 *)temp_v0)->mField04 != 0)
            {
                if (((UnkObj39F310_temp_v0 *)temp_v0)->mField10 != arg0)
                {
                    goto block_6;
                }
                else
                {
                    var_s4 = ((UnkObj39F310_temp_v0 *)temp_v0)->mField0C;
                }
                break;
            }
block_6:
            var_s1 += 1;
        } while (var_s1 < 4);
        return var_s4;
    }
    return 0;
}

/* Synthesized from m2c (0x0039C850) */
typedef struct UnkObj39C850
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj39C850;
typedef struct UnkObj39C850_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj39C850_sp0;

void func_0039C850(UnkObj39C850 *arg0)
{
    UnkObj39C850_sp0 sp0;

    arg0->mField04 = (s32) (arg0->mField04 & ~1);
    if (arg0->mField08 == arg0->mField0C)
    {
        void *tmp1 = ((s32)0x3A1);
        func_00111B00(&sp0);
        sp0.mField00 = 0x3A1;
        func_00111A00(&sp0);
    }
}

s32 func_0010E7E8(s32);
void func_0010E8E8(s32, s32);
void func_0039CDC0(void);
s32 func_00461DF8(s32);

/* Synthesized from m2c (0x0039CC68) */
typedef struct UnkObj39CC68_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x114];
    s32 mField118; /* 0x118 */
} UnkObj39CC68_temp_a0;
typedef struct UnkObj39CC68_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
    char pad28[0xC];
    s32 mField34; /* 0x34 */
    char pad38[0x18];
    s32 mField50; /* 0x50 */
} UnkObj39CC68_elem;
typedef struct UnkObj39CC68_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj39CC68_sp0;
typedef struct UnkObj39CC68_sp30
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj39CC68_sp30;
typedef struct UnkObj39CC68_sp60
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj39CC68_sp60;

void func_0039CC68(void)
{
    void *tmp4 = &data_0082AFE8;
    UnkObj39CC68_sp0 sp0;
    UnkObj39CC68_sp30 sp30;
    UnkObj39CC68_sp60 sp60;
    s32 *temp_a0;
    s32 temp_s2;
    s32 var_t3;

    if ((*(void **)((u8 *)tmp4 + 0x48)) != ((void *)0))
    {
        temp_a0 = (*(s32 **)((u8 *)((*(void **)((u8 *)tmp4 + 0x48))) + 0x150));
        if ((((UnkObj39CC68_temp_a0 *)temp_a0)->mField118 == 0x100) && ((((UnkObj39CC68_elem *)(u8 *)tmp4))->mField50) && (func_00461DF8(((UnkObj39CC68_temp_a0 *)temp_a0)->mField00) == 0))
        {
            temp_s2 = func_0010E7E8(*(*(s32 **)((u8 *)((*(void **)((u8 *)tmp4 + 0x48))) + 0x150)));
            func_0010E8E8(*(*(s32 **)((u8 *)(((*(void **)((u8 *)tmp4 + 0x48)))) + 0x150)), 0xB2);
            if (((UnkObj39CC68_elem *)(u8 *)tmp4)->mField34 == 4)
            {
                if (temp_s2 & 0x80)
                {
                    ((UnkObj39CC68_elem *)(u8 *)tmp4)->mField04 = (s32) (((UnkObj39CC68_elem *)(u8 *)tmp4)->mField04 ^ 2);
                    func_00111B00(&sp0);
                    sp0.mField00 = 0x3A1;
                    func_00111A00(&sp0);
                }
                if (temp_s2 & 0x10)
                {
                    ((UnkObj39CC68_elem *)(u8 *)tmp4)->mField14 = (s32) (2 ^ (((UnkObj39CC68_elem *)(u8 *)tmp4))->mField14);
                    func_00111B00(&sp30);
                    sp30.mField00 = 0x3A1;
                    func_00111A00(&sp30);
                }
                if (temp_s2 & 0x20)
                {
                    ((UnkObj39CC68_elem *)(u8 *)tmp4)->mField24 = (s32) (((UnkObj39CC68_elem *)(u8 *)tmp4)->mField24 ^ 2);
                    func_00111B00(&sp60);
                    sp60.mField00 = 0x3A1;
                    func_00111A00(&sp60);
                }
            }
            var_t3 = temp_s2 & 2;
            if (var_t3)
            {
                func_0039CDC0();
            }
        }
    }
}

void func_0010E970(s32);
void func_001CCCC8(s32 *);

/* Synthesized from m2c (0x0039CDC0) */
typedef struct UnkObj39CDC0_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x18];
    s32 mField50; /* 0x50 */
} UnkObj39CDC0_elem;

void func_0039CDC0(void)
{
    void *tmp1 = &data_0082AFE8;
    if ((*(void **)((u8 *)tmp1 + 0x48)) != ((void *)0))
    {
        func_0010E970(*(*(s32 **)((u8 *)((*(void **)((u8 *)tmp1 + 0x48))) + 0x150)));
        func_001CCCC8((*(s32 **)((u8 *)((*(void **)((u8 *)tmp1 + 0x48))) + 0x150)));
        ((UnkObj39CDC0_elem *)(u8 *)(tmp1))->mField50 = 0;
        (*(void **)((u8 *)tmp1 + 0x48)) = ((void *)0);
        if (((UnkObj39CDC0_elem *)(u8 *)(tmp1))->mField34 == 1)
        {
            ((UnkObj39CDC0_elem *)(u8 *)(tmp1))->mField34 = 0;
        }
    }
}

extern char data_006AA970;
void func_002E77A8(s32);
void camSetCamDefPtr(s32, void *, void *);
void func_0039D6B8(void *);
void func_0039E308(void *, void *);

/* Synthesized from m2c (0x0039E4B0) */
typedef struct UnkObj39E4B0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj39E4B0;
typedef struct UnkObj39E4B0_arg1
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    char pad80[0xD0];
    void *mField150; /* 0x150 */
} UnkObj39E4B0_arg1;
typedef struct UnkObj39E4B0_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x14];
    s32 mField28; /* 0x28 */
} UnkObj39E4B0_temp_s0;
typedef struct UnkObj39E4B0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x140C];
    s32 mField1418; /* 0x1418 */
} UnkObj39E4B0_elem;

void func_0039E4B0(UnkObj39E4B0 *arg0, UnkObj39E4B0_arg1 *arg1)
{
    s32 temp_t3;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    if ((((UnkObj39E4B0_temp_s0 *)temp_s0)->mField04 == 1) || (((UnkObj39E4B0_temp_s0 *)temp_s0)->mField10 == ((void *)0)))
    {
        ((UnkObj39E4B0_temp_s0 *)temp_s0)->mField08 = 3;
        ((UnkObj39E4B0_temp_s0 *)temp_s0)->mField04 = 3;
        ((UnkObj39E4B0_temp_s0 *)temp_s0)->mField10 = arg1;
        func_001D07A0(arg1->mField150, 0x1000);
        func_0039D6B8(arg0);
        temp_t3 = ((UnkObj39E4B0_elem *)(u8 *)(arg1->mField150))->mField08;
        if (temp_t3 != 0)
        {
            camSetCamDefPtr(temp_t3, (((UnkObj39E4B0_temp_s0 *)temp_s0)->mField28 * 0xC0) + &data_006AA970, arg0);
        }
        func_0039E308(arg0, arg1->mField150);
        ((UnkObj39E4B0_elem *)(u8 *)(arg1->mField150))->mField1418 = 0x1E;
        func_002E77A8(*(void **)&arg1->mField7C);
    }
}

/* Synthesized from m2c (0x0039F4A0) */
typedef struct UnkObj39F4A0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj39F4A0_elem;

void func_0039F4A0(s32 arg0)
{
    ((s32 *)&data_006AAAC8)[((UnkObj39F4A0_elem *)&data_006AAAC8)->mField14++] = arg0;
}

/* Synthesized from m2c (0x0039CE58) */
s32 func_0039CE58(s32 arg0)
{
    switch (arg0)
    {
    case 0x385:
        return 0;
    case 0x88F:
        return 2;
    case 0x8C4:
        return 1;
    }
    return 0;
}
