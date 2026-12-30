#include "common/types.h"
#include "game/unk_00643674.h"
#include "game/unk_006C3E60.h"

extern s32 lvlevelnum;
void func_00159190(s32);
s32 func_00158B28();

/* Synthesized from m2c (0x004308C0) */
typedef struct UnkObj4308C0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4308C0;

void func_004308C0(UnkObj4308C0 *arg0)
{
    if (func_00158B28() != 0)
    {
        if (lvlevelnum == 0x66)
        {
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 & ~0x100);
        }
        func_00159190(arg0->mField2C);
    }
}

extern char data_0082BFC8;
void func_00159100();

/* Synthesized from m2c (0x004304E0) */
typedef struct UnkObj4304E0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4304E0;
typedef struct UnkObj4304E0_temp_t0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj4304E0_temp_t0;

void func_004304E0(UnkObj4304E0 *arg0)
{
    void *temp_t0;

    temp_t0 = (arg0->mField188 * 0x1C) + &data_0082BFC8;
    if (((UnkObj4304E0_temp_t0 *)temp_t0)->mField00 >= 0)
    {
        ((UnkObj4304E0_temp_t0 *)temp_t0)->mField08 = (s32) ((s32) (((UnkObj4304E0_temp_t0 *)temp_t0)->mField08 + 1) % 5);
    }
}

/* Synthesized from m2c (0x00430F38) */
typedef struct UnkObj430F38
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj430F38;
typedef struct UnkObj430F38_temp_t1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj430F38_temp_t1;

void func_00430F38(UnkObj430F38 *arg0)
{
    void *temp_t1;

    temp_t1 = arg0->mField2C;
    ((UnkObj430F38_temp_t1 *)temp_t1)->mField40 = (s32) (((UnkObj430F38_temp_t1 *)temp_t1)->mField40 & 0xFFDFFFFF);
    func_00159100();
}

/* Synthesized from m2c (0x00430808) */
typedef struct UnkObj430808
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj430808;
typedef struct UnkObj430808_temp_t1
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj430808_temp_t1;
typedef struct UnkObj430808_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj430808_elem;

void func_00430808(UnkObj430808 *arg0)
{
    void *temp_t1;

    temp_t1 = (((UnkObj430808_elem *)(u8 *)(arg0->mField194))->mField14 * 0x1C) + &data_0082BFC8;
    if ((((UnkObj430808_temp_t1 *)temp_t1)->mField00 >= 0) && (((UnkObj430808_temp_t1 *)temp_t1)->mField10 == -1))
    {
        ((UnkObj430808_temp_t1 *)temp_t1)->mField0C = (s32) (((UnkObj430808_temp_t1 *)temp_t1)->mField0C ^ 1);
    }
}

/* Synthesized from m2c (0x00430D98) */
void func_00430D98(void)
{

}

