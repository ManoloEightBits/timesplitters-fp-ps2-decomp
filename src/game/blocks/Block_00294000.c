#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x00294000..0x00297FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void sceVu0CopyMatrix(); // 0x005806E8
extern s32 data_00814580;

void func_00294A98()
{
}

s32 func_00294AB8(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x140;
}

s32 func_00294AF0(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x14C;
}

s32 func_00294B28(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x134;
}

s32 func_00294BB8(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x17C;
}

s32 func_00294BF0(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x188;
}

s32 func_00294C28(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9);
}

void func_00294C58(s32 arg0, s32 arg1)
{
    sceVu0CopyMatrix(arg1, data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x80);
}

struct UnkObj295AD8;
void func_00295AD8(struct UnkObj295AD8 *arg0, s32 arg1);
void func_00295AB0(s32 arg0)
{
    func_00295AD8(arg0, 1);
}

/* Synthesized from m2c (0x00294EC8) */
typedef struct UnkObj294EC8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj294EC8_arg1;
typedef struct UnkObj294EC8_temp_t2
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
} UnkObj294EC8_temp_t2;

void func_00294EC8(s32 arg0, UnkObj294EC8_arg1 *arg1)
{
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField140 = (f32) arg1->mField00;
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField144 = (f32) arg1->mField04;
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField148 = (f32) arg1->mField08;
}

/* Synthesized from m2c (0x00295610) */
typedef struct UnkObj295610_temp_t2
{
    char pad00[0x1C0];
    s32 mField1C0; /* 0x1C0 */
} UnkObj295610_temp_t2;

s32 func_00295610(s32 arg0, s32 arg1)
{
    s32 temp_v0;
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    temp_v0 = ((UnkObj295610_temp_t2 *)temp_t2)->mField1C0;
    ((UnkObj295610_temp_t2 *)temp_t2)->mField1C0 = arg1;
    return temp_v0;
}

void func_00276028(s32, s32, s32);

/* Synthesized from m2c (0x00294828) */
typedef struct UnkObj294828
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x44];
    s32 mField70; /* 0x70 */
    char pad74[0xC];
    u16 mField80; /* 0x80 */
    char pad82[0x3E];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    s32 mFieldC8; /* 0xC8 */
} UnkObj294828;
typedef struct UnkObj294828_temp_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj294828_temp_t1;
typedef struct UnkObj294828_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj294828_elem;

