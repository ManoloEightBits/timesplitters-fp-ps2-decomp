#include "common/types.h"
#include "game/rsqrt.h"

extern s32 updateframesi;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00330EF0) */
typedef struct UnkObj330EF0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x40];
    f32 mFieldA8; /* 0xA8 */
    char padAC[0x24];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xCC];
    s32 mField1A0; /* 0x1A0 */
} UnkObj330EF0;

void func_00330EF0(UnkObj330EF0 *arg0)
{
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_t2;

    temp_t2 = arg0->mField1A0;
    if (temp_t2 == 1)
    {
        temp_f2 = arg0->mFieldD0 + ((f32) updateframesi * (1.0f / (f32) data_0066EBA8) * 0.5f);
        arg0->mFieldD0 = temp_f2;
        if (0.2f < temp_f2)
        {
            arg0->mFieldD0 = (f32) 0.2f;
            arg0->mField1A0 = 0;
        }
    }
    else if (temp_t2 == 2)
    {
        temp_f2_2 = arg0->mFieldD0 - ((f32) updateframesi * (1.0f / (f32) data_0066EBA8) * 0.5f);
        arg0->mFieldD0 = temp_f2_2;
        if (temp_f2_2 < 0.0f)
        {
            arg0->mFieldD0 = 0.0f;
            arg0->mField1A0 = 3;
        }
    }
    arg0->mField64 = (f32) (arg0->mFieldA8 + arg0->mFieldD0);
}

/* Synthesized from m2c (0x00330B38) */
typedef struct UnkObj330B38
{
    char pad00[0xD0];
    f32 mFieldD0; /* 0xD0 */
} UnkObj330B38;

void func_00330B38(UnkObj330B38 *arg0)
{
    arg0->mFieldD0 = (f32) (arg0->mFieldD0 + ((f32) updateframesi * (1.0f / (f32) data_0066EBA8) * 230.4f));
}

struct UnkObj330CC0_arg1;
s32 func_00330CC0(s32 arg0, struct UnkObj330CC0_arg1 *arg1);
void func_00290408(s32, void *, s32);

/* Synthesized from m2c (0x00330EA0) */
typedef struct UnkObj330EA0
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj330EA0;

void func_00330EA0(UnkObj330EA0 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField80;
    if (temp_t3 != 0)
    {
        func_00290408(temp_t3, func_00330CC0, 0);
    }
}

s32 *func_0012F7A8(void *);
void *func_00286218(s32);
void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x00333988) */
typedef struct UnkObj333988_temp_v0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj333988_temp_v0;

void func_00333988(void)
{
    s32 temp_t3;
    void *temp_v0;

    temp_v0 = func_00286218(0x50455445);
    if (temp_v0 != ((void *)0))
    {
        temp_t3 = *func_0012F7A8(temp_v0);
        if ((u32) (temp_t3 - 0xBEB) < 2U)
        {
            ((UnkObj333988_temp_v0 *)temp_v0)->mField1CC = (f32) 1e+02f;
        }
        if ((u32) (temp_t3 - 0xBED) < 2U)
        {
            func_00375BF8(0x28, 0.0f);
            ((UnkObj333988_temp_v0 *)temp_v0)->mField1CC = (f32) 0.2f;
        }
    }
}

extern s32 levelpads;
void *func_003DBD88();

/* Synthesized from m2c (0x00332D10) */
typedef struct UnkObj332D10_temp_s0
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj332D10_temp_s0;

void func_00332D10(void)
{
    s32 temp_t0;
    s32 var_v0;
    void *temp_s0;

    temp_s0 = func_003DBD88();
    temp_t0 = func_00286218(0x4F494C58);
    var_v0 = -1;
    if (temp_s0 != ((void *)0))
    {
        var_v0 = *(s32 *)((((UnkObj332D10_temp_s0 *)temp_s0)->mField684 << 5) + levelpads);
    }
    if ((var_v0 == 0x404) && (temp_t0 == 0))
    {
        func_00375BF8(0x1B, 0);
    }
    return;
}