/* Synthesized from m2c (0x00431838) */
s32 func_00431838(f32 fparg0)
{
    s32 var_v0;

    var_v0 = 8;
    if (fparg0 != 9.0f)
    {
        var_v0 = 6;
        if (fparg0 != 8.5f)
        {
            var_v0 = 5;
            if (fparg0 != 8.0f)
            {
                var_v0 = 4;
                if (fparg0 != 7.5f)
                {
                    var_v0 = 2;
                }
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x004318B8) */
s32 func_004318B8(f32 fparg0)
{
    s32 var_v0;

    var_v0 = 2;
    if (fparg0 != 9.0f)
    {
        var_v0 = 4;
        if (fparg0 != 8.5f)
        {
            var_v0 = 5;
            if (fparg0 != 8.0f)
            {
                var_v0 = 6;
                if (fparg0 != 7.5f)
                {
                    var_v0 = 8;
                }
            }
        }
    }
    return var_v0;
}

extern s32 data_006B3D68;
extern s32 data_006B3D78;
extern s32 data_006B3D88;
extern s32 data_006B61B0;
extern s32 data_006B61B4;
s32 func_00104B28(s32);
s32 func_0014C798(s32, void *, s32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00158400(s32, void *);

/* Synthesized from m2c (0x00432668) */
void func_00432668(s32 arg0)
{
    func_00151C98(0x40000000, func_00104B28(0x366), 0, 0, 0.0f);
    func_0014C798(arg0, &data_006B3D88, 2);
    if (lvlevelnum != 0x66)
    {
        func_0014C798(arg0, &data_006B3D78, 2);
    }
    func_0014C798(arg0, &data_006B3D68, 2);
    func_00158400(arg0, &data_006B3D68);
    data_006B61B0 = 0;
    data_006B61B4 = 0;
}

extern u8 data_006B4E05;
void *func_00142138();

/* Synthesized from m2c (0x00430350) */
typedef struct UnkObj430350_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj430350_elem;

s32 func_00430350(void)
{
    s32 var_t2;

    var_t2 = 0;
    if (((UnkObj430350_elem *)(u8 *)(func_00142138()))->mField10 != 0)
    {
        var_t2 = data_006B4E05 != 5;
    }
    return var_t2;
}

s32 func_0042EA88(s32);

/* Synthesized from m2c (0x00430DB8) */
typedef struct UnkObj430DB8_elem
{
    char pad00[0x6A8];
    s32 mField6A8; /* 0x6A8 */
} UnkObj430DB8_elem;

void func_00430DB8(void)
{
    if (func_0042EA88(((UnkObj430DB8_elem *)(u8 *)(func_00142138()))->mField6A8) == 0)
    {
        ((UnkObj430DB8_elem *)(u8 *)(func_00142138()))->mField6A8 = 1;
    }
}

/* Synthesized from m2c (0x00431938) */
s32 func_00431938(s32 arg0)
{
    s32 var_v0;

    var_v0 = 8;
    if (!(arg0 & 0x10))
    {
        var_v0 = (arg0 & 0x20) ? 2 : 5;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00431970) */
s32 func_00431970(s32 arg0)
{
    s32 var_v0;

    var_v0 = 8;
    if (!(arg0 & 2))
    {
        var_v0 = 6;
        if (!(arg0 & 4))
        {
            var_v0 = (arg0 & 8) ? 2 : 5;
        }
    }
    return var_v0;
}

extern s32 data_006B3CD4;
void func_00112920();
void func_001591B8(s32);
void func_00432730(void);
void func_00433190(void);
s32 func_00461108(s32);

/* Synthesized from m2c (0x00433E60) */
typedef struct UnkObj433E60
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj433E60;
typedef struct UnkObj433E60_elem
{
    char pad00[0x2EE0];
    s32 mField2EE0; /* 0x2EE0 */
} UnkObj433E60_elem;

void func_00433E60(UnkObj433E60 *arg0)
{
    func_00433190();
    func_00112920();
    func_00432730();
    if (lvlevelnum < 0x65)
    {
        func_001591B8(func_00461108(arg0->mField38));
        ((UnkObj433E60_elem *)(u8 *)(&data_006B3CD4))->mField2EE0 = 0;
    }
    else
    {
        func_001591B8(data_006B3CD4);
    }
    return;
}

void func_0014C9F8(void *);
void func_0014CB10();
void func_00154CB8();
void func_00158030(void *);
void func_00158378(void *, void *);
void func_00159588(s32, s32, s32, s32);
s32 func_001600F0(s32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x00430F78) */
typedef struct UnkObj430F78
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x144];
    s32 mField188; /* 0x188 */
} UnkObj430F78;
typedef struct UnkObj430F78_temp_v0
{
    char pad00[0x1E4];
    s32 mField1E4; /* 0x1E4 */
} UnkObj430F78_temp_v0;

void func_00430F78(UnkObj430F78 *arg0)
{
    s32 temp_s2;
    void *temp_v0;

    temp_s2 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0, 0, 0, func_00430F38, 6e+01f);
    func_0014E8F0(func_00104B28(0x21), -1, 0x30C04, 0, 0, 0.0f);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    ((UnkObj430F78_temp_v0 *)temp_v0)->mField1E4 = (s32) arg0->mField188;
    func_0014CB10();
    func_00158030(temp_v0);
    func_00158378(arg0, temp_v0);
    func_001600F0(temp_s2);
    func_00154CB8();
    arg0->mField40 = (s32) (arg0->mField40 | 0x200000);
    return;
}

void func_004313C0();
extern s32 data_006B1FC0;
void func_0014DF90(s32, f32);
void func_0014E008();
s32 func_0014E360();
void func_0014F430(s32);
void func_00151568(s32, s32, s32, f32);
void func_00151798(s32, s32);
void func_00158320(s32, f32, f32);
s32 func_00306518(s32, s8);
s32 func_0042AC38(u32);
s32 func_0042BD50(s32);

/* Synthesized from m2c (0x00431648) */
typedef struct UnkObj431648_var_s1
{
    char pad00[0x1];
    s8 mField01; /* 0x01 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
} UnkObj431648_var_s1;

void func_00431648(void)
{
    u8 *var_s1;
    s32 temp_s5;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    u32 var_s3;

    var_s3 = 0;
    temp_s5 = (!(lvlevelnum == 0x66)) ? 0x22900 : 0x20900;
    func_00151C98(0, 0, 0, 0, 4e+01f);
    func_0014E8F0(func_00104B28(0xE31), -1U, 0x30004, ((void *)0), 0, 6.6f);
    func_0014F430(0);
    func_00151568(1, 1, 1, 1.8f);
    func_0014DF90(0, 64.0f);
    var_s1 = &data_006B1FC0;
    do
    {
        temp_s2 = ((UnkObj431648_var_s1 *)var_s1)->mField04;
        temp_v0 = func_00306518(temp_s2, ((UnkObj431648_var_s1 *)var_s1)->mField01);
        var_s1 += 0x30;
        if (temp_v0 != 0)
        {
            func_0014E8F0(func_00104B28(func_0042AC38(var_s3)), var_s3, temp_s5, func_004313C0, 0, 0.0f);
            temp_s0 = func_0014E360();
            func_00151798(temp_s0, func_0042BD50(temp_s2) == 0);
        }
        var_s3 += 1;
    } while (var_s3 < 0x96U);
    func_0014E008();
    func_00158320(data_00643674, 53.0f, 9.2f);
    func_00159588(0, func_00104B28(0x3AA), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    return;
}

struct UnkObj4324D0;
struct UnkObj4324D0_arg2;
struct UnkObj4324D0;
struct UnkObj4324D0_arg2;
void func_004324D0(struct UnkObj4324D0 *arg0, s32 arg1, struct UnkObj4324D0_arg2 *arg2);
extern s32 data_006B61AC;
void func_0014ECE8(s32, void *, f32);
void func_00152078();
void func_00158290(s32, f32);
void func_001582D8(s32, f32);

/* Synthesized from m2c (0x004325C0) */
void func_004325C0(void)
{
    data_006B61AC = 0;
    func_00151C98(0x10, 0, 0, 0, 45.0f);
    func_0014ECE8(0, func_004324D0, 18.0f);
    func_00158290(data_00643674, 5.0f);
    func_001582D8(data_00643674, 62.7f);
    func_00152078();
    return;
}

void func_00433BB0();
struct UnkObj433DC8;
void func_00433DC8(struct UnkObj433DC8 *arg0);
void func_00461000(void *);
void func_00151FE8(s32);
void func_00157B60(void *, s32);

/* Synthesized from m2c (0x00433EE0) */
typedef struct UnkObj433EE0
{
    char pad00[0x1E0];
    s32 mField1E0; /* 0x1E0 */
} UnkObj433EE0;

void func_00433EE0(UnkObj433EE0 *arg0)
{
    func_00151568(1, 1, 1, 2.0f);
    func_00151C98(0x8000, func_00104B28(0x17D3), 0, 0, 65.0f);
    func_00151FE8(arg0->mField1E0);
    func_0014E8F0(func_00104B28(0x1790), -1, 0x32C04, ((void *)0), 0, 0);
    func_0014F430(1);
    func_0014E8F0(func_00104B28(0x173E), 0, 0x32C00, func_00433BB0, 0, 0);
    func_0014E8F0(func_00104B28(0x173F), 1, 0x32C00, func_00433DC8, 0, 0);
    func_00157B60(arg0, 1);
    if (lvlevelnum < 0x65)
    {
        func_00461000(arg0);
        return;
    }
    func_00158030(data_00643674);
    return;
}

extern s32 * data_00644FC4;
extern s32 data_00644FC8;
s32 func_0010E7E8(s32);
s32 func_00111A00(void *);
void func_00111B00(void *);
s32 func_00158BA8();

/* Synthesized from m2c (0x00431590) */
typedef struct UnkObj431590
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x10];
    s32 mField40; /* 0x40 */
    char pad44[0x144];
    s32 mField188; /* 0x188 */
} UnkObj431590;
typedef struct UnkObj431590_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj431590_sp0;

void func_00431590(UnkObj431590 *arg0)
{
    UnkObj431590_sp0 sp0;
    s32 temp_s0;

    if (func_00158BA8() != 0)
    {
        data_006B61AC = arg0->mField188;
        arg0->mField40 = (s32) (arg0->mField40 & ~0x100);
    }
    else
    {
        arg0->mField40 = (s32) (arg0->mField40 | 0x100);
    }
    if (func_0010E7E8(0) & 0x10)
    {
        if (data_00644FC8 != 0)
        {
            temp_s0 = *data_00644FC4;
            func_00111B00(&sp0);
            sp0.mField00 = temp_s0;
            func_00111A00(&sp0);
        }
        func_00158400(arg0->mField2C, &data_006B3D68);
    }
}

void dlSetBlend(s32);
s32 func_0042BB48();
s32 func_0042BD18(void);
void func_004329A0(s32, s32 *, s32, s32, f32);
void func_00432C28(s32, void *, s32, s32, f32);

/* Synthesized from m2c (0x004330A0) */
void func_004330A0(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    s32 sp0;
    s32 sp4;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s1;

    sp4 = arg0;
    sp0 = arg1;
    dlSetBlend(1);
    if (func_0042BB48() == 0)
    {
        func_00432C28(0, &sp0, arg2, 0, fparg0);
        func_004329A0(0, &sp4, arg2, 0, fparg0);
    }
    else
    {
        var_s1 = func_0042BD18() - 1;
        if (var_s1 >= 0)
        {
            do
            {
                temp_s0 = var_s1 + 1;
                temp_a0 = temp_s0;
                var_s1 -= 1;
                func_00432C28(temp_a0, &sp0, arg2, 1, fparg0);
                func_004329A0(temp_s0, &sp4, arg2, 1, fparg0);
            } while (var_s1 >= 0);
        }
    }
}

/* Synthesized from m2c (0x00433DC8) */
typedef struct UnkObj433DC8
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj433DC8;
typedef struct UnkObj433DC8_data_00644FC4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj433DC8_data_00644FC4;
typedef struct UnkObj433DC8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj433DC8_sp0;

void func_00433DC8(UnkObj433DC8 *arg0)
{
    UnkObj433DC8_sp0 sp0;
    s32 temp_s0;

    if (lvlevelnum < 0x65)
    {
        if (data_00644FC8 != 0)
        {
            temp_s0 = ((UnkObj433DC8_data_00644FC4 *)data_00644FC4)->mField04;
            func_00111B00(&sp0);
            sp0.mField00 = temp_s0;
            func_00111A00(&sp0);
        }
        func_001591B8(func_00461108(arg0->mField38));
    }
    else
    {
        func_001591B8(data_006B3CD4);
    }
}

extern f32 data_00645104;
extern f32 data_00645108;
extern s32 * thistexbuf;
void dlSelectTextureKick(s32);
s32 fptoui(f32);
void func_002DB8F0(s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
s32 func_0042E9C8(s32);
void func_0042FE90(void *, s32, void *);
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x004322E8) */
typedef struct UnkObj4322E8
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj4322E8;
typedef struct UnkObj4322E8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
} UnkObj4322E8_arg2;
typedef struct UnkObj4322E8_temp_s4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj4322E8_temp_s4;
typedef struct UnkObj4322E8_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj4322E8_temp_t3;
typedef struct UnkObj4322E8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4322E8_sp0;

