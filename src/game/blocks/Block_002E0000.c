#include "common/types.h"
#include "game/vertex.h"

// Functions of 0x002E0000..0x002E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 fileSize();                         // 0x00135B70
s32 fileLoadTo(s32, s32, s32);            // 0x00136138
void func_002E0B58(s32, s32, s32, s32, s32); // 0x002E0B58
s32 GetFormat(u16 *arg0);                     // 0x002E23C0
void func_002E29D8();                        // 0x002E29D8
void func_0057A7C8();                        // 0x0057A7C8
void func_005C5730(s32, s32, s32, s32);      // 0x005C5730
extern char data_00672D60;
extern s32 data_0060CD08;
extern s32 bigbuffer;
extern s32 downloadbuffer;

void func_002E03D8(s32 arg0)
{
    *((arg0 & 0xFF) + &data_00672D60) = 1;
}

void func_002E0410(s32 arg0)
{
    *((arg0 & 0xFF) + &data_00672D60) = 0;
}

void func_002E0B18(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_002E0B58(5, arg0, arg1, arg2, arg3);
}

s32 func_002E1578()
{
    return 0;
}

// name: TS2 OPM53 SCUS-97176 symtab ImageGetDetails (em/image.c)
void ImageGetDetails(s32 arg0)
{
    bigbuffer = data_0060CD08;
    downloadbuffer = data_0060CD08 + 0x10480;
    fileLoadTo(arg0, bigbuffer, fileSize());
    GetFormat(bigbuffer);
}

void func_002E2A58()
{
    func_002E29D8();
}

void func_002E3130(s32 arg0)
{
    func_005C5730(1, 0x8010, 0xF80, arg0);
    func_005C5730(1, 0x8010, 0x1080, arg0);
}

void func_002E3220()
{
    func_0057A7C8();
}

/* Synthesized from m2c (0x002E2C20) */
typedef struct UnkObj2E2C20
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
    char pad4C[0x8];
    s32 mField54; /* 0x54 */
} UnkObj2E2C20;

s32 func_002E2C20(UnkObj2E2C20 *arg0)
{
    return arg0->mField54 >= arg0->mField48;
}

void MakeCSM1Palette(s32, s32);
s32 memAlloc(s32, s32);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x002E2740) */
typedef struct UnkObj2E2740
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj2E2740;

// name: TS2 OPM53 SCUS-97176 symtab ImageMakePalette (em/image.c)
void ImageMakePalette(UnkObj2E2740 *arg0, s32 arg1)
{
    s32 temp_a0;

    temp_a0 = (memAlloc(0x480, 1) + 0x7F) & ~0x7F;
    arg0->mField18 = temp_a0;
    func_005D7F08(temp_a0, 0x3F, 0x400);
    if (arg1 != 0)
    {
        MakeCSM1Palette(arg1, arg0->mField18);
    }
}

s32 func_002E3038(s32 arg0, s32 arg1, s32 arg2);
void func_002E30B8(s32 arg0);
void func_005D7F08(s32, s32, s32);
typedef struct UnkObj2E2878
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
} UnkObj2E2878;
s32 func_002E2878(UnkObj2E2878 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    arg0->mField48 = arg4;
    arg0->mField30 = arg1;
    arg0->mField3C = arg2;
    arg0->mField44 = arg3;
    arg0->mField58 = arg6;
    arg0->mField5C = arg7;
    arg0->mField00 = 0;
    arg0->mField2C = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField40 = 0;
    arg0->mField54 = 0;
    arg0->mField4C = 0;
    arg0->mField50 = 0;
    func_005D7F08(arg5, 0, arg7);
    func_002E3038(arg0->mField58, arg5, arg7);
    func_002E30B8(0x3FFF);
    return 1;
}

extern char data_006736E8;
void func_00575010(const char *, const char *, u32);
void func_0058E340(s32, s32, s32);

/* Synthesized from m2c (0x002E27D0) */
typedef struct UnkObj2E27D0_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2E27D0_temp_t3;

