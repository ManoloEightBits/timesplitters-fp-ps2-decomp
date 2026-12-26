#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x002F8000..0x002FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_002F8040()
{
    return 0x2F;
}

s32 func_00277AB8();
void func_002EBBE8(void *, void *, s32);

/* Synthesized from m2c (0x002F9190) */
typedef struct UnkObj2F9190
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj2F9190;
typedef struct UnkObj2F9190_arg1
{
    char pad00[0x104];
    f32 mField104; /* 0x104 */
    f32 mField108; /* 0x108 */
} UnkObj2F9190_arg1;

void func_002F9190(UnkObj2F9190 *arg0, UnkObj2F9190_arg1 *arg1)
{
    if ((arg1->mField104 > 0.0f) && (func_00277AB8() == 0))
    {
        arg0->mField60 = 0;
        func_002EBBE8(arg0, arg1, 1);
        arg1->mField108 = 0.0f;
    }
}

void func_00111F70(s32);
s32 func_00277E40();
void func_002F0F50(s32, s32, s32);

/* Synthesized from m2c (0x002F9D80) */
typedef struct UnkObj2F9D80_arg1
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F9D80_arg1;

s32 func_002F9D80(s32 arg0, UnkObj2F9D80_arg1 *arg1, s32 arg2, s32 *arg3)
{
    switch (arg0)                                   /* irregular */
    {
    case 0:
        func_00111F70(0xCA3);
        func_00111F70(0xD58);
        func_00111F70(0xD59);
        func_00111F70(0xD5A);
        break;
    case 17:
        if (arg1->mFieldE8 == 0x15)
        {
            func_002F0F50((func_00277E40() & 1) + 0xCA4, arg2, 1);
        }
        break;
    case 4:
        *arg3 = 0xCA3;
        break;
    }
    return 0;
}

extern s32 data_00685DE0;
void func_00130C58(const char *);
void func_003008B0();

/* Synthesized from m2c (0x002FB198) */
void func_002FB198(void)
{
    func_00130C58("pak/anim/skelts3.pak");
    func_003008B0();
    data_00685DE0 = 1;
}

void func_002F0FE0(s32, void *, s32, f32);
void func_002F70F8(void *, s32, s32, s32, f32);

/* Synthesized from m2c (0x002F9CA8) */
typedef struct UnkObj2F9CA8_arg1
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F9CA8_arg1;
typedef struct UnkObj2F9CA8_arg2
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F9CA8_arg2;

s32 func_002F9CA8(s32 arg0, UnkObj2F9CA8_arg1 *arg1, UnkObj2F9CA8_arg2 *arg2, s32 *arg3)
{
    s32 var_v0;

    switch (arg0)                                   /* irregular */
    {
    default:
block_5:
        var_v0 = 0;
        break;
    case 0:
        func_00111F70(0xC63);
        func_00111F70(0xC62);
        goto block_5;
    case 21:
        func_002F70F8(arg2, 0xC62, 0xC63, arg2->mFieldE8, 1.0f);
        goto block_5;
    case 17:
        if (arg1->mFieldE8 == 0x15)
        {
            func_002F0FE0(0xCBB, arg2, 1, 0.1f);
        }
        goto block_5;
    case 16:
        var_v0 = 1;
        *arg3 = 6;
        break;
    }
    return var_v0;
}

void func_00160E20(s32);

/* Synthesized from m2c (0x002F9970) */
typedef struct UnkObj2F9970_arg1
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F9970_arg1;

s32 func_002F9970(s32 arg0, UnkObj2F9970_arg1 *arg1, s32 arg2)
{
    s32 temp_a1;

    switch (arg0)
    {
    case 0:
        func_00111F70(0xCA6);
        func_00160E20(0xCF);
        break;
    case 17:
        temp_a1 = arg1->mFieldE8;
        if (temp_a1 != 9)
        {
            if (temp_a1 == 0x15)
            {
                func_002F0F50(0xCBB, arg2, 1);
            }
        }
        else
        {
            func_002F0FE0(0xCA6, arg2, 1, 0.45f);
        }
        break;
    }
    return 0;
}

void func_002E51F8();

/* Synthesized from m2c (0x002FAF40) */
void func_002FAF40(s32 arg0, s32 arg1)
{
    func_002E51F8(arg0, 7, arg1);
    func_002E51F8(arg0, 8, arg1);
    func_002E51F8(arg0, 9, arg1);
    return;
}