f32 func_004322E8(UnkObj4322E8 *arg0, s32 arg1, UnkObj4322E8_arg2 *arg2)
{
    UnkObj4322E8_sp0 sp0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    u16 temp_s1;
    void *temp_s4;
    void *temp_t3;

    temp_f21 = arg2->mField0C - data_00645108;
    temp_f23 = arg2->mField04 + data_00645108;
    temp_f21 = arg2->mField0C - data_00645108;
    temp_f20 = arg2->mField00 + (data_00645104 * 1.5f);
    temp_f22 = temp_f20 + ((temp_f21 - temp_f23) * 0.7142857f);
    temp_s2 = (fptoui(arg0->mFieldF0 * 127.0f) << 0x18) | 0x7F7F7F;
    temp_s4 = (arg1 * 0x30) + (u8 *)&data_006B1FC0;
    temp_v0 = miscTextureGetNum(((UnkObj4322E8_temp_s4 *)temp_s4)->mField0C);
    temp_s3 = temp_v0;
    temp_s1 = ((UnkObj4322E8_temp_t3 *)((temp_v0 * 0x68) + *thistexbuf))->mField4C;
    temp_s0 = ((UnkObj4322E8_temp_t3 *)((temp_v0 * 0x68) + *thistexbuf))->mField52 * 0x10;
    dlSetBlend(1);
    dlSelectTextureKick(temp_s3);
    func_002DB8F0(0, 0, temp_s1 * 0x10, temp_s0, temp_s2, temp_s2, temp_s2, temp_s2, temp_f20, temp_f23, temp_f22, temp_f21);
    if (func_00430350() != 0)
    {
        sp0.mField04 = temp_f23;
        sp0.mField00 = temp_f22 - 15.0f;
        sp0.mField0C = temp_f23 + 2e+01f;
        sp0.mField08 = temp_f22 + 5.0f;
        func_0042FE90(arg0, func_0042E9C8(((UnkObj4322E8_temp_s4 *)temp_s4)->mField04), &sp0);
    }
    return temp_f22;
}

