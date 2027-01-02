#include "common/types.h"
#include "game/unk_006C3E60.h"

// Functions of 0x00484000..0x00487FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0049EC28(); // 0x0049EC28

void func_00485278()
{
    func_0049EC28();
}

extern s32 data_006C3E68;

/* Synthesized from m2c (0x004853C0) */

s32 func_004853C0(void)
{
    return data_006C3E60->mField204 != data_006C3E68;
}

extern s32 data_00643670;
extern char data_00643678;
extern s32 data_006C44E0;
extern s32 data_006C44E4;
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4510;
extern f32 data_006C4514;

/* Synthesized from m2c (0x00484258) */
typedef struct UnkObj484258_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj484258_temp_t0;

void func_00484258(void)
{
    void *temp_t0;

    temp_t0 = (data_00643670 * 0x1E8) + &data_00643678;
    data_006C3E60->mField2F94 = (f32) (data_006C44F0 + ((((UnkObj484258_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510));
    data_006C3E60->mField2F98 = (f32) (data_006C44F4 + ((((UnkObj484258_temp_t0 *)temp_t0)->mField24 - (f32) data_006C44E4) * data_006C4514));
}

void func_00159100(s32);
s32 func_001589D8(s32);
void func_001503A0(s32, void *, s32);
s32 func_00104B28(s32);
s32 func_00499680(s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00485488) */
typedef struct UnkObj485488_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj485488_elem;

void func_00485488(void)
{
    s32 temp_a0;
    s32 temp_t2;

    temp_t2 = data_006C3E60->mField27C + 1;
    data_006C3E60->mField27C = temp_t2;
    if (temp_t2 == 0x1D)
    {
        temp_a0 = func_001589D8(((UnkObj485488_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
        data_006C3E60->mField27C = 0;
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 & ~2);
        func_00159100(temp_a0);
    }
}

/* Synthesized from m2c (0x004855C0) */
typedef struct UnkObj4855C0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4855C0_elem;

void func_004855C0(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;

    data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 8);
    temp_s0 = func_00104B28(0x9CF);
    func_005D9A18(data_006C3E60, temp_s0, func_00499680(arg0));
    temp_s0_2 = func_001589D8(((UnkObj4855C0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    func_001503A0(temp_s0_2, data_006C3E60, func_00104B28(0x9CE));
}

/* Synthesized from m2c (0x004873C8) */
typedef struct UnkObj4873C8_temp_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4873C8_temp_a0;

s32 func_004873C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_a0;

    temp_a0 = arg0 + arg1;
    ((UnkObj4873C8_temp_a0 *)temp_a0)->mField00 = arg2;
    ((UnkObj4873C8_temp_a0 *)temp_a0)->mField04 = arg3;
    return arg1 + 8;
}

/* Synthesized from m2c (0x00485448) */

s32 func_00485448(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006C3E60->mField238 & 2)
    {
        {
            s32 value = (data_006C3E60->mField25C & 0x800);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

void func_004850E0(s32 arg0);

/* Synthesized from m2c (0x00485350) */

void func_00485350(s32 arg0)
{
    s8 temp_t2;

    temp_t2 = data_006C3E60->mField11854;
    switch (temp_t2)
    {
    case 0:
        func_004850E0(arg0);
        break;
    case 1:
        func_00485278();
        break;
    }
}

/* Synthesized from m2c (0x00485528) */
typedef struct UnkObj485528_temp_t1
{
    char pad00[0x1AC];
    s32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj485528_temp_t1;
typedef struct UnkObj485528_temp_v0
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
    char pad30[0x17C];
    s32 mField1AC; /* 0x1AC */
} UnkObj485528_temp_v0;
typedef struct UnkObj485528_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj485528_elem;

void func_00485528(void)
{
    void *temp_t1;
    void *temp_v0;

    temp_v0 = func_001589D8(((UnkObj485528_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    temp_t1 = ((UnkObj485528_temp_v0 *)temp_v0)->mField2C;
    if (((((UnkObj485528_temp_v0 *)temp_v0)->mField1AC) == 3) && (((UnkObj485528_temp_t1 *)temp_t1)->mField1AC == (((UnkObj485528_temp_v0 *)temp_v0)->mField1AC)) && (1.0f < ((UnkObj485528_temp_t1 *)temp_t1)->mField1B0))
    {
        data_006C3E60->mField238 = (s32) ((data_006C3E60->mField238 | 4) & ~8);
    }
}

extern s32 data_006C3E58;

/* Synthesized from m2c (0x004852A0) */
typedef struct UnkObj4852A0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4852A0_elem;

void func_004852A0(void)
{

    if (!(data_006C3E60->mField25C & 0x04044088))
    {
        if (func_001589D8(((UnkObj4852A0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C) != data_006C3E58)
        {
            goto block_3;
        }
    }
    else
    {
block_3:
        if (data_006C3E60->mField11854 == 1)
        {
            func_00485278();
        }
    }
}

void func_00109108(s32, s32, s32);

/* Synthesized from m2c (0x004857A0) */
void func_004857A0(void)
{
    func_00109108(1, 6, 0x3E800);
    return;
}

s32 func_004C5F00(s32);

/* Synthesized from m2c (0x004876D8) */
typedef struct UnkObj4876D8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4876D8;
typedef struct UnkObj4876D8_arg1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4876D8_arg1;

s32 func_004876D8(UnkObj4876D8 *arg0, UnkObj4876D8_arg1 *arg1)
{
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = 0;
        if (arg1 != ((void *)0))
        {
            var_v0 = 0;
            if (func_004C5F00(arg0->mField10) != 0)
            {
                var_v0 = 0;
                if ((func_004C5F00(arg1->mField10) != 0) && (arg0->mField10 == arg1->mField10))
                {
                    var_s2 = arg0->mField0C == arg1->mField0C;
                    var_v0 = var_s2;
                }
            }
        }
    }
    else
    {
        var_v0 = var_s2;
    }
    return var_v0;
}

s32 func_004AD0C8(s32);
s32 func_004AD2D0(s32, s32);
s32 func_004AD3D8(s32);

/* Synthesized from m2c (0x004842F8) */
s32 func_004842F8(void)
{
    s32 sp[0x8];
    s32 temp_s2;
    s32 i;
    s32 n;

    n = 0;
    temp_s2 = func_004AD3D8(data_006C3E60->mField11858);
    for (i = 0; i < data_006C3E60->mField41E0; i++)
    {
        if (func_004AD2D0(temp_s2, i) != 0)
        {
            sp[n++] = i;
        }
    }
    for (i = 0; i < n; i++)
    {
        if (func_004AD0C8(sp[i]) >= 0xA)
        {
            return 1;
        }
    }
    return 0;
}

s32 func_004874F8(void *);
struct UnkObj487560;
s32 func_00487560(struct UnkObj487560 *arg0, s32 arg1);
s32 func_00487770();

/* Synthesized from m2c (0x004875C0) */
typedef struct UnkObj4875C0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
} UnkObj4875C0;

void func_004875C0(UnkObj4875C0 *arg0)
{
    s32 temp_s0;
    u32 temp_s0_2;
    temp_s0 = func_00487770();

    arg0->mField14 = (u8) (arg0->mField14 & 0xDF);
    if ((func_00487560(arg0, 5) != 0) && !(temp_s0 & 0x02000000))
    {
        temp_s0_2 = arg0->mField14;
        int tmp3 = (((func_004874F8(arg0) == 0)) ? (0x20 | temp_s0_2) : temp_s0_2);
        arg0->mField14 = (u8) tmp3;
    }
}

s32 func_004857D8(s32);

/* Synthesized from m2c (0x004858F0) */
typedef struct UnkObj4858F0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4858F0_elem;

void func_004858F0(void)
{
    s32 temp_s0;
    s32 temp_s1;

    if (func_004857D8(0) == 0)
    {
        char *tmp2 = ((data_00643670 * 0x1E8) + &data_00643678);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x2000);
        temp_s1 = func_001589D8(((UnkObj4858F0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
        temp_s0 = func_00104B28(0x95A);
        func_001503A0(temp_s1, temp_s0, func_00104B28(0x9CE));
    }
    return;
}

void *func_00158A30();
s32 func_0049E4F0();

/* Synthesized from m2c (0x00484FB8) */
typedef struct UnkObj484FB8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x204];
    s32 mField214; /* 0x214 */
} UnkObj484FB8_elem;

s32 func_00484FB8(void)
{
    s32 temp_t2_2;
    s32 var_s1;

    var_s1 = 0;
    if (!(data_006C3E60->mField25C & 0x16004008))
    {
        if (func_00158A30() != ((void *)0))
        {
            if (!(((UnkObj484FB8_elem *)(u8 *)(func_00158A30()))->mField214 & 4))
            {
                goto block_4;
            }
        }
        else
        {
block_4:
            if (!(data_006C3E60->mField25C & 0x80))
            {
                if (func_001589D8(((UnkObj484FB8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C) == data_006C3E58)
                {
                    goto block_7;
                }
            }
            else
            {
block_7:
                if (!(data_006C3E60->mField25C & 0x20))
                {
                    if (func_0049E4F0() == 0)
                    {
                        temp_t2_2 = data_006C3E60->mField2F34;
                        if ((temp_t2_2 == -1) && (data_006C3E60->mField2F10 == temp_t2_2) && (data_006C3E60->mField2F7C == 0))
                        {
                            var_s1 = ~data_006C3E60->mField1185C == 0;
                        }
                    }
                }
            }
        }
    }
    return var_s1;
}

s32 func_004CA080(f32, f32);
s32 func_004CA128(f32, f32);

/* Synthesized from m2c (0x004844F0) */
typedef struct UnkObj4844F0_temp_t3
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj4844F0_temp_t3;
typedef struct UnkObj4844F0_temp_t3_2
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj4844F0_temp_t3_2;

s32 func_004844F0(void)
{
    s32 var_t3;
    void *temp_t3;
    void *temp_t3_2;

    temp_t3 = (data_00643670 * 0x1E8) + &data_00643678;
    if ((func_004CA080(((UnkObj4844F0_temp_t3 *)temp_t3)->mField20, ((UnkObj4844F0_temp_t3 *)temp_t3)->mField24) != -1) || (temp_t3_2 = (data_00643670 * 0x1E8) + &data_00643678, var_t3 = 0, (func_004CA128(((UnkObj4844F0_temp_t3_2 *)temp_t3_2)->mField20, ((UnkObj4844F0_temp_t3_2 *)temp_t3_2)->mField24) != 0)))
    {
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x004853F8) */
void func_004853F8(void)
{
    s32 *tmp1 = &data_006C3E68;
    if (func_004853C0() != 0)
    {
        (*tmp1) = data_006C3E60->mField204;
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x12);
    }
}

void func_004840C8(void *, s32);

typedef struct UnkObj484188_elem
{
    u8 pad00[0x80];
    s32 mField80;   /* 0x80 */
    u8 pad84[0x08];
} UnkObj484188_elem;

void func_00484188(s32 arg0)
{
    s32 i;

    for (i = 0; i < *(s32 *)((u8 *)data_006C3E60 + 0xDD10); i++)
    {
        UnkObj484188_elem *elem = (UnkObj484188_elem *)((u8 *)data_006C3E60 + 0xDD14 + i * 0x8C);
        if (elem->mField80 == 0xA)
        {
            func_004840C8(elem, arg0);
        }
    }
}

void func_00481978();
void func_00482810(s32);
void func_00482E98();
void func_00483350();
void func_00484588();
s32 func_0047A248(s32);
s32 func_0047A2C8();
s32 func_004823F0();

/* Synthesized from m2c (0x004850E0) */
typedef struct UnkObj4850E0_data_006C3E60
{
    char pad00[0x254];
    u32 mField254; /* 0x254 */
    char pad258[0x2CDC];
    s32 mField2F34; /* 0x2F34 */
    char pad2F38[0xE924];
    s32 mField1185C; /* 0x1185C */
} UnkObj4850E0_data_006C3E60;

void func_004850E0(s32 arg0)
{
    switch (((UnkObj4850E0_data_006C3E60 *)data_006C3E60)->mField254)
    {
    case 0:
        func_00481978();
        break;
    case 1:
        if (data_006C3E60->mField1185C != 8)
        {
            if (func_004823F0() == 0 && func_0047A248(data_006C3E60->mField2F34) == 0 && func_0047A2C8())
            {
                func_00482810(arg0);
            }
            break;
        }
    case 4:
        func_00484588();
        break;
    case 2:
        func_00482E98();
        break;
    case 3:
        func_00483350();
        break;
    }
}

/* Synthesized from m2c (0x00487560) */
typedef struct UnkObj487560
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj487560;
typedef struct UnkObj487560_temp_t3
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    u8 mField48; /* 0x48 */
} UnkObj487560_temp_t3;

s32 func_00487560(UnkObj487560 *arg0, s32 arg1)
{
    s32 temp_t0;
    s32 var_t1;
    u8 var_t3;
    void *temp_t3;

    temp_t3 = (*(void **)((u8 *)(((arg0->mField0C * 4) + (u8 *)arg0)) + 0x2C));
    temp_t0 = ((UnkObj487560_temp_t3 *)temp_t3)->mField44;
    for (var_t1 = 0; var_t1 < temp_t0; var_t1 += 1)
    {
        var_t3 = *((u8 *)(temp_t3 + 0x48) + var_t1 * 6);
        if (var_t3 == arg1)
        {
            return 1;
        }
    }
    return 0;
}