// name: printed in its error message
void ezNetCtlSetLanguage(u32 arg0)
{
    void *temp_t3;

    if (arg0 < 5U)
    {
        temp_t3 = (arg0 * 0xC) + &data_006736E8;
        func_0058E340(((UnkObj2E27D0_temp_t3 *)temp_t3)->mField00, ((UnkObj2E27D0_temp_t3 *)temp_t3)->mField04, ((UnkObj2E27D0_temp_t3 *)temp_t3)->mField08);
        return;
    }
    func_00575010("%s unsupported language %d\n", "ezNetCtlSetLanguage", arg0);
}

/* Synthesized from m2c (0x002E2B90) */
typedef struct UnkObj2E2B90
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    u32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
} UnkObj2E2B90;

void func_002E2B90(UnkObj2E2B90 *arg0, u32 arg1)
{
    u32 temp_t2;
    u32 temp_t2_2;
    u32 temp_t3;
    u32 temp_t3_2;
    u32 var_a1;

    var_a1 = arg1;
    if (arg0->mField00 == 0)
    {
        temp_t3 = arg0->mField2C;
        temp_t2 = 0x28 - temp_t3;
        temp_t2_2 = (var_a1 < temp_t2) ? var_a1 : temp_t2;
        temp_t3_2 = temp_t3 + temp_t2_2;
        arg0->mField2C = temp_t3_2;
        var_a1 -= temp_t2_2;
        if (temp_t3_2 >= 0x28U)
        {
            arg0->mField00 = 1;
        }
    }
    arg0->mField34 = (s32) ((s32) (arg0->mField34 + var_a1) % (s32) arg0->mField3C);
    arg0->mField38 = (s32) (arg0->mField38 + var_a1);
    arg0->mField40 = (s32) (arg0->mField40 + var_a1);
}

s32 sceScfGetLanguage();

/* Synthesized from m2c (0x002E2848) */
void func_002E2848(void)
{
    ezNetCtlSetLanguage(sceScfGetLanguage());
}

void sceSifAllocIopHeap();

/* Synthesized from m2c (0x002E31F0) */
void func_002E31F0(void)
{
    sceSifAllocIopHeap();
    return;
}

s32 memAllocAlign64(s32, s32, s32);
void memFree(s32);
void func_002E32C0(s32, s32, s32);

/* Synthesized from m2c (0x002E3248) */
void func_002E3248(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = memAllocAlign64(0x80, 0x28F0C0, 0);
    func_002E32C0(arg0, temp_v0, arg1);
    memFree(temp_v0);
    return;
}

void func_002E2928();

/* Synthesized from m2c (0x002E2A80) */
typedef struct UnkObj2E2A80
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x4];
    s32 mField40; /* 0x40 */
    char pad44[0x8];
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
} UnkObj2E2A80;

void func_002E2A80(UnkObj2E2A80 *arg0)
{
    func_002E2928();
    arg0->mField00 = 0;
    arg0->mField2C = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField40 = 0;
    arg0->mField54 = 0;
    arg0->mField4C = 0;
    arg0->mField50 = 0;
}

extern s32 data_00671E0C;
extern s32 data_00672D44;
extern s32 data_00671E28;
void func_00104418(s32);
void func_00104478(s32, s32);
void func_002DE798();
void func_002DE8F8();
void func_002E0D38(void);
void func_002E0DC0();

/* Synthesized from m2c (0x002E0F48) */
void func_002E0F48(void)
{
    if (data_00671E0C >= 3)
    {
        switch (data_00671E0C)
        {
        case 3:
            func_002E0DC0();
            break;
        case 4:
            func_002DE798();
            break;
        case 5:
            func_002DE8F8();
            break;
        }
        func_00104418(data_00671E28);
    }
    else
    {
        func_002E0D38();
        func_00104478(data_00671E28, data_00672D44);
    }
    data_00671E28 = 0;
    data_00671E0C = -1;
}