void func_00294828(UnkObj294828 *arg0)
{
    s32 temp_t3;
    void *temp_t1;

    temp_t1 = arg0->mField04;
    temp_t3 = ((UnkObj294828_temp_t1 *)temp_t1)->mField10;
    if (temp_t3 != 0)
    {
        func_00276028(temp_t3, data_00814580 + (arg0->mField80 << 9), ((UnkObj294828_elem *)(u8 *)(((UnkObj294828_temp_t1 *)temp_t1)->mField04))->mField04);
        arg0->mFieldC0 = 0;
        arg0->mField70 = 0;
        arg0->mFieldC8 = 0;
    }
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

f32 func_00294B60(s32);
void func_00294D28(s32 arg0, s32 arg1);
void func_0029BB18(void *, f32 *, f32);
void *func_003AED10(u8);

/* Synthesized from m2c (0x00295118) */
typedef struct UnkObj295118_temp_s1
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj295118_temp_s1;
typedef struct UnkObj295118_temp_s3
{
    char pad00[0x1A8];
    f32 mField1A8; /* 0x1A8 */
    char pad1AC[0x20];
    u8 mField1CC; /* 0x1CC */
} UnkObj295118_temp_s3;
typedef struct UnkObj295118_elem
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj295118_elem;

void func_00295118(s32 arg0, s32 arg1)
{
    char sp[0x40];
    f32 sp40;
    f32 temp_f20;
    u8 temp_s0;
    void *temp_s1;
    void *temp_s3;

    temp_s3 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    temp_s0 = arg1 & 0xFF;
    temp_s1 = func_003AED10(((UnkObj295118_temp_s3 *)temp_s3)->mField1CC);
    temp_f20 = ((UnkObj295118_temp_s1 *)temp_s1)->mField10 / ((UnkObj295118_elem *)(u8 *)(func_003AED10(temp_s0)))->mField10;
    sp40 = func_00294B60(arg0);
    ((UnkObj295118_temp_s3 *)temp_s3)->mField1CC = temp_s0;
    sceVu0CopyMatrix(sp, temp_s3 + 0x80);
    func_0029BB18(sp, &sp40, temp_f20);
    func_00294D28(arg0, sp);
    if (sp40 > 0.0f)
    {
        ((UnkObj295118_temp_s3 *)temp_s3)->mField1A8 = (f32) (1.0f / sp40);
    }
}

/* Synthesized from m2c (0x00294A60) */
typedef struct UnkObj294A60_elem
{
    char pad00[0x1C8];
    s8 mField1C8; /* 0x1C8 */
} UnkObj294A60_elem;

s32 func_00294A60(s32 arg0)
{
    return ((UnkObj294A60_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1C8 < 1;
}

/* Synthesized from m2c (0x002955A0) */
typedef struct UnkObj2955A0_elem
{
    char pad00[0x1D0];
    s32 mField1D0; /* 0x1D0 */
} UnkObj2955A0_elem;

s32 func_002955A0(s32 arg0)
{
    return ((UnkObj2955A0_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1D0;
}

/* Synthesized from m2c (0x002955D8) */
typedef struct UnkObj2955D8_elem
{
    char pad00[0x1C0];
    s32 mField1C0; /* 0x1C0 */
} UnkObj2955D8_elem;

s32 func_002955D8(s32 arg0)
{
    return ((UnkObj2955D8_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1C0;
}

/* Synthesized from m2c (0x002956C8) */
typedef struct UnkObj2956C8_elem
{
    char pad00[0x1C4];
    s32 mField1C4; /* 0x1C4 */
} UnkObj2956C8_elem;

void func_002956C8(s32 arg0, s32 arg1)
{
    ((UnkObj2956C8_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1C4 = arg1;
}

extern s32 gameframe;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00295520) */
typedef struct UnkObj295520_elem
{
    char pad00[0x1D0];
    s32 mField1D0; /* 0x1D0 */
} UnkObj295520_elem;

f32 func_00295520(s32 arg0)
{
    f32 var_f0;
    s32 temp_t1;

    temp_t1 = ((UnkObj295520_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1D0;
    if (temp_t1 > 0)
    {
        var_f0 = (1.0f / (f32) data_0066EBA8) * (f32) (gameframe - temp_t1);
    }
    else
    {
        var_f0 = 3.4028235e+38f;
    }
    return var_f0;
}

extern void * data_0066D5DC;
void func_003AFAA8(s32, s32);
s32 func_0028ED90();

/* Synthesized from m2c (0x002948A8) */
typedef struct UnkObj2948A8_temp_t0
{
    char pad00[0x1FC];
    void *mField1FC; /* 0x1FC */
} UnkObj2948A8_temp_t0;
typedef struct UnkObj2948A8_temp_t1
{
    char pad00[0x1C0];
    s32 mField1C0; /* 0x1C0 */
    char pad1C4[0x4];
    s8 mField1C8; /* 0x1C8 */
    char pad1C9[0x2F];
    void *mField1F8; /* 0x1F8 */
    void *mField1FC; /* 0x1FC */
} UnkObj2948A8_temp_t1;
typedef struct UnkObj2948A8_temp_t2
{
    char pad00[0x1F8];
    void *mField1F8; /* 0x1F8 */
} UnkObj2948A8_temp_t2;

void func_002948A8(s32 arg0)
{
    void *temp_t0;
    void *temp_t1;
    void *temp_t2;

    temp_t1 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    if (((UnkObj2948A8_temp_t1 *)temp_t1)->mField1C8 >= 0)
    {
        temp_t0 = ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1F8;
        ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1C0 = (s32) (((UnkObj2948A8_temp_t1 *)temp_t1)->mField1C0 & 0xFEFFFFFF);
        ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1C8 = -1;
        if (temp_t0 != ((void *)0))
        {
            ((UnkObj2948A8_temp_t0 *)temp_t0)->mField1FC = (void *) ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1FC;
        }
        else
        {
            data_0066D5DC = ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1FC;
        }
        temp_t2 = ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1FC;
        if (temp_t2 != ((void *)0))
        {
            ((UnkObj2948A8_temp_t2 *)temp_t2)->mField1F8 = (void *) ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1F8;
        }
        ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1F8 = ((void *)0);
        ((UnkObj2948A8_temp_t1 *)temp_t1)->mField1FC = ((void *)0);
        func_003AFAA8(func_0028ED90(arg0), 0);
    }
}

void func_00294960();

/* Synthesized from m2c (0x00294DD0) */
typedef struct UnkObj294DD0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj294DD0_arg1;
typedef struct UnkObj294DD0_temp_t1
{
    char pad00[0x128];
    f32 mField128; /* 0x128 */
    f32 mField12C; /* 0x12C */
    f32 mField130; /* 0x130 */
} UnkObj294DD0_temp_t1;

void func_00294DD0(s32 arg0, UnkObj294DD0_arg1 *arg1)
{
    void *temp_t1;

    temp_t1 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj294DD0_temp_t1 *)temp_t1)->mField128 = (f32) arg1->mField00;
    ((UnkObj294DD0_temp_t1 *)temp_t1)->mField12C = (f32) arg1->mField04;
    ((UnkObj294DD0_temp_t1 *)temp_t1)->mField130 = (f32) arg1->mField08;
    func_00294960(arg0);
}

/* Synthesized from m2c (0x00294F10) */
typedef struct UnkObj294F10_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj294F10_arg1;
typedef struct UnkObj294F10_temp_t1
{
    char pad00[0x14C];
    f32 mField14C; /* 0x14C */
    f32 mField150; /* 0x150 */
    f32 mField154; /* 0x154 */
} UnkObj294F10_temp_t1;

void func_00294F10(s32 arg0, UnkObj294F10_arg1 *arg1)
{
    void *temp_t1;

    temp_t1 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj294F10_temp_t1 *)temp_t1)->mField14C = (f32) arg1->mField00;
    ((UnkObj294F10_temp_t1 *)temp_t1)->mField150 = (f32) arg1->mField04;
    ((UnkObj294F10_temp_t1 *)temp_t1)->mField154 = (f32) arg1->mField08;
    func_00294960(arg0);
}

/* Synthesized from m2c (0x00294B60) */
typedef struct UnkObj294B60_elem
{
    char pad00[0x1A8];
    f32 mField1A8; /* 0x1A8 */
} UnkObj294B60_elem;

f32 func_00294B60(s32 arg0)
{
    f32 temp_f1;
    f32 var_f0;

    var_f0 = 0.0f;
    temp_f1 = ((UnkObj294B60_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1A8;
    if (temp_f1 != 0.0f)
    {
        var_f0 = 1.0f / temp_f1;
    }
    return var_f0;
}

void sceVu0MulMatrix(void *, void *, void *);
void sceVu0TransposeMatrix(void *, void *);

/* Synthesized from m2c (0x00294CA0) */
typedef struct UnkObj294CA0_sp0
{
    char pad00[0x40];
} UnkObj294CA0_sp0;
typedef struct UnkObj294CA0_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj294CA0_sp40;

void func_00294CA0(s32 arg0, void *arg1)
{
    UnkObj294CA0_sp0 sp0;
    UnkObj294CA0_sp40 sp40;
    void *temp_s0;

    temp_s0 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    sceVu0TransposeMatrix(&sp40, temp_s0);
    sceVu0MulMatrix(&sp0, temp_s0, temp_s0 + 0xC0);
    sceVu0MulMatrix(arg1, &sp0, &sp40);
}

void func_002952E8(void *);

/* Synthesized from m2c (0x00295490) */
typedef struct UnkObj295490
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj295490;
typedef struct UnkObj295490_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
} UnkObj295490_sp0;

void func_00295490(UnkObj295490 *arg0)
{
    UnkObj295490_sp0 sp0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f8;

    temp_f3 = arg0->mField64 + arg0->mField1A8;
    temp_f1 = arg0->mField68 + arg0->mField1AC;
    temp_f0 = arg0->mField6C + arg0->mField1B0;
    temp_f4 = arg0->mField1C0;
    temp_f2 = (arg0->mField1C4);
    temp_f8 = arg0->mField1C8;
    sp0.mField00 = temp_f3 - temp_f4;
    sp0.mField04 = temp_f1 - temp_f2;
    sp0.mField08 = temp_f0 - temp_f8;
    sp0.mField10 = temp_f1 + temp_f2;
    sp0.mField0C = temp_f3 + temp_f4;
    sp0.mField10 = temp_f1 + temp_f2;
    sp0.mField14 = temp_f0 + temp_f8;
    sp0.mField00 = temp_f3 - temp_f4;
    sp0.mField04 = temp_f1 - temp_f2;
    sp0.mField08 = temp_f0 - temp_f8;
    func_002952E8(&sp0);
}

void func_00276640(s32, s32);

/* Synthesized from m2c (0x00294D28) */
typedef struct UnkObj294D28_sp0
{
    char pad00[0x40];
} UnkObj294D28_sp0;
typedef struct UnkObj294D28_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj294D28_sp40;

void func_00294D28(s32 arg0, s32 arg1)
{
    UnkObj294D28_sp0 sp0;
    UnkObj294D28_sp40 sp40;
    s32 *temp_s0;
    void *temp_s1;

    temp_s0 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    temp_s1 = (u8 *)temp_s0 + 0x80;
    sceVu0CopyMatrix(temp_s1);
    func_00276640((u8 *)temp_s0 + 0xC0, arg1);
    sceVu0TransposeMatrix(&sp0, temp_s0);
    sceVu0MulMatrix(&sp40, temp_s0, temp_s1);
    sceVu0MulMatrix((u8 *)temp_s0 + 0x40, &sp40, &sp0);
}

/* Synthesized from m2c (0x00297300) */
typedef struct UnkObj297300_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj297300_arg1;
typedef struct UnkObj297300_var_a2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj297300_var_a2;

void func_00297300(f32 *arg0, UnkObj297300_arg1 *arg1, void *arg2, s32 arg3)
{
    f32 *var_a0;
    f32 temp_acc;
    f32 temp_f3;
    f32 temp_f6;
    s32 var_a3;
    void *var_a2;

    var_a0 = arg0;
    var_a2 = arg2;
    var_a3 = arg3;
    if (var_a3 > 0)
    {
        do
        {
            var_a3 -= 1;
            temp_f6 = ((UnkObj297300_var_a2 *)var_a2)->mField14;
            temp_f3 = ((UnkObj297300_var_a2 *)var_a2)->mField18;
            temp_acc = (arg1->mField00 * ((UnkObj297300_var_a2 *)var_a2)->mField00) + (arg1->mField04 * ((UnkObj297300_var_a2 *)var_a2)->mField04) + (arg1->mField08 * ((UnkObj297300_var_a2 *)var_a2)->mField08) + (arg1->mField10 * ((UnkObj297300_var_a2 *)var_a2)->mField10);
            var_a2 += 0x20;
            *var_a0 = temp_acc + (arg1->mField14 * temp_f6) + (arg1->mField18 * temp_f3);
            var_a0 += 1;
        } while (var_a3 != 0);
    }
}

/* Synthesized from m2c (0x00297380) */
typedef struct UnkObj297380_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj297380_arg1;
typedef struct UnkObj297380_var_a2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj297380_var_a2;

void func_00297380(f32 *arg0, UnkObj297380_arg1 *arg1, void *arg2, s32 arg3)
{
    f32 *var_a0;
    f32 temp_acc;
    f32 temp_f4;
    s32 var_a3;
    void *var_a2;

    var_a0 = arg0;
    var_a2 = arg2;
    var_a3 = arg3;
    if (var_a3 > 0)
    {
        do
        {
            var_a3 -= 1;
            temp_f4 = ((UnkObj297380_var_a2 *)var_a2)->mField18;
            temp_acc = (arg1->mField00 * ((UnkObj297380_var_a2 *)var_a2)->mField00) + (arg1->mField04 * ((UnkObj297380_var_a2 *)var_a2)->mField04) + (arg1->mField08 * ((UnkObj297380_var_a2 *)var_a2)->mField08) + (arg1->mField10 * ((UnkObj297380_var_a2 *)var_a2)->mField10) + (arg1->mField14 * ((UnkObj297380_var_a2 *)var_a2)->mField14);
            var_a2 += 0x20;
            *var_a0 += temp_acc + (arg1->mField18 * temp_f4);
            var_a0 += 1;
        } while (var_a3 != 0);
    }
}

/* Synthesized from m2c (0x00297268) */
typedef struct UnkObj297268
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x8];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    char pad48[0x4];
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
    char pad58[0x8];
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    char pad6C[0x4];
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
    char pad78[0x8];
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
    f32 mField88; /* 0x88 */
    f32 mField8C; /* 0x8C */
    char pad90[0x4];
    f32 mField94; /* 0x94 */
    char pad98[0x8];
    f32 mFieldA0; /* 0xA0 */
    f32 mFieldA4; /* 0xA4 */
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
    f32 mFieldB0; /* 0xB0 */
} UnkObj297268;

void func_00297268(UnkObj297268 *arg0)
{
    arg0->mField20 = (f32) arg0->mField04;
    arg0->mField40 = (f32) arg0->mField08;
    arg0->mField44 = (f32) arg0->mField28;
    arg0->mField60 = (f32) arg0->mField0C;
    arg0->mField64 = (f32) arg0->mField2C;
    arg0->mField68 = (f32) arg0->mField4C;
    arg0->mField80 = (f32) arg0->mField10;
    arg0->mField84 = (f32) arg0->mField30;
    arg0->mField88 = (f32) arg0->mField50;
    arg0->mField8C = (f32) arg0->mField70;
    arg0->mFieldA0 = (f32) arg0->mField14;
    arg0->mFieldA4 = (f32) arg0->mField34;
    arg0->mFieldA8 = (f32) arg0->mField54;
    arg0->mFieldAC = (f32) arg0->mField74;
    arg0->mFieldB0 = (f32) arg0->mField94;
}

extern char data_006ABD98;
extern s32 data_00814588;
void *memAllocAlign64(s32, s32, s32);

/* Synthesized from m2c (0x00295010) */
typedef struct UnkObj295010_temp_s0
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
} UnkObj295010_temp_s0;
typedef struct UnkObj295010_temp_s0_2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj295010_temp_s0_2;
typedef struct UnkObj295010_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x1A0];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj295010_temp_s1;
typedef struct UnkObj295010_temp_s2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x32];
    void *mField80; /* 0x80 */
} UnkObj295010_temp_s2;
typedef struct UnkObj295010_temp_v0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj295010_temp_v0;

void func_00295010(s32 arg0, u32 arg1)
{
    s32 *temp_t1;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    temp_s1 = *(s32 *)(((arg0 & 0xFFFF) * 4) + data_00814588);
    if (arg1 < 0x1BU)
    {
        temp_t1 = (*(s32 **)((u8 *)(((UnkObj295010_temp_s1 *)temp_s1)->mField04) + 4));
        temp_s0 = (8 * arg1) + &data_006ABD98;
        temp_s2 = (u8 *)temp_t1 - (*temp_t1 * 0xB0);
        if (arg1 == 0x1A)
        {
            __typeof__(memAllocAlign64(0x20, 4, 1)) tmp2 = memAllocAlign64(0x20, 4, 1);
            temp_s0 = tmp2;
            temp_v0 = memAllocAlign64(0x20, 0x1C, 1);
            ((UnkObj295010_temp_s0_2 *)temp_s0)->mField04 = temp_v0;
            ((UnkObj295010_temp_v0 *)temp_v0)->mField04 = (f32) ((UnkObj295010_temp_s1 *)temp_s1)->mField1A8;
            __typeof__(((UnkObj295010_temp_s1 *)temp_s1)) tmp1 = ((UnkObj295010_temp_s1 *)temp_s1);
            ((UnkObj295010_temp_v0 *)temp_v0)->mField08 = (f32) tmp1->mField1AC;
            ((UnkObj295010_temp_v0 *)temp_v0)->mField00 = 1;
            ((UnkObj295010_temp_v0 *)temp_v0)->mField0C = (f32) ((UnkObj295010_temp_s1 *)temp_s1)->mField1B0;
            ((UnkObj295010_temp_v0 *)temp_v0)->mField10 = (f32) ((UnkObj295010_temp_s1 *)temp_s1)->mField1C0;
            ((UnkObj295010_temp_s2 *)temp_s2)->mField4C = 1U;
            ((UnkObj295010_temp_v0 *)temp_v0)->mField14 = (f32) ((UnkObj295010_temp_s1 *)temp_s1)->mField1C4;
            ((UnkObj295010_temp_v0 *)temp_v0)->mField18 = (f32) ((UnkObj295010_temp_s1 *)temp_s1)->mField1C8;
            ((UnkObj295010_temp_s2 *)temp_s2)->mField80 = temp_v0;
        }
        else
        {
            ((UnkObj295010_temp_s2 *)temp_s2)->mField4C = (u16) ((UnkObj295010_temp_s0 *)temp_s0)->mField00;
            ((UnkObj295010_temp_s2 *)temp_s2)->mField80 = (void *) ((UnkObj295010_temp_s0 *)temp_s0)->mField04;
        }
    }
    return;
}

void func_00290790(s32, void *, void *, void *);

/* Synthesized from m2c (0x00297DA8) */
typedef struct UnkObj297DA8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj297DA8_arg1;
typedef struct UnkObj297DA8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj297DA8_arg2;
typedef struct UnkObj297DA8_temp_s0
{
    char pad00[0x110];
    f32 mField110; /* 0x110 */
    f32 mField114; /* 0x114 */
    f32 mField118; /* 0x118 */
    f32 mField11C; /* 0x11C */
    f32 mField120; /* 0x120 */
    f32 mField124; /* 0x124 */
    char pad128[0xC];
    f32 mField134; /* 0x134 */
    f32 mField138; /* 0x138 */
    f32 mField13C; /* 0x13C */
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
} UnkObj297DA8_temp_s0;


void func_00297DA8(s32 arg0, UnkObj297DA8_arg1 *arg1, UnkObj297DA8_arg2 *arg2, f32 fparg0)
{
    f32 speed[4];
    f32 turn[4];
    f32 arm[4];
    UnkObj297DA8_temp_s0 *body = (UnkObj297DA8_temp_s0 *)(data_00814580 + ((arg0 & 0xFFFF) << 9));
    f32 force = fparg0 * (f32)data_0066EBA8;
    f32 dot;

    func_00290790(arg0, arg1, arg2, speed);
    dot = speed[0] * arg2->mField00 + speed[1] * arg2->mField04 + speed[2] * arg2->mField08;
    if (fabsf(dot) > 1.1920929e-07f)
    {
        f32 length;

        arm[0] = arg1->mField00 - body->mField140;
        arm[1] = arg1->mField04 - body->mField144;
        arm[2] = arg1->mField08 - body->mField148;
        turn[0] = speed[1] * arm[2] - speed[2] * arm[1];
        turn[1] = speed[2] * arm[0] - speed[0] * arm[2];
        turn[2] = speed[0] * arm[1] - speed[1] * arm[0];
        length = turn[0] * turn[0] + turn[1] * turn[1] + turn[2] * turn[2];
        if (length > 1.1920929e-07f)
        {
            f32 scale = dot * rsqrtf(1.0f, length) * force;

            turn[0] *= scale;
            turn[1] *= scale;
            turn[2] *= scale;
            body->mField110 += turn[0];
            body->mField114 += turn[1];
            body->mField118 += turn[2];
        }
    }
    dot = -(arg2->mField00 * body->mField134 + arg2->mField04 * body->mField138 + arg2->mField08 * body->mField13C) * force;
    body->mField11C += arg2->mField00 * dot;
    body->mField120 += arg2->mField04 * dot;
    body->mField124 += arg2->mField08 * dot;
    return;
}

void func_00196E80();
void func_00111CB0(s32);
void func_0018C060(void *, s32, void *);
void func_0018C3A8(void *, s32);
void propDelete(void *);
void func_001B3F60(void *);
s32 func_001D8628(s32);
void func_001E39E0(void *);
void func_00224E10(void *);
void func_00290A50(s32, void *, f32 *);
f32 func_00295958(void *);
void func_00296CF0(s32 arg0, s32 arg1, s32 arg2, f32 fparg0);
void func_002A2CE8(void *, void *);

/* Synthesized from m2c (0x00295AD8) */
typedef struct UnkObj295AD8
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    void *mField28; /* 0x28 */
    void *mField2C; /* 0x2C */
    void *mField30; /* 0x30 */
} UnkObj295AD8;
typedef struct UnkObj295AD8_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    char pad2C[0x38];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x10];
    s32 mField80; /* 0x80 */
    char pad84[0x18];
    s32 mField9C; /* 0x9C */
    char padA0[0xC8];
    s32 mField168; /* 0x168 */
    char pad16C[0x60];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
    char pad1DC[0x4C];
    s32 mField228; /* 0x228 */
} UnkObj295AD8_temp_s0;
typedef struct UnkObj295AD8_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj295AD8_temp_t3;
typedef struct UnkObj295AD8_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj295AD8_temp_t3_2;
typedef struct UnkObj295AD8_temp_t3_3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj295AD8_temp_t3_3;

