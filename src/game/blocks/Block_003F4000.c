#include "common/types.h"
#include "game/unk_006B0A20.h"
#include "game/pulse.h"

/* Synthesized from m2c (0x003F6360) */
typedef struct UnkObj3F6360
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj3F6360;

void func_003F6360(UnkObj3F6360 *arg0)
{
    arg0->mField18 = (s32) (arg0->mField18 | 2);
}

void func_00180308(s32, s32);

/* Synthesized from m2c (0x003F7CA0) */
typedef struct UnkObj3F7CA0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3F7CA0;

void func_003F7CA0(UnkObj3F7CA0 *arg0)
{
    func_00180308(arg0->mField04, 8);
}

extern s32 lvlevelnum;
void func_003EDCB8();
void func_003F2270();

/* Synthesized from m2c (0x003F4BD8) */
void func_003F4BD8(void)
{
    if (lvlevelnum == 1)
    {
        func_003EDCB8();
        return;
    }
    func_003F2270();
}

/* Synthesized from m2c (0x003F6160) */
void func_003F6160(f32 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg3 != 0)
    {
        *arg0 += 0.03f;
    }
}

/* Synthesized from m2c (0x003F4C78) */
typedef struct UnkObj3F4C78
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj3F4C78;

void func_003F4C78(UnkObj3F4C78 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField04 = (f32) 1.0f;
    arg0->mField08 = (f32) 1.0f;
    arg0->mField0C = (f32) 2.5f;
    arg0->mField18 = 0;
    arg0->mField1C = (f32) 1.0f;
}

/* Synthesized from m2c (0x003F4CD0) */
typedef struct UnkObj3F4CD0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj3F4CD0;

void func_003F4CD0(UnkObj3F4CD0 *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField1C = fparg0;
    arg0->mField0C = fparg1;
    arg0->mField04 = (f32) 1.0f;
    arg0->mField00 = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField18 = 0;
    arg0->mField08 = (f32) 1.0f;
}

/* Synthesized from m2c (0x003F60A0) */
typedef struct UnkObj3F60A0
{
    f32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj3F60A0;
typedef struct UnkObj3F60A0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3F60A0_arg1;
typedef struct UnkObj3F60A0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3F60A0_arg2;

void func_003F60A0(UnkObj3F60A0 *arg0, UnkObj3F60A0_arg1 *arg1, UnkObj3F60A0_arg2 *arg2)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f4;

    temp_f0 = arg0->mField1C;
    if (temp_f0 > 0.01f)
    {
        temp_f0_2 = temp_f0 - 0.01f;
        arg0->mField1C = temp_f0_2;
        if (temp_f0_2 < 0.01f)
        {
            arg0->mField1C = (f32) 0.01f;
        }
    }
    temp_f4 = arg0->mField0C;
    arg0->mField10 = (f32) (arg1->mField00 - arg2->mField00);
    arg0->mField14 = (f32) (arg1->mField04 - arg2->mField04);
    arg0->mField18 = (f32) (arg1->mField08 - arg2->mField08);
    arg0->mField00 = (f32) (arg0->mField00 + 0.1f);
    if (temp_f4 > 1.0f)
    {
        arg0->mField0C = (f32) (temp_f4 - 0.01f);
    }
}

extern s32 updateframesi;
extern s32 data_0066EBA8;
void func_0018F328();
void func_00180278(s32, s32, s32, s32, u8);
void func_0028F0E0(void *);

/* Synthesized from m2c (0x003F6388) */
typedef struct UnkObj3F6388
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x178];
    s32 mField1A4; /* 0x1A4 */
} UnkObj3F6388;

void func_003F6388(UnkObj3F6388 *arg0)
{
    s32 temp_t1;
    s32 temp_t2;

    temp_t1 = arg0->mField1A4;
    if ((temp_t1 > 0) && (temp_t2 = temp_t1 - updateframesi, arg0->mField1A4 = temp_t2, ((temp_t2 < 0x7F) != 0)))
    {
        if (!(!((f32) temp_t2 < (((f32) data_0066EBA8 * 0.2f)))))
        {
            func_0018F328();
        }
        else
        {
            func_00180278(arg0->mField04, 0xF, -1, -1, (u8) arg0->mField1A4);
            func_0028F0E0(arg0);
            arg0->mField28 = (s32) (arg0->mField28 & ~0x60);
        }
    }
}

void func_0018C060(s32, s32, void *, f32);

/* Synthesized from m2c (0x003F6450) */
typedef struct UnkObj3F6450
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj3F6450;

void func_003F6450(UnkObj3F6450 *arg0, f32 fparg0)
{
    f32 temp_f12;

    arg0->mField1A0 = 1;
    temp_f12 = fparg0 * (f32) data_0066EBA8;
    arg0->mField1A4 = (s32) temp_f12;
    func_0018C060(arg0, 3, func_003F6388, temp_f12);
}

/* Synthesized from m2c (0x003F6298) */
void func_003F6298(void)
{
    s32 temp_a0;
    s32 temp_s2;
    s32 var_s0;

    temp_s2 = data_006B0A20->mField247C == 0;
    for (var_s0 = 0; var_s0 < 3; var_s0++)
    {
        temp_a0 = var_s0 << 5;
        func_003F6160((u8 *)data_006B0A20 + temp_a0 + 0x23DC, (u8 *)data_006B0A20 + 0x1D14, ((u8 *)data_006B0A20 + ((var_s0 * 0x5C)) + 0x229C), temp_s2);
    }
    func_003F6160((u8 *)data_006B0A20 + 0x243C, (u8 *)data_006B0A20 + 0x1D14, (u8 *)data_006B0A20 + 0x1D3C, temp_s2);
    func_003F6160((u8 *)data_006B0A20 + 0x245C, (u8 *)data_006B0A20 + 0x1D14, (u8 *)data_006B0A20 + 0x1D48, temp_s2);
}

extern u8 data_00628E9D;
extern s32 lvnumplayers;
void func_003F4D18();
s32 memAlloc(s32, s32);
void func_0040EB00(s32);

/* Synthesized from m2c (0x003F4F40) */
void func_003F4F40(void)
{
    s32 var_a0;

    if ((data_00628E9D == 0xA) && lvnumplayers >= 2)
    {
        var_a0 = 1;
    }
    else
    {
        var_a0 = 0;
    }
    func_0040EB00(var_a0);
    data_006B0A20 = memAlloc(0x24A4, 1);
    func_003F4D18();
}

extern s32 data_00669370;
extern char data_00669400;
/* Synthesized from m2c (0x003F6198) */
typedef struct UnkObj3F6198
{
    f32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
} UnkObj3F6198;

void func_003F6198(UnkObj3F6198 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    arg0->mField0C = arg4 != 0 ? (sineIn((f32 *)&data_00669400, 2.0f * (secondsIn((volatile s32 *)&data_00669370, &data_0066EBA8) * 3.1415927f)) + 1.0f) * 0.25f + 0.6f : 0.6f;
    if (arg3 != 0)
    {
        arg0->mField00 += 0.03f;
    }
}