/* 0x002E1018: adds a vertex with integer coordinates, its colour and arg3 texture coordinates. */
void func_002E1018(u16 *arg0, u32 *arg1, s32 *arg2, s32 arg3)
{
    s32 i;
    s32 *p;

    vertexPutInt(arg0[0], arg0[1], arg0[2]);
    *data_00672E28++ = *arg1;
    p = (s32 *)data_00672E2C;
    for (i = 0; i < arg3; i++)
    {
        *p++ = arg2[i];
    }
    data_00672E2C = (f32 *)p;
}

extern s32 data_0081DEA4; /* kind of primitive, the first argument of func_002E0B58 */
void func_002E0440();

/* 0x002E10E0: ends the batch and starts another with the same primitive. The last two vertices of a strip (2), or the last
   one of a line (1), are written again at the start of the new batch. */
void func_002E10E0(void)
{
    if (data_0081DEA4 == 2)
    {
        if (data_00671E0C != 0)
        {
            s32 count = (data_00671E0C == 1) ? 1 : 3;
            u16 *v0;
            u16 *v1;
            u32 *c0;
            u32 *c1;
            s32 *t0;
            s32 *t1;

            v1 = (u16 *)data_00672E24 - 4;
            v0 = v1 - 4;
            c1 = data_00672E28 - 1;
            c0 = c1 - 1;
            t1 = (s32 *)data_00672E2C - count;
            t0 = t1 - count;
            func_002E0D38();
            func_002E0440();
            func_002E1018(v0, c0, t1, count);
            func_002E1018(v1, c1, t0, count);
        }
        else
        {
            Vertex *v0;
            Vertex *v1;
            f32 *t0;
            f32 *t1;
            u32 c0;
            u32 c1;

            v1 = data_00672E24 - 1;
            v0 = data_00672E24 - 2;
            c1 = data_00672E28[-1];
            c0 = data_00672E28[-2];
            t1 = data_00672E2C - 3;
            t0 = data_00672E2C - 6;
            func_002E0D38();
            func_002E0440();
            vertexPutBatch(v0->x, v0->y, v0->z);
            vertexColour(c0);
            vertexTexture(t0[0], t0[1]);
            vertexPutBatch(v1->x, v1->y, v1->z);
            vertexColour(c1);
            vertexTexture(t1[0], t1[1]);
        }
    }
    else if (data_0081DEA4 == 1)
    {
        if (data_00671E0C != 0)
        {
            s32 count = (data_00671E0C == 1) ? 1 : 3;
            u16 *v0;
            u32 *c0;
            s32 *t0;

            v0 = (u16 *)data_00672E24 - 4;
            t0 = (s32 *)data_00672E2C - count;
            c0 = data_00672E28 - 1;
            func_002E0D38();
            func_002E0440();
            func_002E1018(v0, c0, t0, count);
        }
        else
        {
            Vertex *v0;
            f32 *t0;
            u32 c0;

            v0 = data_00672E24 - 1;
            c0 = data_00672E28[-1];
            t0 = data_00672E2C - 3;
            func_002E0D38();
            func_002E0440();
            vertexPutBatch(v0->x, v0->y, v0->z);
            vertexColour(c0);
            vertexTexture(t0[0], t0[1]);
        }
    }
    else
    {
        func_002E0D38();
        func_002E0440();
    }
    return;
}

extern u8 data_00672D40;
extern s32 data_00822184;
extern s32 data_00822188;
s32 func_00104588(s32, void *, s32);
void func_00104668(s32);

/* Synthesized from m2c (0x002E0D38) */
void func_002E0D38(void)
{
    s32 sp0;

    sp0 = data_00671E28 + (data_00672D40 * 0xC00);
    func_00104668(data_00672D44);
    data_00672D44 = func_00104588(data_00822184, &sp0, data_00822188);
    data_00672D40 ^= 1;
}