extern f32 data_0061E60C;
void func_00113AC8(s32, void *, s32, s32, f32, f32, f32);
void func_002F0DF0(s32, void *, s32);

/* Synthesized from m2c (0x002F9F40) */
typedef struct UnkObj2F9F40
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
    char pad58[0x88];
    f32 mFieldE0; /* 0xE0 */
    char padE4[0x4];
    s32 mFieldE8; /* 0xE8 */
    char padEC[0x268];
    s32 mField354; /* 0x354 */
} UnkObj2F9F40;

void func_002F9F40(UnkObj2F9F40 *arg0)
{
    char sp[0x10];
    f32 temp_f0;
    f32 temp_f14;
    f32 var_f20;

    var_f20 = -1.0f;
    if (arg0->mField54 != 0)
    {
        func_002F0DF0(arg0->mField354, sp, 0);
        if ((u32) (arg0->mFieldE8 - 4) < 2U)
        {
            var_f20 = 1.0f;
        }
        temp_f0 = (arg0->mFieldE0 * 0.97f) + (var_f20 * 0.03f);
        arg0->mFieldE0 = temp_f0;
        if (temp_f0 <= 0.0f)
        {
            arg0->mFieldE0 = (f32) -0.0f;
        }
        temp_f14 = arg0->mFieldE0;
        func_00113AC8(arg0->mField54 + 0x22C, sp, 0xC94, 1, data_0061E60C * (sqrtf(temp_f14) - 0.01f), 5e+01f, (temp_f14 * temp_f14) + 0.6f);
    }
}

void func_002F10A0(s32, s32, s32, f32, f32);
void func_002F6D48(void *, s32, s32, s32);
void func_002F7040();

/* Synthesized from m2c (0x002F8590) */
typedef struct UnkObj2F8590_arg1
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
    char pad58[0x90];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F8590_arg1;

s32 func_002F8590(u32 arg0, UnkObj2F8590_arg1 *arg1, s32 arg2, s32 arg3)
{
    s32 var_a0;
    f32 temp_f20;
    s32 temp_a0;
    s32 temp_t3;
    s32 var_v0;

    switch (arg0)                                   /* switch 1 */
    {
    case 0:                                         /* switch 1 */
        func_00111F70(0xC92);
        func_00111F70(0xC93);
        func_00111F70(0xC95);
        func_00111F70(0xC96);
        func_00160E20(0x32D);
        func_00160E20(0xCB);
        /* fallthrough */
    default:                                        /* switch 1 */
block_3:
        var_v0 = 0;
        break;
    case 4:                                         /* switch 1 */
block_5:
        var_v0 = 1;
        break;
    case 13:                                        /* switch 1 */
        temp_t3 = arg1->mField54;
        if (temp_t3 != 0)
        {
            func_002F6D48(arg1, temp_t3, 2, 0x7F);
            var_v0 = 1;
        }
        else
        {
            goto block_5;
        }
        break;
    case 14:                                        /* switch 1 */
        func_002F7040();
        var_v0 = 1;
        break;
    case 17:                                        /* switch 1 */
        temp_a0 = arg1->mFieldE8;
        switch (temp_a0)                            /* switch 2; irregular */
        {
        case 9:                                     /* switch 2 */
            func_002F0F50(0xC96, arg2, 1);
            break;
        case 21:                                    /* switch 2 */
            func_002F0FE0(0xCBB, arg2, 1, 0.2f);
            break;
        case 19:                                    /* switch 2 */
            if (arg3 != 0)
            {
                func_002F0F50(0xC93, arg2, 1);
                break;
            }
            break;
        case 18:                                    /* switch 2 */
            if (arg3 != 0)
            {
                temp_f20 = 1.2f;
                func_002F10A0(0xC92, arg2, 1, 1.2916665f, temp_f20);
                func_002F10A0(0xC93, arg2, 1, 2.6666665f, temp_f20);
            }
            break;
        }
        goto block_3;
    }
    return var_v0;
}

extern f32 data_0071F5B8;
void func_00113DD8(s32, s32, f32, f32);
extern f32 data_0071F5BC;

/* Synthesized from m2c (0x002FA4E0) */
typedef struct UnkObj2FA4E0_arg1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0xA4];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2FA4E0_arg1;