s32 func_0042BCC8();
s32 func_0042E968(s32);
s32 func_0042EB68();
s32 func_00430940(s32 arg0);

/* Synthesized from m2c (0x00430988) */
typedef struct UnkObj430988
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x150];
    s32 mField180; /* 0x180 */
} UnkObj430988;
typedef struct UnkObj430988_data_00644FC4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj430988_data_00644FC4;
typedef struct UnkObj430988_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj430988_sp0;

void func_00430988(UnkObj430988 *arg0)
{
    UnkObj430988_sp0 sp0;
    s32 temp_s0;
    s32 var_s0;

    temp_s0 = arg0->mField180 - 2;
    if ((temp_s0 >= 0) && ((temp_s0 < func_0042BCC8()) && ((func_00430940(func_0042EB68()) != 0)) && ((func_0042E968(temp_s0) == 0))))
    {
        func_00158400(arg0->mField2C, &data_006B3D88);
        if (data_00644FC8 != 0)
        {
            var_s0 = ((UnkObj430988_data_00644FC4 *)data_00644FC4)->mField04;
            func_00111B00(&sp0);
            sp0.mField00 = var_s0;
            func_00111A00(&sp0);
        }
    }
    else
    {
        if (data_00644FC8 != 0)
        {
            var_s0 = ((UnkObj430988_data_00644FC4 *)data_00644FC4)->mField0C;
            func_00111B00(&sp0);
            sp0.mField00 = var_s0;
            func_00111A00(&sp0);
        }
    }
    return;
}