/* Synthesized from m2c (0x002E30B8) */
void func_002E30B8(s32 arg0)
{
    s32 temp_a2;
    s32 var_a2;
    s32 var_s0;

    var_s0 = 0;
    var_a2 = 0x980;
    do
    {
        var_a2 = var_s0 | 0x980;
        func_005C5730(1, 0x8010, var_a2, arg0);
        temp_a2 = var_s0 | 0xA80;
        var_s0 += 1;
        func_005C5730(1, 0x8010, temp_a2, arg0);
    } while (var_s0 < 2);
    return;
}

extern s32 data_00671E08;
extern s32 data_00672DF4;
extern f32 data_00672DFC;
extern f32 data_00672E04;
extern s32 ucodevtxs;
extern s32 ucodetris;
extern s32 fxtris;
extern s32 data_00671DF8;
s32 func_001042B0(s32);
void func_005E2D00(s32);

/* Synthesized from m2c (0x002E0080) */
s32 func_002E0080(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1)
{
    s32 temp_t0;
    s32 temp_v0;

    data_00671E0C = 3;
    func_005E2D00(1);
    data_00671E08 = arg1;
    data_0081DEA4 = 7;
    data_00672DFC = fparg0;
    data_00672DF4 = 0;
    data_00672E04 = fparg1;
    temp_v0 = func_001042B0(4);
    data_00671E28 = temp_v0;
    data_00671DF8 = temp_v0;
    temp_t0 = arg0 >> 1;
    if (arg0 > 0)
    {
        ucodevtxs += arg0;
        ucodetris += temp_t0;
        fxtris += temp_t0;
    }
    return 1;
}

extern s32 data_00826244;
extern u32 data_00826248;
extern s32 data_0082624C;
extern s32 data_00826250;
extern s32 data_00826254;
void func_005D7D54(s32, s32, s32);

/* Synthesized from m2c (0x002E3C30) */
typedef struct UnkObj2E3C30_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    u32 mField0C; /* 0x0C */
} UnkObj2E3C30_arg1;
typedef struct UnkObj2E3C30_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x6248];
    s32 mField624C; /* 0x624C */
} UnkObj2E3C30_elem;

