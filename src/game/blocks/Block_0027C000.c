#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x0027C000..0x0027FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);                                // 0x001079D8
void memFree();                                       // 0x00107C90
s32 hittestBoxBox(s32, s32, s32, s32);                      // 0x00116B20
void func_0027C840(s32, s32, s32, s32, s32, s32, s32, s32); // 0x0027C840
void func_0027D618(s32);                                    // 0x0027D618
void enemyRestart();                                       // 0x0027DDC0
s32 func_00286928();                                        // 0x00286928
void enemyLevelReset();                                       // 0x00289FB8
void enemySingleReset();                                       // 0x003BA1E8
void enemyArcadeReset();                                       // 0x0041A938
void func_005D7F08(void *, s32, s32);                       // 0x005D7F08
extern s32 data_00628E48;
extern s32 data_0066B568;
extern s32 data_0066B910;
extern s32 data_0066B924;
extern s32 data_0066BF80;
extern u8 data_00628E9D;

s32 func_0027C248(s32 *arg0)
{
    return *arg0;
}

void func_0027C5C0()
{
    data_0066B568 = 0;
}

void func_0027C730()
{
}

void func_0027C750()
{
}

void func_0027C820()
{
}

void func_0027CB38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = arg0 + 8;
    temp_s2 = arg0 + 0x14;
    if (hittestBoxBox(arg1, arg2, temp_s1, temp_s2) != 0)
    {
        func_0027C840(arg0, arg1, arg2, 1, temp_s1, temp_s2, arg3, arg4);
    }
}

s32 func_0027CC88(s32 arg0)
{
    return memAlloc(arg0 + 0x10, 0);
}

void func_0027CCB8()
{
    memFree();
}

void func_0027D9D8()
{
    s32 var_s0;

    var_s0 = 0x1F;
    do
    {
        func_0027D618(var_s0);
        var_s0 -= 1;
    } while (var_s0 >= 0);
}

// name: TS2 OPM53 SCUS-97176 symtab enemyReset (enemy/enemy.c)
void enemyReset()
{
    s32 temp_v0;
    u32 temp_a0;

    if (data_00628E48 != 0)
    {
        temp_v0 = func_00286928();
        temp_a0 = temp_v0 * (temp_v0 - 1);
        data_0066B910 = memAlloc(((((s32) (temp_a0 + (temp_a0 >> 0x1F)) >> 1) * 0xC) + 0xF) & ~0xF, 1);
        enemyLevelReset();
        if (data_00628E9D == 0xA)
        {
            enemySingleReset();
        }
        else
        {
            enemyArcadeReset();
        }
        enemyRestart();
    }
}

// name: TS2 OPM53 SCUS-97176 symtab enemyEnd (enemy/enemy.c)
void enemyEnd()
{
    data_0066B924 = 0;
    func_005D7F08(&data_0066BF80, 0, 0x80);
}

/* Synthesized from m2c (0x0027C268) */
typedef struct UnkObj27C268
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj27C268;

s32 func_0027C268(UnkObj27C268 *arg0)
{
    return arg0->mField0C - arg0->mField08;
}

/* Synthesized from m2c (0x0027C290) */
typedef struct UnkObj27C290
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj27C290;

s32 func_0027C290(UnkObj27C290 *arg0)
{
    return arg0->mField0C;
}

s32 func_0027C190(s32 *arg0)
{
    s32 temp_s0;

    temp_s0 = *arg0;
    func_005D7F08(arg0, 0, 0x10);
    return temp_s0;
}

/* Synthesized from m2c (0x0027F358) */
typedef struct UnkObj27F358
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj27F358;
typedef struct UnkObj27F358_temp_a7
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj27F358_temp_a7;

void func_0027F358(UnkObj27F358 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_t1;
    void *temp_a7;

    temp_a7 = arg0->mField7C;
    temp_t1 = ((UnkObj27F358_temp_a7 *)temp_a7)->mField28 & 0xFFFBB7FC;
    ((UnkObj27F358_temp_a7 *)temp_a7)->mField28 = temp_t1;
    ((UnkObj27F358_temp_a7 *)temp_a7)->mField2C = (s32) (((UnkObj27F358_temp_a7 *)temp_a7)->mField2C & ~0x421);
    if ((arg2 & 0x0C000000) && !(arg1 & 0x0C000000))
    {
        ((UnkObj27F358_temp_a7 *)temp_a7)->mField28 = (s32) (temp_t1 & ~0x80);
    }
}