void func_00295AD8(UnkObj295AD8 *arg0, s32 arg1)
{
    f32 at[4];
    f32 dir[4];
    s32 given = 0;
    UnkObj295AD8_temp_s0 *who = (UnkObj295AD8_temp_s0 *)arg0->mField00;
    f32 force;

    if ((arg0->mField18 != 0x17 && (void *)arg0->mField08 == (void *)who) || !(!(who->mField9C & 0x100000) || (func_001D8628(arg0->mField18) & 0x800) || arg0->mField18 == 0x17))
    {
        return;
    }
    if (who->mField1CC > 0.0f && who->mField1D8 > 0.0f)
    {
        if ((who->mField9C & 2) && (func_001D8628(arg0->mField18) & 0x800))
        {
            if (who->mField168 == 0)
            {
                if (who->mField228 != 0)
                {
                    func_00111CB0(who->mField228);
                }
                who->mField228 = 0;
                func_0018C060(who, 5, func_00196E80);
                func_00224E10(who);
            }
        }
        else if (arg0->mField18 == 0x16 && who->mField168 != 0)
        {
            func_0018C060(who, 5, ((void *)0));
        }
    }
    if (arg0->mField28 != ((void *)0))
    {
        at[0] = ((UnkObj295AD8_temp_t3 *)arg0->mField28)->mField00;
        at[1] = ((UnkObj295AD8_temp_t3 *)arg0->mField28)->mField04;
        at[2] = ((UnkObj295AD8_temp_t3 *)arg0->mField28)->mField08;
    }
    else
    {
        at[0] = who->mField64;
        at[1] = who->mField68;
        at[2] = who->mField6C;
    }
    if (arg0->mField2C != ((void *)0))
    {
        dir[0] = -((UnkObj295AD8_temp_t3_2 *)arg0->mField2C)->mField00;
        dir[1] = -((UnkObj295AD8_temp_t3_2 *)arg0->mField2C)->mField04;
        dir[2] = -((UnkObj295AD8_temp_t3_2 *)arg0->mField2C)->mField08;
        given = 1;
    }
    else if (arg0->mField30 != ((void *)0))
    {
        dir[0] = ((UnkObj295AD8_temp_t3_3 *)arg0->mField30)->mField00;
        dir[1] = ((UnkObj295AD8_temp_t3_3 *)arg0->mField30)->mField04;
        dir[2] = ((UnkObj295AD8_temp_t3_3 *)arg0->mField30)->mField08;
        given = 1;
    }
    else
    {
        dir[0] = who->mField64 - at[0];
        dir[1] = who->mField68 - at[1];
        dir[2] = who->mField6C - at[2];
        {
            f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                dir[0] *= scale;
                dir[1] *= scale;
                dir[2] *= scale;
            }
        }
    }
    force = func_00295958(arg0);
    if (force > 0.0f && given != 0 && arg0->mField24 != 0 && arg0->mField24 != 0x17 && arg0->mField18 != 0x15 && arg0->mField18 != 0x16)
    {
        f32 push[4];

        push[0] = dir[0] * force;
        push[1] = dir[1] * force;
        push[2] = dir[2] * force;
        func_00290A50(who->mField80, at, push);
    }
    if (arg1 != 0 && (who->mField28 & 0x10) && who->mField1D8 > 0.0f)
    {
        who->mField1CC -= arg0->mField20;
        if (who->mField1CC <= 0.0f)
        {
            who->mField1CC = 0.0f;
            func_0018C3A8(who, 0);
            func_0018C060(who, 5, ((void *)0));
            func_001B3F60(who);
            func_00295490(who);
            if (who->mField28 & 0x10000)
            {
                func_001E39E0(who);
            }
            if (func_002955D8(who->mField80) & 0x200)
            {
                func_00296CF0(who->mField80, at, dir, force);
            }
            if (who->mField20 == 0x400000)
            {
                func_002A2CE8(who, arg0);
            }
            if (*(s32 (**)(void *, s32))((u8 *)who + 0x158) != ((void *)0))
            {
                (*(s32 (**)(void *, s32))((u8 *)who + 0x158))(who, 0);
            }
            propDelete(who);
        }
    }
}

