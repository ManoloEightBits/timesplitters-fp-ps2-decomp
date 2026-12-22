#include "common/types.h"
#include "game/unk_006C3E60.h"

extern s32 data_00687670;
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
        if (data_00687670 == 0x66)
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
void func_0014C798(s32, void *, s32);
void func_00151C98(s32, s32, f32, s32, s32);
void func_00158400(s32, void *);

/* Synthesized from m2c (0x00432668) */
void func_00432668(s32 arg0)
{
    func_00151C98(0x40000000, func_00104B28(0x366), 0.0f, 0, 0);
    func_0014C798(arg0, &data_006B3D88, 2);
    if (data_00687670 != 0x66)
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
void func_00432730();
void func_00433190();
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
    if (data_00687670 < 0x65)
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