extern u8 data_006B4E06;
s32 func_001512B8(s32);
s32 func_001D2820(s32);
void func_0042AE78(s32, s32, s32, s32);

/* Synthesized from m2c (0x004303A0) */
typedef struct UnkObj4303A0_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4303A0_arg1;
typedef struct UnkObj4303A0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4303A0_arg2;
typedef struct UnkObj4303A0_temp_s0_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj4303A0_temp_s0_2;
typedef struct UnkObj4303A0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4303A0_elem;

void func_004303A0(s32 arg0, UnkObj4303A0_arg1 *arg1, UnkObj4303A0_arg2 *arg2)
{
    s32 temp_a0;
    s32 temp_s0;
    s32 var_v0;
    void *temp_s0_2;

    temp_s0 = arg1->mField14;
    dlSetBlend(1);
    temp_s0_2 = (temp_s0 * 0x1C) + &data_0082BFC8;
    temp_a0 = ((UnkObj4303A0_temp_s0_2 *)temp_s0_2)->mField00;
    if ((temp_a0 >= 0) && (((UnkObj4303A0_elem *)(u8 *)(((arg1->mField14 * 0x1C) + &data_0082BFC8)))->mField10 == -1) && ((data_006B4E06 != 0x13) || (func_001D2820(temp_a0) == 0)))
    {
        if (func_00430350() != 0)
        {
            var_v0 = func_0042E9C8(((UnkObj4303A0_temp_s0_2 *)temp_s0_2)->mField00);
        }
        else
        {
            var_v0 = ((UnkObj4303A0_temp_s0_2 *)temp_s0_2)->mField08;
        }
        func_0042FE90(arg0, var_v0, arg2);
        if ((func_00158BA8(arg0) != 0) && (func_001512B8(arg0) == arg1))
        {
            func_0042AE78((s32) arg2->mField00, (s32) (arg2->mField08 - 2.0f), (s32) arg2->mField04, (s32) arg2->mField0C);
        }
    }
    return;
}