/* Synthesized from m2c (0x00332D98) */
typedef struct UnkObj332D98_temp_s0
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj332D98_temp_s0;

void func_00332D98(void)
{
    s32 temp_s1;
    s32 temp_t0;
    s32 var_v0;
    void *temp_s0;

    temp_s0 = func_003DBD88();
    temp_s1 = func_00286218(0x46424E32);
    temp_t0 = func_00286218(0x46424E4E);
    var_v0 = -1;
    if (temp_s0 != ((void *)0))
    {
        var_v0 = *(s32 *)((((UnkObj332D98_temp_s0 *)temp_s0)->mField684 << 5) + levelpads);
    }
    if (((u32) (var_v0 - 0x5CD) < 2U) && (temp_s1 == 0) && (temp_t0 == 0))
    {
        func_00375BF8(0x24, 0);
    }
    return;
}

extern s32 data_008285EC;
void func_00375FC0(s32, f32);

/* Synthesized from m2c (0x00332E40) */
typedef struct UnkObj332E40_temp_v0
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj332E40_temp_v0;

void func_00332E40(void)
{
    s32 var_t2;
    void *temp_v0;

    temp_v0 = func_003DBD88();
    var_t2 = -1;
    if (temp_v0 != ((void *)0))
    {
        var_t2 = *(s32 *)((((UnkObj332E40_temp_v0 *)temp_v0)->mField684 << 5) + levelpads);
    }
    if (var_t2 == 0x558)
    {
        if (data_008285EC == 0)
        {
            func_00375BF8(0x1F, 0);
            return;
        }
        func_00375FC0(0x1F, 0.0f);
    }
    return;
}

/* Synthesized from m2c (0x00332B70) */
void func_00332B70(void)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s0 = func_00286218(0x4A554D31);
    temp_s2 = func_00286218(0x4A554D32);
    temp_s1 = func_00286218(0x4A554D33);
    temp_v0 = func_00286218(0x424A554D);
    if ((temp_s0 == 0) && (temp_s2 == 0) && (temp_s1 == 0) && (temp_v0 == 0))
    {
        func_00375BF8(7, 5.0f);
    }
    return;
}

/* Synthesized from m2c (0x00332C18) */
void func_00332C18(void)
{
    if (func_00286218(0x4D414331) == 0)
    {
        func_00375BF8(8, 0);
    }
    return;
}

/* Synthesized from m2c (0x00332CD0) */
void func_00332CD0(void)
{
    if (func_00286218(0x4F494C59) == 0)
    {
        func_00375BF8(0xD, 0);
    }
    return;
}

/* Synthesized from m2c (0x00333A28) */
void func_00333A28(void)
{
    func_00375BF8(0x1E, 0);
    return;
}

extern s32 levelprops;
void func_00392858(s32);
void func_0018F328(s32);
void func_001A6D88(void *);
void *func_001A6E78(s32);
void func_0032A8A8();
void func_0032D3C0();
void func_00375E78(s32, f32);
s32 func_003960C0(s32);

