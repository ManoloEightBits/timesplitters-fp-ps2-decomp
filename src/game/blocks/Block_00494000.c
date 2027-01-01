#include "common/types.h"
#include "game/unk_006C3E60.h"

// Functions of 0x00494000..0x00497FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00494E60(s32 arg0, s32 arg1)
{
    return arg0 + (arg1 * 0x10) + 0x124;
}

/* Synthesized from m2c (0x00494E90) */
typedef struct UnkObj494E90
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj494E90;

s32 func_00494E90(UnkObj494E90 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mField08 == 0;
    }
    return var_v0;
}

f32 func_0010B208(s32);

/* Synthesized from m2c (0x00495270) */
void func_00495270(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    f32 temp_f20;

    if (arg4 == 2)
    {
        temp_f20 = (f32) *arg0;
        *arg0 = (s32) (temp_f20 - func_0010B208(arg2));
    }
}

extern f32 data_00645104;
extern f32 data_00645108;

/* Synthesized from m2c (0x00494FF8) */
void func_00494FF8(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    *arg1 = (s32) ((f32) *arg1 + ((data_00645108 * 0.2f) + 22.0f));
    *arg0 = (s32) ((f32) arg3 + (data_00645104 * 5.0f * 0.5f));
}

extern s32 data_00615DDC;
f32 func_0010B288(s32);

/* Synthesized from m2c (0x00494EF0) */
void func_00494EF0(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    f32 var_f1;
    s32 temp_f20;

    if (data_00615DDC == 1)
    {
        var_f1 = func_0010B208(arg2) * 0.5f;
    }
    else
    {
        var_f1 = 0.0f;
    }
    *arg0 = (s32) ((f32) (arg3 + 0x18) + var_f1 + (data_00645108 * 0.2f));
    temp_f20 = *arg1;
    *arg1 = (s32) ((f32) temp_f20 + ((22.0f - func_0010B288(arg2)) * 0.5f));
}

/* Synthesized from m2c (0x00495098) */
void func_00495098(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    f32 temp_f20;

    temp_f20 = (f32) *arg1;
    *arg1 = (s32) (temp_f20 - (func_0010B288(arg2) + (data_00645108 * 0.2f)));
    *arg0 = (s32) ((f32) arg3 + (data_00645104 * 5.0f * 0.5f));
}

/* Synthesized from m2c (0x00495168) */
void func_00495168(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    f32 var_f0;
    s32 temp_f20;

    if (data_00615DDC == 1)
    {
        var_f0 = func_0010B208(arg2) * 0.5f;
    }
    else
    {
        var_f0 = func_0010B208(arg2);
    }
    *arg0 = (s32) (((f32) arg3 - var_f0) - (data_00645108 * 0.2f));
    temp_f20 = *arg1;
    *arg1 = (s32) ((f32) temp_f20 + ((22.0f - func_0010B288(arg2)) * 0.5f));
}

extern s32 data_00643670;
extern char data_00643678;
extern u8 flashalpha;
extern s32 data_006C44E0;
extern s32 data_006C44E4;
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4510;
extern f32 data_006C4514;
void func_0048FFD0(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00495BC8) */
typedef struct UnkObj495BC8_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj495BC8_temp_t0;