void func_00431F68(s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004324D0) */
typedef struct UnkObj4324D0
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj4324D0;
typedef struct UnkObj4324D0_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4324D0_arg2;
typedef struct UnkObj4324D0_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4324D0_temp_s0;

void func_004324D0(UnkObj4324D0 *arg0, s32 arg1, UnkObj4324D0_arg2 *arg2)
{
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s4;
    void *temp_s0;

    temp_s4 = (s32) func_004322E8(arg0, data_006B61AC, arg2);
    temp_s2 = (s32) arg2->mField04;
    temp_s0 = (data_006B61AC * 0x30) + (u8 *)&data_006B1FC0;
    temp_s1 = (s32) (arg2->mField08 - data_00645104);
    func_00431F68(((UnkObj4324D0_temp_s0 *)temp_s0)->mField04, temp_s4, temp_s1, temp_s2, (s32) (arg2->mField0C - arg2->mField04), (u32) (arg0->mFieldF0 * 127.0f), 1);
    return;
}

s32 func_0042EA40();

/* Synthesized from m2c (0x00430940) */
s32 func_00430940(s32 arg0)
{
    s32 var_t3;

    if (func_0042EA40() != 0)
    {
        var_t3 = 0;
    }
    else
    {
        var_t3 = arg0 >= 0xC;
    }
    return var_t3;
}

extern s32 data_0082C520;
void func_00150970(void *, s32);
void func_0049D000();
s32 func_0014E388();
void *func_0014F0B8(s32);
void func_00151818(s32, s32);
void func_00151850(void *, void *);
void func_00159B80(s32, f32);
s32 func_00306598(s32);

/* Synthesized from m2c (0x00430E08) */
typedef struct UnkObj430E08_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj430E08_temp_v0;
typedef struct UnkObj430E08_elem
{
    char pad00[0xE0];
    f32 mFieldE0; /* 0xE0 */
    char padE4[0x5C4];
    s32 mField6A8; /* 0x6A8 */
} UnkObj430E08_elem;

void func_00430E08(void)
{
    s32 *var_s1;
    s32 var_s0;
    void *temp_s0;
    void *temp_v0;

    if (lvlevelnum == 0x66)
    {
        func_0049D000();
        return;
    }
    var_s0 = 0;
    func_00430DB8();
    func_00159B80(0x32400, 0.0f);
    ((UnkObj430E08_elem *)(u8 *)(func_0014E360()))->mFieldE0 = (f32) 6.9f;
    var_s1 = &data_0082C520;
    do
    {
        func_0014F0B8(*var_s1);
        var_s1 += 1;
        if (!((func_00306598(var_s0) != 0) && (func_0042EA88(var_s0))))
        {
            var_s0 += 1;
            func_00151818(func_0014E388(), 1);
        }
        else
        {
block_8:
            var_s0 += 1;
        }
    } while (var_s0 < 0x12);
    temp_v0 = func_0014E360();
    ((UnkObj430E08_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj430E08_temp_v0 *)temp_v0)->mField28 | 0x04000000);
    func_00151850(func_0014E360(), func_00430D98);
    temp_s0 = func_0014E360();
    func_00150970(temp_s0, ((UnkObj430E08_elem *)(u8 *)(func_00142138()))->mField6A8);
}