s32 func_00111A00(void *);
void func_00111B00(void *);
u32 newrnd();
void func_00296CB8(void *, s32, u8, s32, s32, s32, f32);
s32 func_003AF7F8(u16, s32 *, s32 *, void *);

/* Synthesized from m2c (0x00296CF0) */
typedef struct UnkObj296CF0_temp_s1
{
    char pad00[0x1C0];
    s32 mField1C0; /* 0x1C0 */
    s32 mField1C4; /* 0x1C4 */
    char pad1C8[0x4];
    u8 mField1CC; /* 0x1CC */
} UnkObj296CF0_temp_s1;
typedef struct UnkObj296CF0_temp_s2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x2C];
    u16 mField94; /* 0x94 */
} UnkObj296CF0_temp_s2;
typedef struct UnkObj296CF0_temp_s5
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj296CF0_temp_s5;
typedef struct UnkObj296CF0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj296CF0_sp0;

void func_00296CF0(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    s32 sp30;
    f32 temp_f20;
    s32 sp34;
    s32 temp_a0;
    s32 temp_s0;
    s32 sp38;
    UnkObj296CF0_sp0 sp0;
    void *temp_s1;
    void *temp_s5;

    temp_a0 = arg0 & 0xFFFF;
    void *temp_s2 = (*(s32 *)(data_00814588 + (temp_a0 * 4)));
    temp_s1 = data_00814580 + (temp_a0 << 9);
    if (func_003AF7F8(((UnkObj296CF0_temp_s2 *)temp_s2)->mField94, &sp30, &sp34, &sp38) != 0)
    {
        int tmp2 = ((sp34 - sp30) + 1);
        temp_s0 = sp34 + (newrnd() % tmp2);
        temp_s5 = temp_s2 + 0x64;
        temp_f20 = (fparg0 * 2e+01f) + 1e+01f;
        func_00111B00(&sp0);
        sp0.mField2C = temp_f20;
        sp0.mField28 = 1;
        sp0.mField00 = temp_s0;
        sp0.mField18 = 1.0f;
        sp0.mField1C = ((UnkObj296CF0_temp_s2 *)temp_s2)->mField64;
        sp0.mField20 = ((UnkObj296CF0_temp_s5 *)temp_s5)->mField04;
        sp0.mField24 = ((UnkObj296CF0_temp_s5 *)temp_s5)->mField08;
        func_00111A00(&sp0);
    }
    func_00296CB8(temp_s2, ((UnkObj296CF0_temp_s1 *)temp_s1)->mField1C4, ((UnkObj296CF0_temp_s1 *)temp_s1)->mField1CC, ((UnkObj296CF0_temp_s1 *)temp_s1)->mField1C0 & 0xFF5DD0BF, arg1, arg2, fparg0);
}

