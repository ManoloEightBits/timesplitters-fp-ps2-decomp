#include "common/types.h"

/* Synthesized from m2c (0x00384CE0) */
typedef struct UnkObj384CE0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj384CE0;
typedef struct UnkObj384CE0_arg1
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0x13];
    s32 mField20; /* 0x20 */
} UnkObj384CE0_arg1;

void func_00384CE0(UnkObj384CE0 *arg0, UnkObj384CE0_arg1 *arg1)
{
    arg1->mField20 = 1;
    arg1->mField0C = (u8) (arg1->mField0C | 0x10);
    arg0->mField28 = (s32) (arg0->mField28 & ~3);
}

s32 padPtrFromNum(s32);
s32 padGetHallNum(s32);
s32 func_00384068(s32 *, s32, s32, s32);
f32 func_003D6820(s32, s32);

/* Synthesized from m2c (0x00384410) */
typedef struct UnkObj384410_sp0
{
    char pad00[0x30];
} UnkObj384410_sp0;

s32 func_00384410(s32 arg0)
{
    UnkObj384410_sp0 sp0;
    f32 temp_f0;
    f32 var_f20;
    s32 *var_s1;
    s32 temp_s1;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s2;

    var_s2 = -1;
    temp_s1 = func_00384068(&sp0, 0, 0, 0xA);
    var_f20 = 3.4028235e+38f;
    temp_s3 = padGetHallNum(padPtrFromNum(arg0));
    if (temp_s1 > 0)
    {
        var_s0 = temp_s1;
        var_s1 = &sp0;
        do
        {
            temp_f0 = func_003D6820(temp_s3, padGetHallNum(padPtrFromNum(*var_s1)));
            if ((var_s2 == -1) || (temp_f0 < var_f20))
            {
                var_f20 = temp_f0;
                var_s2 = *var_s1;
            }
            var_s0 -= 1;
            var_s1 = (s32 *)((u8 *)var_s1 + 4);
        } while (var_s0 != 0);
    }
    return var_s2;
}

extern s32 data_006A2268;
extern s32 data_006A226C;
void func_0028CE60(s32);
void func_00111CB0(s32);
s32 func_00286218();

/* Synthesized from m2c (0x00386810) */
typedef struct UnkObj386810_temp_s0
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj386810_temp_s0;
typedef struct UnkObj386810_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj386810_elem;

void func_00386810(s32 arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_v0;
    s32 var_s1;
    void **temp_s0;

    if (arg0 == 0x3F3F3F3F)
    {
        var_s1 = 0;
        while (var_s1 < data_006A2268)
        {
            u8 *temp_s0 = *(s32 *)(data_006A226C + (var_s1 * 4));
            var_s1++;
            if (((UnkObj386810_elem *)(u8 *)(((UnkObj386810_temp_s0 *)temp_s0)->mField00))->mField08 == 1)
            {
                temp_t3 = ((UnkObj386810_temp_s0 *)temp_s0)->mField20;
                if (temp_t3 >= 0)
                {
                    func_00111CB0(temp_t3);
                    ((UnkObj386810_temp_s0 *)temp_s0)->mField20 = -1;
                }
            }
        }
    }
    else
    {
        temp_v0 = func_00286218();
        if (temp_v0 != 0)
        {
            func_0028CE60(temp_v0);
        }
    }
}

void func_0034CF20();
void func_0036E850();
void func_003733E0();
void func_00385A60();
extern s32 lvlevelnum;
void func_0036CAD0();

/* Synthesized from m2c (0x00385B00) */
s32 *func_00385B00(void)
{
    switch (lvlevelnum)
    {
    case 0x30: return (s32 *)func_0036CAD0;
    case 0x1b: return (s32 *)func_0036E850;
    case 0x1d: return (s32 *)func_0034CF20;
    case 0x3b: return (s32 *)func_003733E0;
    case 0x64: return (s32 *)func_00385A60;
    }
    return NULL;
}

extern s32 data_0069C2CC;
void func_0028DFC8(s32, s32);
s32 func_00113640(u16);
void hudAddMessage(s32, s32, s32, f32);
s32 func_00375BA8(u16, void *);
s32 *func_00383FA0();

/* Synthesized from m2c (0x003844F8) */
typedef struct UnkObj3844F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    void *mField14; /* 0x14 */
} UnkObj3844F8;
void func_003844F8(UnkObj3844F8 *arg0)
{
    u8 *w = (u8 *)((s32)data_0069C2CC + *func_00383FA0() * 0x4C);
    s32 k = (*(s32 *)((u8 *)((*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 0x14))) + 0x7C))) + 0x84));

    if (k == 1)
    {
        hudAddMessage((*(s32 *)((u8 *)arg0 + 4)), 3, func_00375BA8((*(u16 *)((u8 *)w + 2)), w), 1.0f);
        if (lvlevelnum != 0x64)
        {
            func_0028DFC8(func_00113640((*(u16 *)((u8 *)w + 2))), 5);
        }
    }
    else if (k == 2)
    {
        hudAddMessage((*(s32 *)((u8 *)arg0 + 4)), 3, func_00375BA8((*(u16 *)((u8 *)w + 4)), w), 1.0f);
        if (lvlevelnum != 0x64)
        {
            func_0028DFC8(func_00113640((*(u16 *)((u8 *)w + 4))), 5);
        }
    }
}