extern s32 data_0066EC00;
extern s32 data_006B3CC4;

/* Synthesized from m2c (0x00432730) */
void func_00432730(void)
{
    void *tmp1 = &data_0066EC00;
    (*(s64 *)((u8 *)tmp1 + 0x18)) = (s64) (((*(s64 *)((u8 *)tmp1 + 0x18)) & ~0xFFF) | (((data_006B3CC4 * 4) + 0x2A4) & 0xFFC));
    (*(s64 *)((u8 *)tmp1 + 0x40)) = (s64) (((*(s64 *)((u8 *)tmp1 + 0x40)) & ~0xFFF) | ((s32) (*(s64 *)((u8 *)tmp1 + 0x18)) & 0xFFF));
}

extern s32 data_006B3CB4;
extern s32 data_006B3CBC;
extern s32 data_006B3CC0;
extern s32 data_006B3CA8;
extern s32 data_006B3CB8;
extern s32 data_006B3CC8;
void func_003062F0();
void func_003063D0();

/* Synthesized from m2c (0x00432798) */
typedef struct UnkObj432798_elem
{
    char pad00[0x114];
    s32 mField114; /* 0x114 */
    s32 mField118; /* 0x118 */
    s32 mField11C; /* 0x11C */
    s32 mField120; /* 0x120 */
    s32 mField124; /* 0x124 */
    char pad128[0x4];
    s32 mField12C; /* 0x12C */
    s32 mField130; /* 0x130 */
    char pad134[0x574];
    s32 mField6A8; /* 0x6A8 */
} UnkObj432798_elem;

void func_00432798(void)
{
    if (((UnkObj432798_elem *)func_00142138())->mField6A8 < 0xA && func_00306598(((UnkObj432798_elem *)func_00142138())->mField6A8) == 0)
    {
        ((UnkObj432798_elem *)func_00142138())->mField6A8 = 0;
    }
    data_006B3CB4 = ((UnkObj432798_elem *)func_00142138())->mField118;
    data_006B3CB8 = ((UnkObj432798_elem *)func_00142138())->mField11C;
    data_006B3CA8 = ((UnkObj432798_elem *)func_00142138())->mField114;
    data_006B3CBC = ((UnkObj432798_elem *)func_00142138())->mField120;
    data_006B3CC0 = ((UnkObj432798_elem *)func_00142138())->mField124;
    *(volatile s32 *)&data_006B3CC4 = ((UnkObj432798_elem *)func_00142138())->mField12C;
    data_006B3CC8 = ((UnkObj432798_elem *)func_00142138())->mField130;
    func_00112920();
    func_00432730();
    func_003062F0();
    func_003063D0();
    return;
}

extern s32 data_006B3CAC;

/* Synthesized from m2c (0x00433190) */
typedef struct UnkObj433190_elem
{
    char pad00[0x114];
    s32 mField114; /* 0x114 */
    s32 mField118; /* 0x118 */
    s32 mField11C; /* 0x11C */
    s32 mField120; /* 0x120 */
    s32 mField124; /* 0x124 */
    char pad128[0x4];
    s32 mField12C; /* 0x12C */
    s32 mField130; /* 0x130 */
} UnkObj433190_elem;

void func_00433190(void)
{
    data_006B3CA8 = ((UnkObj433190_elem *)func_00142138())->mField114;
    data_006B3CAC = 0;
    data_006B3CB4 = ((UnkObj433190_elem *)func_00142138())->mField118;
    data_006B3CB8 = ((UnkObj433190_elem *)func_00142138())->mField11C;
    data_006B3CBC = ((UnkObj433190_elem *)func_00142138())->mField120;
    data_006B3CC0 = ((UnkObj433190_elem *)func_00142138())->mField124;
    *(volatile s32 *)&data_006B3CC4 = ((UnkObj433190_elem *)func_00142138())->mField12C;
    data_006B3CC8 = ((UnkObj433190_elem *)func_00142138())->mField130;
    func_00112920();
}