s32 func_002E3C30(s32 arg0, UnkObj2E3C30_arg1 *arg1)
{
    s32 temp_s2;
    s32 var_t1;
    s32 var_v0;

    var_t1 = data_00826250 - ((UnkObj2E3C30_elem *)(u8 *)(&data_0082624C))->mField00;
    if (var_t1 < 0)
    {
        var_t1 += data_00826248;
    }
    if ((var_t1 == 0) && (data_00826250 == data_00826254))
    {
        var_t1 = (s32) data_00826248;
    }
    var_v0 = 0;
    if ((u32) var_t1 >= arg1->mField0C)
    {
        temp_s2 = ((((UnkObj2E3C30_elem *)(u8 *)(&data_0082624C))->mField00 - data_00826244) + arg1->mField0C) - data_00826248;
        if (temp_s2 > 0)
        {
            func_005D7D54((((UnkObj2E3C30_elem *)(u8 *)(&data_0082624C))->mField00 & 0x0FFFFFFF) | 0x20000000, arg1->mField08, arg1->mField0C - temp_s2);
            func_005D7D54((data_00826244 & 0x0FFFFFFF) | 0x20000000, arg1->mField08 + (arg1->mField0C - temp_s2), temp_s2);
            ((UnkObj2E3C30_elem *)(u8 *)(&data_0082624C))->mField00 = data_00826244 + temp_s2;
        }
        else
        {
            func_005D7D54((((UnkObj2E3C30_elem *)(u8 *)(&data_0082624C))->mField00 & 0x0FFFFFFF) | 0x20000000, arg1->mField08, (s32) arg1->mField0C);
            ((UnkObj2E3C30_elem *)(u8 *)(&data_0082624C))->mField00 = ((UnkObj2E3C30_elem *)(u8 *)(&data_0082624C))->mField00 + arg1->mField0C;
        }
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002E1E30) */
typedef struct UnkObj2E1E30
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
    char pad04[0x2];
    u16 mField06; /* 0x06 */
    u16 mField08; /* 0x08 */
    char pad0A[0x2];
    void *mField0C; /* 0x0C */
    char pad10[0x14];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj2E1E30;

void RGBGetRow(UnkObj2E1E30 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
    s32 temp_t2;
    s32 temp_t3;
    s32 var_t2;
    u16 temp_a2;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_t3_2;
    u8 temp_t3_3;
    if ((arg0->mField02 & 0xFF00) == 0x100)
    {
        temp_t3 = (arg2 + (arg3 * arg0->mField08)) * 4;
        func_005D7D54(arg0->mField0C, bigbuffer + *(s32 *)(temp_t3 + arg0->mField24), *(s32 *)(temp_t3 + arg0->mField28));
        var_a0 = arg0->mField0C;
        var_a1 = arg1;
        while (1)
        {
            temp_t3_2 = *var_a0;
            temp_t2 = temp_t3_2 & 0x7F;
            var_a0 += 1;
            if (temp_t2 == 0)
            {
                break;
            }
            if (temp_t3_2 & ~0x7F)
            {
                var_t2 = temp_t2 - 1;
                while (var_t2 != -1)
                {
                    var_t2 -= 1;
                    *var_a1 = *var_a0;
                    var_a0 += 1;
                    var_a1 += 1;
                }
            }
            else
            {
                temp_t3_3 = *var_a0;
                var_t2 = temp_t2 - 1;
                var_a0 += 1;
                while (var_t2 != -1)
                {
                    *var_a1 = temp_t3_3;
                    var_t2 -= 1;
                    var_a1 += 1;
                }
            }
        }
    }
    else
    {
        temp_a2 = arg0->mField06;
        func_005D7D54(arg1, bigbuffer + ((arg2 * temp_a2) + (arg3 * temp_a2 * arg0->mField08)) + 0x200, (s32) temp_a2);
    }
    return;
}

void FlushCache(s32);
s32 sceSifDmaStat(s32);
s32 sceSifSetDma(void *, s32);

/* Synthesized from m2c (0x002E3038) */
typedef struct UnkObj2E3038_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2E3038_sp0;

s32 func_002E3038(s32 arg0, s32 arg1, s32 arg2)
{
    UnkObj2E3038_sp0 sp0;
    s32 temp_s0;
    s32 var_v0;

    var_v0 = 0;
    if (arg2 > 0)
    {
        sp0.mField00 = arg1;
        sp0.mField04 = arg0;
        sp0.mField08 = arg2;
        sp0.mField0C = 0;
        FlushCache(0);
        temp_s0 = sceSifSetDma(&sp0, 1);
        do
        {
            var_v0 = arg2;
        } while (sceSifDmaStat(temp_s0) >= 0);
        var_v0 = arg2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002E2E08) */
typedef struct UnkObj2E2E08_arg4
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj2E2E08_arg4;

void func_002E2E08(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, UnkObj2E2E08_arg4 *arg4, s32 arg5)
{
    s32 temp_hi;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t2;

    temp_t2 = arg4->mField48;
    temp_t0 = arg4->mField4C;
    temp_hi = (s32) (((arg5 + temp_t2) - temp_t0) - 0x400) % temp_t2;
    if ((u32) (arg5 - temp_t0) < 0x400U)
    {
        *arg0 = arg4->mField44;
        *arg1 = 0;
        *arg2 = arg4->mField44;
        goto block_2;
    }
    temp_t1 = temp_hi / 0x400 * 0x400;
    if ((temp_t2 - temp_t0) >= temp_t1)
    {
        *arg0 = arg4->mField44 + temp_t0;
        *arg1 = temp_t1;
        *arg2 = 0;
block_2:
        *arg3 = 0;
    }
    else
    {
        *arg0 = arg4->mField44 + temp_t0;
        *arg1 = arg4->mField48 - arg4->mField4C;
        *arg2 = arg4->mField44;
        *arg3 = temp_t1 - (arg4->mField48 - arg4->mField4C);
    }
}

/* Synthesized from m2c (0x002E23C0) */
s32 GetFormat(u16 *arg0)
{
    if (*arg0 == 0x1DA || *arg0 == 0xDA01)
    {
        return 1;
    }
    switch (*arg0)
    {
    case 0x3650:
        return 2;
    case 0x3850:
        return 3;
    case 0x3651:
        return 4;
    case 0x3851:
        return 5;
    case 0x364D:
        return 6;
    case 0x384D:
        return 7;
    }
    return 0;
}

extern s32 data_0082222C;
void func_002E4070(s32, s32);

/* Synthesized from m2c (0x002E3FC0) */
s32 func_002E3FC0(s32 arg0)
{
    u32 end = *(volatile u32 *)0x10000000 + *(u32 *)&data_0082222C;

    while (*(volatile u32 *)0x10000000 < end)
    {
        func_002E4070(arg0, 0);
    }
    return 1;
}

/* Synthesized from m2c (0x002E1A20) */
u8 *FindRawData(u8 *arg0)
{    u8 *p = arg0;
    s32 count = 0;
    u8 *end = (u8 *)bigbuffer + 0x20;

    while (p < end) {
        if (*p == 0xA) {
            count++;
        }
        p++;
        if (count > 2) {
            break;
        }
    }
    return p;
}

extern s32 * thistexbuf;
void func_002DF810(void *, s32, s32, u16, u16, f32);

/* Synthesized from m2c (0x002E0168) */
void func_002E0168(u32 arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5)
{
    __typeof__(thistexbuf) *buffers = &thistexbuf;
    __typeof__(data_00671E28) *start = &data_00671E28;
    f32 *p = (f32 *)data_00671DF8;

    *p++ = fparg0;
    p[0] = fparg1;
    p[1] = fparg2;
    p[2] = 1.0f;
    p[3] = fparg3;
    p[4] = fparg4;
    p[5] = fparg5;
    p[6] = 1.0f;
    ((s32 *)p)[7] = arg0 & 0xFF;
    ((s32 *)p)[8] = (arg0 >> 8) & 0xFF;
    ((s32 *)p)[9] = (arg0 >> 0x10) & 0xFF;
    ((s32 *)p)[10] = arg0 >> 0x18;
    ((s32 *)p)[11] = 0;
    p[12] = data_00672DFC;
    ((s32 *)p)[13] = 0;
    ((s32 *)p)[14] = 0;
    data_00671DF8 = (void *)(p + 15);
    data_00672DF4++;
    if (data_00672DF4 >= 0xC0)
    {
        u8 *buffer;

        data_00671DF8 = (void *)(*start);
        buffer = (u8 *)(data_00671E08 * 0x68 + ((struct { s32 at; } *)(*buffers))->at);
        func_002DF810((*start), data_00672DF4, data_00671E08, *(u16 *)(buffer + 0x4C), *(u16 *)(buffer + 0x52), data_00672E04);
        data_00672DF4 = 0;
    }
}

/* Synthesized from m2c (0x002E2598) */
void ImageGetDetailsFromMem(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s64 arg6)
{
    downloadbuffer = (void *)((u8 *)data_0060CD08 + 0x10480);
    bigbuffer = (void *)data_0060CD08;
    __builtin_memcpy((void *)data_0060CD08, (void *)arg0, 0x10480);
    GetFormat(bigbuffer);
}

extern s32 data_00672E54;
s32 func_00108738(s32);

/* Synthesized from m2c (0x002E0348) */
s32 func_002E0348(s32 arg0)
{
    u32 heap;
    s32 mem;

    switch (data_00672E54)
    {
    default:
        mem = 0;
        break;
    case 0:
        mem = func_00108738(arg0);
        break;
    case 2:
        heap = 2;
        mem = memAllocAlign64(0x40, arg0, heap);
        return;
    case 1:
        heap = 1;
        mem = memAllocAlign64(0x40, arg0, heap);
    }
    return mem;
}