/* Synthesized from m2c (0x0027CC18) */
typedef struct UnkObj27CC18
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj27CC18;

s32 func_0027CC18(UnkObj27CC18 *arg0)
{
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;
    void *temp_t3;

    temp_t3 = arg0->mField10;
    if (temp_t3 != ((void *)0))
    {
        temp_s0 = func_0027CC18(temp_t3);
        temp_v0 = func_0027CC18(arg0->mField10 + 0x2C);
        var_v0 = ((temp_v0 >= temp_s0) ? temp_v0 : temp_s0) + 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00277EC0(); // 0x00277EC0

s32 func_0027DA20()
{
    return func_00277EC0() & 0x1F;
}

extern s32 * data_0066B770;

/* Synthesized from m2c (0x0027CD28) */
void func_0027CD28(void)
{
    s32 *temp_s0;
    s32 *var_a0;

    var_a0 = data_0066B770;
    if (var_a0 != NULL)
    {
        do
        {
            temp_s0 = *var_a0;
            func_0027CCB8(var_a0);
            var_a0 = temp_s0;
        } while (temp_s0 != NULL);
    }
    data_0066B770 = NULL;
}

/* Synthesized from m2c (0x0027C1D0) */
typedef struct UnkObj27C1D0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj27C1D0;

s32 *func_0027C1D0(UnkObj27C1D0 *arg0)
{
    s32 *temp_t2;

    temp_t2 = arg0->mField04;
    if (temp_t2 != ((void *)0))
    {
        arg0->mField04 = (s32 *) *temp_t2;
        arg0->mField08 = (s32) (arg0->mField08 - 1);
    }
    return temp_t2;
}

/* Synthesized from m2c (0x0027CCE0) */
s32 func_0027CCE0(s32 arg0)
{
    s32 *temp_v0;

    temp_v0 = func_0027CC88(arg0 + 0x10);
    *temp_v0 = data_0066B770;
    data_0066B770 = temp_v0;
    return (u8 *)temp_v0 + 0x10;
}

extern s32 data_0066B570;

/* Synthesized from m2c (0x0027C478) */
typedef struct UnkObj27C478_var_v0_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj27C478_var_v0_2;

s32 func_0027C478(s32 arg0)
{
    s32 var_t2;
    s32 var_v0;

    var_t2 = 0;
    while (1)
    {
        if (((UnkObj27C478_var_v0_2 *)((s32 *)((u8 *)(&data_0066B570) + var_t2 * 0x10)))->mField00 == arg0)
        {
            var_v0 = ((UnkObj27C478_var_v0_2 *)((s32 *)((u8 *)(&data_0066B570) + var_t2 * 0x10)))->mField0C;
            break;
        }
        var_t2 += 1;
        if (var_t2 >= 0x17)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

extern s32 data_0066EC00;
void sceGsSwapDBuff(void *, s32);
void FlushCache(s32);
void iFlushCache(s32);

/* Synthesized from m2c (0x0027C770) */
void func_0027C770(s32 arg0, s32 arg1)
{

    if (arg1 != 0)
    {
        iFlushCache(0);
    }
    else
    {
        FlushCache(0);
    }
    sceGsSwapDBuff(&data_0066EC00, arg0);
    return;
}

extern s32 lvinfo;
void func_003D0970();
void func_003D4388();
s32 func_003D65E8();

/* Synthesized from m2c (0x0027E578) */
typedef struct UnkObj27E578_var_t3
{
    char pad00[0x2];
    s8 mField02; /* 0x02 */
    char pad03[0x4A];
    u8 mField4D; /* 0x4D */
} UnkObj27E578_var_t3;

void func_0027E578(void)
{

    if (func_003D65E8() != 0)
    {
        func_003D4388();
    }
    if ((((UnkObj27E578_var_t3 *)&lvinfo)->mField4D == 3) && (((UnkObj27E578_var_t3 *)&lvinfo)->mField02 > 0))
    {
        func_003D0970();
    }
}

/* Synthesized from m2c (0x0027C138) */
typedef struct UnkObj27C138
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    u32 mField08; /* 0x08 */
    u32 mField0C; /* 0x0C */
} UnkObj27C138;

void func_0027C138(UnkObj27C138 *arg0, s32 arg1, s32 *arg2, u32 arg3)
{
    s32 *var_a2;
    s32 *var_t1;
    u32 var_t0;

    var_t1 = ((void *)0);
    s32 *temp_t2;
    var_a2 = arg2;
    arg0->mField00 = var_a2;
    var_t0 = 0;
    s32 *tmp2 = var_t1;
    arg0->mField0C = arg0->mField08 = arg3;
    if (arg3 != 0)
    {
        do
        {
            *var_a2 = var_t1;
            temp_t2 = var_a2;
            s32 *tmp1 = var_a2;
            var_a2 = (s32 *)((u8 *)var_a2 + arg1);
            var_t0 += 1;
            *tmp1 = tmp2;
            tmp2 = temp_t2;
        } while (var_t0 < arg3);
    }
    arg0->mField04 = tmp2;
}

void func_00113AC8(void *, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x0027EAB8) */
typedef struct UnkObj27EAB8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
} UnkObj27EAB8;
typedef struct UnkObj27EAB8_elem
{
    char pad00[0xC78];
    s32 mFieldC78; /* 0xC78 */
} UnkObj27EAB8_elem;

void func_0027EAB8(UnkObj27EAB8 *arg0)
{
    s32 var_a2;
    f32 var_f12;
    f32 var_f13;

    var_a2 = 0xBFB;
    var_f12 = 1.0f;
    if (!(((UnkObj27EAB8_elem *)(u8 *)(arg0->mField7C))->mFieldC78 & 4))
    {
        var_f12 = -1.0f;
    }
    var_f13 = 25.0f;
    if (arg0->mField94 == 0x609)
    {
        var_a2 = 0x365;
        var_f12 = 0.6f;
        var_f13 = 15.0f;
    }
    func_00113AC8(((u8 *)arg0) + 0x228, ((u8 *)arg0) + 0x64, var_a2, 0, var_f12, var_f13, 1.0f);
}

extern char data_00812B50;
extern char data_0066B778;

/* Synthesized from m2c (0x0027DA50) */
typedef struct UnkObj27DA50_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj27DA50_arg1;
typedef struct UnkObj27DA50_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj27DA50_arg2;

void func_0027DA50(s32 arg0, UnkObj27DA50_arg1 *arg1, UnkObj27DA50_arg2 *arg2, f32 fparg0)
{
    f32 dir[4];
    f32 side[4];
    f32 up[4];
    f32 at[4];
    f32 step = 0.0625f;
    f32 along = 1.0f;
    s32 i;

    for (i = 16; i >= 0; i--)
    {
        f32 *in = (f32 *)&data_00812B50 + arg0 * 51 + i * 3;
        f32 *out;
        f32 a = in[0];
        f32 b = in[2];
        f32 left = 1.0f - along;
        f32 x;
        f32 y;
        s32 axis;

        dir[0] = arg2->mField00 - arg1->mField00;
        dir[1] = arg2->mField04 - arg1->mField04;
        dir[2] = arg2->mField08 - arg1->mField08;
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
        x = fabsf(dir[0]);
        y = fabsf(dir[1]);
        if (x < y && x < fabsf(dir[2]))
        {
            axis = 0;
        }
        else if (y < fabsf(dir[2]))
        {
            axis = 1;
        }
        else
        {
            axis = 2;
        }
        switch (axis)
        {
        case 0:
            side[0] = 0.0f;
            side[1] = dir[2];
            side[2] = -dir[1];
            break;
        case 1:
            side[0] = -dir[2];
            side[1] = 0.0f;
            side[2] = dir[0];
            break;
        case 2:
            side[0] = dir[1];
            side[1] = -dir[0];
            side[2] = 0.0f;
            break;
        }
        up[0] = side[1] * dir[2] - side[2] * dir[1];
        up[1] = side[2] * dir[0] - side[0] * dir[2];
        up[2] = side[0] * dir[1] - side[1] * dir[0];
        out = (f32 *)&data_0066B778 + i * 3;
        out[0] = arg1->mField00 * along + arg2->mField00 * left + side[0] * a * fparg0 + up[0] * b * fparg0;
        out[1] = arg1->mField04 * along + arg2->mField04 * left + side[1] * a * fparg0 + up[1] * b * fparg0;
        out[2] = arg1->mField08 * along + arg2->mField08 * left + side[2] * a * fparg0 + up[2] * b * fparg0;
        along -= step;
    }
}

/* Synthesized from m2c (0x0027C210) */
typedef struct UnkObj27C210
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj27C210;

void func_0027C210(UnkObj27C210 *arg0, s32 *arg1)
{
    *arg1 = arg0->mField04;
    arg0->mField04 = arg1;
    arg0->mField08 = (s32) (arg0->mField08 + 1);
}

f32 func_0027C688(s32);
f32 func_00278288(f32);
f32 tanf(f32);
f32 func_002B4308(s32, f32, f32);
f32 func_005CB168(f32);
f32 floorf(f32);
f32 func_00277F18(f32);

f32 func_0027C2B0(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    switch (arg0)
    {
    case 4:
        return fparg1 + fparg0;
    case 3:
        return func_0027C688(arg0 - 3);
    case 5:
        return fparg1 - fparg0;
    case 6:
        return fparg1 * fparg0;
    case 7:
        return fparg1 / fparg0;
    case 8:
        return (f32)((s32)fparg1 % (s32)fparg0);
    case 9:
        return -fparg0;
    case 10:
        return func_00278288(fparg0 - 1.57079637f);
    case 11:
        return func_00278288(fparg0);
    case 12:
        return tanf(fparg0);
    case 13:
        return func_002B4308(1, fparg0, 0.5f);
    case 14:
        return func_005CB168(fparg0);
    case 15:
        return floorf(fparg0);
    case 16:
        return (fparg0 < fparg1) ? fparg0 : fparg1;
    case 17:
        return (fparg0 < fparg1) ? fparg1 : fparg0;
    case 18:
        if (!(fparg0 < fparg2))
        {
            return (fparg1 < fparg0) ? fparg1 : fparg0;
        }
        return fparg2;
    case 19:
        return func_00277F18(fparg0) * fparg0;
    default:
        return 0.0f;
    }
}

void func_003D6648();

/* Synthesized from m2c (0x0027E148) */
void func_0027E148(void)
{
    if ((data_00628E9D != 0xA))
    {
        if (((!(2U <= (u8) (((s8) data_00628E9D - 2))))))
        {
            func_003D6648();
        }
    }
}

/* Synthesized from m2c (0x0027DC40) */
void func_0027DC40(f32 *arg0, f32 *arg1, f32 *arg2, s32 arg3)
{
    s32 i;
    s32 j;

    for (i = 0; i < arg3; i++)
    {
        arg0[i] = ((f32 (*)[8])arg1)[i][0] * arg2[0];
        for (j = 1; j < arg3; j++)
        {
            arg0[i] += ((f32 (*)[8])arg1)[i][j] * arg2[j];
        }
    }
}

void *func_0012F7A8(void *);
void func_00285110(void *, s32);
void func_00285538(void *);
s32 curAnimComplete(void *, s64);

/* Synthesized from m2c (0x0027F7B8) */
typedef struct UnkObj27F7B8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj27F7B8;
s32 func_0027F7B8(UnkObj27F7B8 *arg0)
{
    s32 r = 0;
    u8 *p;
    u8 *at;

    if (curAnimComplete(arg0, (s64)1 << 0x31))
    {
        at = (u8 *)func_0012F7A8(arg0);
        p = (u8 *)arg0->mField7C;
        arg0->mField64 = (*(f32 *)((u8 *)at + 0x10));
        arg0->mField68 = (*(f32 *)((u8 *)at + 0x14));
        arg0->mField6C = (*(f32 *)((u8 *)at + 0x18));
        if ((*(s32 *)((u8 *)p + 0x28)) & 0x40)
        {
            func_00285110(arg0, 1);
            (*(s32 *)((u8 *)p + 0x28)) &= ~0x40;
        }
        else
        {
            func_00285110(arg0, 0);
        }
        func_00285538(arg0);
        r = 1;
    }
    return r;
}