void func_005806E8(void *, s32);

/* Synthesized from m2c (0x00295210) */
typedef struct UnkObj295210_temp_s1
{
    char pad00[0x1A8];
    f32 mField1A8; /* 0x1A8 */
} UnkObj295210_temp_s1;
typedef struct UnkObj295210_sp0
{
    char pad00[0x40];
} UnkObj295210_sp0;

void func_00295210(s32 arg0, f32 fparg0)
{
    f32 mtx[16];
    f32 now;
    f32 rate;
    f32 *obj = (f32 *)(data_00814580 + ((arg0 & 0xFFFF) << 9));

    now = func_00294B60(arg0);
    rate = fparg0 != 0.0f ? now / fparg0 : 0.0f;
    func_005806E8(mtx, (s32)(obj + 32));
    func_0029BB18(mtx, &now, rate);
    func_00294D28(arg0, mtx);
    obj[106] = fparg0 != 0.0f ? 1.0f / fparg0 : 0.0f;
}

/* Synthesized from m2c (0x00294F60) */
typedef struct UnkObj294F60_temp_a0
{
    char pad00[0x4C];
    s16 mField4C; /* 0x4C */
    char pad4E[0x32];
    s32 mField80; /* 0x80 */
} UnkObj294F60_temp_a0;
typedef struct UnkObj294F60_temp_a1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj294F60_temp_a1;
typedef struct UnkObj294F60_var_a0
{
    char pad00[0x4C];
    s16 mField4C; /* 0x4C */
    char pad4E[0x32];
    s32 mField80; /* 0x80 */
} UnkObj294F60_var_a0;

s32 func_00294F60(s32 *arg0, s32 arg1)
{
    s32 n;
    s32 i;
    void *want;
    void *e;

    if (arg1 == -1)
    {
        n = *arg0;
        for (i = 0; i < n; i++)
        {
            if (((UnkObj294F60_var_a0 *)((void *)((u8 *)arg0 - (n * 0xB0)) + i * 0xB0))->mField4C != 0 && ((UnkObj294F60_var_a0 *)((void *)((u8 *)arg0 - (n * 0xB0)) + i * 0xB0))->mField80 != 0)
            {
                return 1;
            }
        }
        return 0;
    }
    want = (arg1 * 8) + &data_006ABD98;
    e = (u8 *)arg0 - (*arg0 * 0xB0);
    return ((UnkObj294F60_temp_a0 *)e)->mField80 == ((UnkObj294F60_temp_a1 *)want)->mField04 && ((UnkObj294F60_temp_a0 *)e)->mField4C == ((UnkObj294F60_temp_a1 *)want)->mField00;
}