/* Synthesized from m2c (0x00333A58) */
typedef struct UnkObj333A58_temp_v0
{
    u32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj333A58_temp_v0;
typedef struct UnkObj333A58_temp_v0_2
{
    u32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj333A58_temp_v0_2;
typedef struct UnkObj333A58_var_a0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj333A58_var_a0;
typedef struct UnkObj333A58_var_a0_2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj333A58_var_a0_2;

void func_00333A58(void)
{
    s32 temp_v0_3;
    u32 temp_t0;
    u32 temp_t0_2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_a0_2;

    temp_v0 = func_001A6E78(0x47534431);
    if (temp_v0 != ((void *)0))
    {
        if (!(((UnkObj333A58_temp_v0 *)temp_v0)->mField0C & 2))
        {
            temp_t0 = ((UnkObj333A58_temp_v0 *)temp_v0)->mField00;
            var_a0 = ((void *)0);
            if (temp_t0 != 0)
            {
                var_a0 = levelprops + ((temp_t0 >> 0x16) * 0x300);
                if (((UnkObj333A58_var_a0 *)var_a0)->mField2C != temp_t0)
                {
                    ((UnkObj333A58_temp_v0 *)temp_v0)->mField00 = 0U;
                    var_a0 = ((void *)0);
                }
            }
            func_001A6D88(var_a0);
        }
        ((UnkObj333A58_temp_v0 *)temp_v0)->mField0C |= 2;
    }
    temp_v0_2 = func_001A6E78(0x47534432);
    if (temp_v0_2 != ((void *)0))
    {
        if (!(((UnkObj333A58_temp_v0_2 *)temp_v0_2)->mField0C & 2))
        {
            temp_t0_2 = ((UnkObj333A58_temp_v0_2 *)temp_v0_2)->mField00;
            var_a0_2 = ((void *)0);
            if (temp_t0_2 != 0)
            {
                var_a0_2 = levelprops + ((temp_t0_2 >> 0x16) * 0x300);
                if (((UnkObj333A58_var_a0_2 *)var_a0_2)->mField2C != temp_t0_2)
                {
                    ((UnkObj333A58_temp_v0_2 *)temp_v0_2)->mField00 = 0U;
                    var_a0_2 = ((void *)0);
                }
            }
            func_001A6D88(var_a0_2);
        }
        ((UnkObj333A58_temp_v0_2 *)temp_v0_2)->mField0C |= 2;
    }
    func_00375BF8(1, 0);
    func_00375E78(2, 4.0f);
    func_0032D3C0();
    func_0032A8A8();
    temp_v0_3 = func_003960C0(0x4B484452);
    if (temp_v0_3 != 0)
    {
        func_0018F328(temp_v0_3);
    }
    func_00392858(4);
}

u32 func_00277E40();

/* Synthesized from m2c (0x00333BB8) */
f32 func_00333BB8(void)
{
    f32 var_f2;
    u32 temp_v0;

    temp_v0 = func_00277E40();
    var_f2 = (f32) (u32) temp_v0;
    return (var_f2 * 2.3283064e-10f * 0.2f) + 0.2f;
}

extern s32 data_0068C18C;
extern s32 data_008282C8;
extern s32 data_00628F80;
s32 moveFindRoom(void *, f32, f32);
void func_00224288(s32, s32, s32, s32, s32, s32, void *, f32 *, f32);
void *func_0028ED90();
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x00330CC0) */
typedef struct UnkObj330CC0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj330CC0_arg1;
typedef struct UnkObj330CC0_temp_v0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj330CC0_temp_v0;
typedef struct UnkObj330CC0_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj330CC0_elem;
typedef struct UnkObj330CC0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj330CC0_sp0;
typedef struct UnkObj330CC0_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj330CC0_sp10;

s32 func_00330CC0(s32 arg0, UnkObj330CC0_arg1 *arg1)
{
    f32 temp_f3;
    UnkObj330CC0_sp0 sp0;
    UnkObj330CC0_sp10 sp10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    void *temp_v0;

    if ((data_00628F80 != data_0068C18C) && (arg1 != ((void *)0)) && (arg1 != (void *)-0xC))
    {
        temp_f2 = ((UnkObj330CC0_elem *)(u8 *)(&data_008282C8))->mField00 - arg1->mField00;
        temp_f1 = ((UnkObj330CC0_elem *)(u8 *)(&data_008282C8))->mField08 - arg1->mField08;
        temp_f0 = ((UnkObj330CC0_elem *)(u8 *)(&data_008282C8))->mField04 - arg1->mField04;
        if (((temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1)) > 0.04f)
        {
            temp_v0 = func_0028ED90();
            temp_f8 = arg1->mField00;
            temp_f7 = arg1->mField04;
            temp_f2_2 = temp_f8 - ((UnkObj330CC0_temp_v0 *)temp_v0)->mField64;
            temp_f6 = arg1->mField08;
            temp_f0_2 = temp_f7 - ((UnkObj330CC0_temp_v0 *)temp_v0)->mField68;
            temp_f1_2 = temp_f6 - ((UnkObj330CC0_temp_v0 *)temp_v0)->mField6C;
            if (((temp_f2_2 * temp_f2_2) + (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2)) < 0.09f)
            {
                temp_f3 = -arg1->mField0C;
                temp_f4 = -arg1->mField10;
                temp_f5 = -arg1->mField14;
                sp10.mField00 = temp_f3;
                sp10.mField04 = temp_f4;
                sp0.mField00 = temp_f8 + (temp_f3 * -0.1f);
                sp0.mField04 = temp_f7 + (temp_f4 * -0.1f);
                sp10.mField08 = temp_f5;
                sp0.mField08 = temp_f6 + (temp_f5 * -0.1f);
                func_00224288(miscTextureGetNum(0x3AF), 1, 0x7F3F3F3F, 0, 1, moveFindRoom(&sp0, 0.0f, 0.0f), &sp0, &sp10, 0.55f);
                ((UnkObj330CC0_elem *)(u8 *)(&data_008282C8))->mField00 = (f32) arg1->mField00;
                data_0068C18C = data_00628F80;
                ((UnkObj330CC0_elem *)(u8 *)(&data_008282C8))->mField04 = (f32) arg1->mField04;
                ((UnkObj330CC0_elem *)(u8 *)(&data_008282C8))->mField08 = (f32) arg1->mField08;
            }
        }
    }
    return 0;
}

extern s32 data_00743844;
extern f32 data_00669388;
extern s32 lvlevelnum;
void func_0018C060(void *, s32, s32);
void func_001E6758(void *, f32);
void *func_001E62D0(s32, void *, void *, void *, s32, s32, s32, s32, f32, s32, f32, s32);

/* Synthesized from m2c (0x00333C30) */
typedef struct UnkObj333C30
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x2C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x134];
    f32 mField1A4; /* 0x1A4 */
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x28];
    f32 mField1DC; /* 0x1DC */
} UnkObj333C30;
typedef struct UnkObj333C30_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj333C30_temp_v0_4;
typedef struct UnkObj333C30_elem
{
    f32 mField00; /* 0x00 */
    char pad04[0x3840];
    f32 mField3844; /* 0x3844 */
} UnkObj333C30_elem;
typedef struct UnkObj333C30_sp20
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj333C30_sp20;