s32 func_002FA4E0(u32 arg0, UnkObj2FA4E0_arg1 *arg1, s32 arg2, s32 *arg3)
{
    switch (arg0)
    {
    case 0:
        func_00111F70(0xC7B);
        break;
    case 3:
        return 1;
    case 16:
        *arg3 = 6;
        return 1;
    case 17:
        if (arg1->mFieldE8 == 0x15)
        {
            if (arg1->mField40 != 0)
            {
                func_002F0FE0(0xCBB, arg2, 1, 0.4f);
            }
            else
            {
                func_002F0FE0(0xCBB, arg2, 1, 0.1f);
            }
        }
        break;
    case 23:
        func_00113DD8(arg2 + 0x100, 0, 1.0f, 0.2f);
        break;
    }
    return 0;
}

void func_0012D3F0(void *, s32, f32, f32);
f32 func_00130E10(void *);
void func_00191DF8(void *, void *, s32, s32);
void matrixRotY(void *, f32);
void func_00580458(f32 *, s32, void *);
f32 func_005CB300(f32);

/* Synthesized from m2c (0x002FBD28) */
typedef struct UnkObj2FBD28
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x50];
    f32 mFieldC4; /* 0xC4 */
    char padC8[0xE0];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x18];
    f32 mField1CC; /* 0x1CC */
} UnkObj2FBD28;
typedef struct UnkObj2FBD28_arg1
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x20];
    void *mField2C; /* 0x2C */
    void *mField30; /* 0x30 */
} UnkObj2FBD28_arg1;
typedef struct UnkObj2FBD28_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2FBD28_temp_t3;
typedef struct UnkObj2FBD28_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2FBD28_temp_t3_2;
typedef struct UnkObj2FBD28_temp_t3_3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj2FBD28_temp_t3_3;
typedef struct UnkObj2FBD28_temp_t3_4
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj2FBD28_temp_t3_4;
typedef struct UnkObj2FBD28_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj2FBD28_elem;
typedef struct UnkObj2FBD28_sp0
{
    char pad00[0x40];
} UnkObj2FBD28_sp0;
typedef struct UnkObj2FBD28_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj2FBD28_sp40;
typedef struct UnkObj2FBD28_sp80
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x34];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    char pad4C[0x4];
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
    f32 mField58; /* 0x58 */
    char pad5C[0x4];
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    char pad6C[0x4];
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
    f32 mField78; /* 0x78 */
    char pad7C[0x4];
} UnkObj2FBD28_sp80;

s32 func_002FBD28(UnkObj2FBD28 *arg0, UnkObj2FBD28_arg1 *arg1)
{
    f32 base[4][4];
    f32 mtx[4][4];
    f32 body[4][4];
    f32 from[4];
    f32 to[4];
    f32 dir[4];
    f32 way[4];
    f32 angle;

    if (arg1->mField2C != ((void *)0))
    {
        dir[0] = -((f32 *)arg1->mField2C)[0];
        dir[1] = -((f32 *)arg1->mField2C)[1];
        dir[2] = -((f32 *)arg1->mField2C)[2];
    }
    else if (arg1->mField30 != ((void *)0))
    {
        dir[0] = ((f32 *)arg1->mField30)[0];
        dir[1] = ((f32 *)arg1->mField30)[1];
        dir[2] = ((f32 *)arg1->mField30)[2];
    }
    else
    {
        dir[0] = arg0->mField64 - ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField64;
        dir[1] = arg0->mField68 - ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField68;
        dir[2] = arg0->mField6C - ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField6C;
    }
    dir[1] = 0.0f;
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
    angle = arg0->mField70 + func_00130E10(arg0);
    matrixRotY(mtx, angle * 3.1415927f / 180.0f);
    func_00191DF8(base, arg1->mField08, 0, 0);
    if (((UnkObj2FBD28_elem *)arg0->mField04)->mField10 != 0)
    {
        func_00580458((f32 *)body, ((UnkObj2FBD28_elem *)*(void **)((u8 *)arg1->mField08 + 4))->mField10, base);
    }
    from[0] = arg0->mField64 + arg0->mField1A8;
    from[1] = arg0->mField68 + arg0->mField1AC;
    from[2] = arg0->mField6C + arg0->mField1B0;
    to[0] = ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField64 + ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField1A8;
    to[1] = ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField68 + ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField1AC;
    to[2] = ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField6C + ((UnkObj2FBD28_temp_t3_4 *)arg1->mField08)->mField1B0;
    way[0] = dir[0];
    way[1] = dir[1];
    way[2] = dir[2];
    if (arg0->mField1CC <= 0.0f)
    {
        if (mtx[2][0] * dir[0] + mtx[2][1] * dir[1] + mtx[2][2] * dir[2] > 0.0f)
        {
            func_0012D3F0(arg0, 0x95, 0.0f, 1.8f);
        }
        else
        {
            f32 turn = angle + 180.0f;

            func_0012D3F0(arg0, 0x92, 0.0f, 1.8f);
            turn = turn - func_005CB300((turn - -180.0f) / 360.0f) * 360.0f;
            arg0->mFieldC4 = turn;
            arg0->mField70 = turn;
        }
        return 1;
    }
    if (mtx[2][0] * dir[0] + mtx[2][1] * dir[1] + mtx[2][2] * dir[2] > 0.0f)
    {
        if (body[0][0] * dir[0] + body[0][1] * dir[1] + body[0][2] * dir[2] > 0.0f)
        {
            func_0012D3F0(arg0, 0x96, 0.0f, 1.8f);
        }
        else
        {
            func_0012D3F0(arg0, 0x97, 0.0f, 1.8f);
        }
    }
    else if (body[0][0] * dir[0] + body[0][1] * dir[1] + body[0][2] * dir[2] > 0.0f)
    {
        func_0012D3F0(arg0, 0x93, 0.0f, 1.8f);
    }
    else
    {
        func_0012D3F0(arg0, 0x94, 0.0f, 1.8f);
    }
    return 0;
}