void func_00495BC8(void)
{
    f32 temp_f12;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_s0;
    void *temp_t0;

    temp_t0 = (data_00643670 * 0x1E8) + &data_00643678;
    temp_f21 = data_006C44F0 + ((((UnkObj495BC8_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510);
    temp_f20 = data_006C44F4 + ((((UnkObj495BC8_temp_t0 *)temp_t0)->mField24 - (f32) data_006C44E4) * data_006C4514);
    temp_s0 = flashalpha | 0x7F7F0000;
    func_0048FFD0(temp_s0, data_006C3E60->mField2F94, (data_006C3E60->mField2F98), temp_f21, (data_006C3E60->mField2F98));
    temp_f12 = data_006C3E60->mField2F94;
    func_0048FFD0(temp_s0, temp_f12, data_006C3E60->mField2F98, temp_f12, temp_f20);
    func_0048FFD0(temp_s0, temp_f21, data_006C3E60->mField2F98, temp_f21, temp_f20);
    func_0048FFD0(temp_s0, data_006C3E60->mField2F94, temp_f20, temp_f21, temp_f20);
}

s32 func_00494E60();     // 0x00494E60

/* Synthesized from m2c (0x00494EC0) */
void func_00494EC0(s32 arg0, s32 arg1)
{
    func_00494E90(func_00494E60(arg0, arg1));
}

void func_00490060(s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00495ED8) */
void func_00495ED8(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5)
{
    func_00490060(arg0, arg0, arg1, arg2, fparg0, fparg1, fparg0, fparg1, fparg2, fparg3, fparg4, fparg5);
}

void func_004977C0(s32, s32, s32, s32);

/* Synthesized from m2c (0x00497F90) */
typedef struct UnkObj497F90_elem
{
    char pad00[0xE4];
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
} UnkObj497F90_elem;

void func_00497F90(s32 arg0)
{

    if (0.001f < ((UnkObj497F90_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mFieldE4)
    {
        func_004977C0(0, 1, 0, arg0);
    }
    if (((UnkObj497F90_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mFieldE8 < 99.999f)
    {
        func_004977C0(1, 2, 0, arg0);
    }
    return;
}

extern f32 data_006450FC;
extern f32 data_00645100;
void func_00497488(f32, f32);
void *func_00158A30();

/* Synthesized from m2c (0x004976E8) */
typedef struct UnkObj4976E8_elem
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj4976E8_elem;

void func_004976E8(void)
{
    f32 temp_f12;

    if (!(data_006C3E60->mField25C & 0x44088) || ((func_00158A30() != ((void *)0)) && (((((UnkObj4976E8_elem *)(u8 *)(func_00158A30()))->mField214 & 8) != 0))))
    {
        temp_f12 = data_00645104;
        func_00497488(data_006450FC + (temp_f12 * 2.5f) + (temp_f12 * 5.0f), data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 8.0f));
    }
}

extern s32 * thistexbuf;
void dlSelectTextureKick(s32);
s32 func_0014D3F8(void *);
void *func_001589D8(s32);
void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);
s32 miscTextureGetNum();

/* Synthesized from m2c (0x004955C0) */
typedef struct UnkObj4955C0_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj4955C0_temp_t2;
typedef struct UnkObj4955C0_elem
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x174];
    s32 mField238; /* 0x238 */
} UnkObj4955C0_elem;
typedef struct UnkObj4955C0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4955C0_sp0;

void func_004955C0(s32 arg0, s32 (*arg1)(), s32 (*arg2)(), f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    UnkObj4955C0_sp0 sp0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_t2;

    temp_v0 = miscTextureGetNum(0x3F4);
    temp_s2 = temp_v0;
    if (!(((UnkObj4955C0_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField238 & 0x400))
    {
        dlSelectTextureKick(temp_v0);
        sp0.mField00 = fparg0;
        sp0.mField04 = fparg1;
        sp0.mField08 = fparg2;
        sp0.mField0C = fparg3;
        temp_v0_2 = func_0014D3F8(&sp0);
        if (temp_v0_2 != 0)
        {
            ((UnkObj4955C0_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField238 = (s32) (((UnkObj4955C0_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField238 | 0x200);
        }
        else
        {
            ((UnkObj4955C0_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField238 = (s32) (((UnkObj4955C0_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField238 & ~0x200);
        }
        temp_t2 = (temp_s2 * 0x68) + *(s32 *)thistexbuf;
        func_002DB640(0, 0, ((UnkObj4955C0_temp_t2 *)temp_t2)->mField4C * 0x10, ((UnkObj4955C0_temp_t2 *)temp_t2)->mField52 * 0x10, (temp_v0_2 != 0) ? 0x7F7F7F7F : 0x6464647F, fparg0, fparg1, fparg2, fparg3);
        if (temp_v0_2 != 0)
        {
            if (arg2 != ((void *)0))
            {
                arg2();
            }
            if ((arg1 != ((void *)0)) && (((UnkObj4955C0_elem *)(u8 *)(func_001589D8((((struct { char pad00[0xC]; s32 f; char end[0x1D8]; } *)&data_00643678)[data_00643670].f))))->mFieldC0 & 0x10))
            {
                arg1();
            }
        }
    }
    return;
}

void func_0049E328();
void func_0049E5D0();
void func_00495360(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00495768) */
void func_00495768(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    typedef struct
    {
        s32 y, x, pad[2];
    }
    P;
    P p[5];
    s32 dy = (s32)(data_00645104 * 4.5f);
    s32 dx = (s32)(data_00645108 * 5.1428566f);
    p[0].y = arg2 + dy;
    p[0].x = arg1;
    p[1].y = arg2 + dy * 2;
    p[1].x = arg1 + dx;
    p[2].y = arg2;
    p[2].x = arg1 + dx;
    p[3].y = arg2 + dy;
    p[3].x = arg1 + dx * 2;
    p[4].y = arg2 + dy;
    p[4].x = arg1 + dx;
    func_004955C0(arg0, func_0049E5D0, func_0049E328, (f32)p[4].y, (f32)p[4].x, (f32)arg2 + 2.0f * (f32)dy, (f32)arg1 + 2.0f * (f32)dx);
    func_00495360(arg0, 2, p[0].x, p[0].y, arg3, arg4);
    func_00495360(arg0, 0, p[1].x, p[1].y, arg3, arg4);
    func_00495360(arg0, 3, p[2].x, p[2].y, arg3, arg4);
    func_00495360(arg0, 1, p[3].x, p[3].y, arg3, arg4);
    return;
}

/* Synthesized from m2c (0x00495900) */
void func_00495900(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 y = (s32)((f32)arg1 + data_00645108 * 5.3f);
    func_00495360(arg0, 2, y, arg2, arg3, arg4);
    y = (s32)((f32)y + data_00645108 * 5.3f);
    func_00495360(arg0, 0, y, arg2, arg3, arg4);
    y = (s32)((f32)y + data_00645108 * 5.3f);
    func_00495360(arg0, 3, y, arg2, arg3, arg4);
    y = (s32)((f32)y + data_00645108 * 5.3f);
    func_00495360(arg0, 1, y, arg2, arg3, arg4);
}