void func_00333C30(UnkObj333C30 *arg0)
{
    f32 dir[4];
    f32 at[4];
    f32 time = data_00669388 * (1.0f / (f32)data_0066EBA8);

    arg0->mField1A4 -= time;
    arg0->mField1DC -= time;
    if (arg0->mField1A4 <= 0.0f)
    {
        void *smoke;

        dir[0] = (f32)(u32)func_00277E40() * 2.3283064e-10f - 0.5f;
        dir[1] = 1.0f;
        if (lvlevelnum == 4)
        {
            dir[2] = (f32)(u32)func_00277E40() * 2.3283064e-10f - 0.5f + 0.5f;
        }
        else
        {
            dir[2] = (f32)(u32)func_00277E40() * 2.3283064e-10f - 0.5f;
        }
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
        at[0] = arg0->mField64 + arg0->mField1A8;
        at[1] = arg0->mField68 + arg0->mField1AC;
        at[2] = arg0->mField6C + arg0->mField1B0;
        arg0->mField1A4 = func_00333BB8();
        if (lvlevelnum == 4)
        {
            smoke = func_001E62D0(0x29, at, dir, arg0, 0, 6, 0, arg0->mField34, 0.200000003f, 0, 0.0f, -1);
        }
        else
        {
            smoke = func_001E62D0(0x26, at, dir, arg0, 0, 6, 0, arg0->mField34, 0.200000003f, 0, 0.0f, -1);
        }
        ((UnkObj333C30_temp_v0_4 *)smoke)->mField04 = 1;
        func_001E6758(smoke, (f32)(u32)func_00277E40() * 2.3283064e-10f - 0.5f + 2.0f);
    }
    if (arg0->mField1DC <= 0.0f)
    {
        func_0018C060(arg0, 3, 0);
    }
    return;
}