void func_0018C410(s32);
void func_002E5520(void *, s32, s32);

/* Synthesized from m2c (0x002FAFA8) */
typedef struct UnkObj2FAFA8_arg1
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0xAC];
    s32 mFieldE8; /* 0xE8 */
    f32 mFieldEC; /* 0xEC */
} UnkObj2FAFA8_arg1;

s32 func_002FAFA8(u32 arg0, UnkObj2FAFA8_arg1 *arg1, s32 arg2)
{
    s32 var_a0;
    s32 temp_a0;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_a1;
    s32 var_v0;

    switch (arg0)
    {
    case 0:
        func_00111F70(0xC8F);
        func_00111F70(0xC83);
        func_0018C410(0x743);
        func_00160E20(0xCA);
        /* fallthrough */
    default:
block_3:
        var_v0 = 0;
        break;
    case 3:
        func_002FAF40(arg1, arg1->mField38);
        var_v0 = 1;
        break;
    case 17:
        temp_a0 = arg1->mFieldE8;
        if (temp_a0 != 0x15)
        {
            if (temp_a0 < 0x16)
            {
                if (temp_a0 != 0xC)
                {
                    var_v0 = 1;
                }
                else
                {
                    var_a0 = 0xC83;
                    func_002F0F50(var_a0, arg2, 1);
                    var_v0 = 1;
                }
                var_v0 = 1;
            }
            else
            {
                if ((temp_a0 == 0x19) || (temp_a0 == 0x1A))
                {
                    func_002F0F50(0xC8F, arg2, 1);
                }
                var_v0 = 1;
            }
        }
        else
        {
            func_002F0FE0(0xCBB, arg2, 1, 0.2f);
            var_v0 = 1;
        }
        break;
    case 18:
        temp_t2 = arg1->mFieldE8;
        if ((temp_t2 == 7) || (temp_t2 == 0x1A))
        {
            func_002E5520(arg1, 0, 0);
        }
        var_v0 = 0;
        break;
    case 19:
        temp_t2_2 = arg1->mFieldE8;
        if (temp_t2_2 == 0x19)
        {
            if (arg1->mFieldEC > 0.05f)
            {
                var_a1 = 1;
                func_002FAF40(arg1, var_a1);
                var_v0 = 0;
                break;
            }
            goto block_26;
        }
block_26:
        if (temp_t2_2 == 0x1A)
        {
            if (!(arg1->mFieldEC > 1.2f))
            {
                goto block_29;
            }
            goto block_32;
        }
block_29:
        var_v0 = 0;
        if ((temp_t2_2 == 7) && (arg1->mFieldEC > 0.05f))
        {
block_32:
            var_a1 = 0;
            func_002FAF40(arg1, var_a1);
            goto block_3;
        }
        break;
    case 23:
        func_00113DD8(arg2 + 0x100, 0, 1.0f, 0.2f);
        goto block_3;
    }
    return var_v0;
}
