#include "common/types.h"

// Functions of 0x002AC000..0x002AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_002ADB88(void);        // 0x002ADB88
extern char data_0066D820;
extern s32 data_008147E4;
extern s32 data_008147E8;
extern s32 data_008147EC;
extern s32 data_008147F0;
extern s32 data_008147F4;
extern s32 data_008147F8;

void *func_002AD740(s32 arg0)
{
    return (arg0 * 0xD8) + &data_0066D820;
}

void func_002ADAA0()
{
    s32 *temp_s0;
    s32 var_s1;

    var_s1 = 0;
    data_008147E8 = memAlloc(0x80, 1);
    do
    {
        temp_s0 = (var_s1 * 4) + data_008147E8;
        var_s1 += 1;
        *temp_s0 = memAlloc(0x40, 1);
    } while (var_s1 < 0x20);
    data_008147EC = memAlloc(0x2580, 1);
    data_008147E4 = memAlloc(0x15E0, 1);
    data_008147F0 = memAlloc(0x2D0, 1);
    data_008147F4 = memAlloc(0xA00, 1);
    data_008147F8 = memAlloc(0x30, 1);
    func_002ADB88();
}

void func_002AE078();

/* Synthesized from m2c (0x002AE4A0) */
void func_002AE4A0(s32 arg0, s32 arg1)
{
    func_002AE078(arg0, arg1, 0);
}

void func_002ADF30(s32, s32, s32);
void func_002ADFC8(s32);

/* Synthesized from m2c (0x002AE4C8) */
typedef struct UnkObj2AE4C8_temp_s0
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    char pad0C[0x10];
    s16 mField1C; /* 0x1C */
    s16 mField1E; /* 0x1E */
} UnkObj2AE4C8_temp_s0;

void func_002AE4C8(s32 arg0)
{
    f32 temp_f20;
    s32 temp_s2;
    s32 temp_s3;
    void *temp_s0;

    temp_s0 = data_008147EC + (arg0 * 0x30);
    temp_f20 = 4e+03f;
    temp_s3 = (u32) (((UnkObj2AE4C8_temp_s0 *)temp_s0)->mField00 + temp_f20) & 0x1F;
    temp_s2 = (u32) (((UnkObj2AE4C8_temp_s0 *)temp_s0)->mField08 + temp_f20) & 0x1F;
    if ((temp_s3 != ((UnkObj2AE4C8_temp_s0 *)temp_s0)->mField1C) || (temp_s2 != ((UnkObj2AE4C8_temp_s0 *)temp_s0)->mField1E))
    {
        func_002ADFC8(arg0);
        func_002ADF30(arg0, temp_s3, temp_s2);
    }
    return;
}

extern void * data_00814810;
void func_002AE668();

/* Synthesized from m2c (0x002AE608) */
typedef struct UnkObj2AE608_var_t1
{
    char pad00[0x10];
    s16 mField10; /* 0x10 */
    char pad12[0x6A];
    void *mField7C; /* 0x7C */
} UnkObj2AE608_var_t1;

void func_002AE608(s32 arg0)
{
    s32 temp_t3;
    s32 var_t0;
    void *var_t1;

    var_t1 = data_00814810;
    var_t0 = 0;
    if (var_t1 != ((void *)0))
    {
        do
        {
            temp_t3 = ((UnkObj2AE608_var_t1 *)var_t1)->mField10 ^ arg0;
            var_t1 = ((UnkObj2AE608_var_t1 *)var_t1)->mField7C;
            if (temp_t3 == 0)
            {
                var_t0 = (var_t0 + 1);
            }
            else
            {
                var_t0 = var_t0;
            }
        } while (var_t1 != ((void *)0));
    }
    if (var_t0 <= 0)
    {
        func_002AE668();
    }
    return;
}

/* Synthesized from m2c (0x002ADEF8) */
typedef struct UnkObj2ADEF8_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj2ADEF8_elem;

void func_002ADEF8(s32 arg0)
{
    {
        UnkObj2ADEF8_elem *elem0 = (UnkObj2ADEF8_elem *)(data_008147F0 + (arg0 * 0x18));

        elem0->mField02 = 1;
    }
}

extern s32 data_0066E030;
extern s32 data_0066E034;
extern s32 data_0066E9F0;
extern s32 data_0066EAC0;
extern s32 data_008147DC;
extern s32 data_008147FC;
extern s32 data_00814800;
extern s32 data_00814804;
extern s32 data_00814808;
extern s32 data_0081480C;
extern char data_0066E040;
extern s32 data_0066E860;
extern s32 data_008147D8;
extern s32 data_008147E0;
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221950(void *);
void func_002219C0(f32, f32);
void func_002219F0(f32, f32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F10(f32);
extern char data_0071CB10;
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x002ADB88) */

void func_002ADB88(void)
{
    typedef struct { char pad00[0x20]; s16 owner; char pad22[0xE]; } A;
    typedef struct { char pad00[0x20]; s16 owner; char pad22[0x16]; } B;
    typedef struct { s16 owner; char pad02[0x16]; } C;
    typedef struct { char pad00[0x64]; s32 on; } D;
    typedef struct { s32 words[3]; } Vec;
    struct { f32 x; f32 y; f32 z; } scale = { 1.0f, 0.0f, 1.0f };
    s32 i;
    s32 k;

    data_0081480C = 0;
    data_00814810 = 0;
    for (i = 0; i < 200; i++)
    {
        (*(A **)&data_008147EC)[i].owner = -1;
    }
    for (i = 0; i < 100; i++)
    {
        (*(B **)&data_008147E4)[i].owner = -1;
        ((s32 *)&data_0066E860)[i] = -1;
    }
    for (i = 0; i < 30; i++)
    {
        (*(C **)&data_008147F0)[i].owner = -1;
    }
    for (i = 0; i < 20; i++)
    {
        (*(s16 **)&data_008147F8)[i] = i;
    }
    for (i = 0; i < 32; i++)
    {
        for (k = 0; k < 32; k++)
        {
            (*(s16 ***)&data_008147E8)[i][k] = -1;
        }
    }
    for (i = 0; i < 20; i++)
    {
        ((D *)&data_0066E040)[i].on = 0;
    }
    data_00814808 = 0x14;
    data_00814804 = 0;
    data_008147FC = 0;
    data_00814800 = 0;
    data_0066E030 = 0;
    data_008147D8 = 1;
    data_008147E0 = 0;
    data_008147DC = 1;
    func_00221B20(&data_0066E9F0, 0, 1, 1, 0x324, 0, 0.3f, 1.0f);
    func_00221C60(0x080820FF, 0x080810FF, 0, 0.4f, 0.0f, 0.0f, 0.2f);
    func_00221E18(-2.3561945f, 0.1f, 0.0f, 0.0f);
    func_00221ED8(0.001f, 0.75f, 0.0f, 0.0f);
    func_00221DA8(0.3f, 0.04958f, 0.4f, 0.1f, 1.0f, 0.5f);
    func_00221F10(0.01f);
    func_002217F0(&data_0066EAC0, &data_0066E9F0, 1, 6, 1.0f, 0.0f, 0.1f);
    func_002219F0(60.0f, 0.0f, 50.0f, 0.0f);
    func_002219C0(0.0f, 0.0f);
    func_00221950(&scale);
    data_0066E034 = -1;
    return;
}

/* Synthesized from m2c (0x002AD910) */
typedef struct UnkObj2AD910_elem
{
    char pad00[0x20];
    s16 mField20; /* 0x20 */
} UnkObj2AD910_elem;

u32 func_002AD910(void)
{
    u32 n = data_008147FC;

    if (((UnkObj2AD910_elem *)(n * 0x30 + data_008147EC))->mField20 != -1)
    {
        func_002AE668(n);
    }
    data_008147FC++;
    if ((u32)data_008147FC >= 200)
    {
        data_008147FC = 0;
    }
    return n;
}

/* Synthesized from m2c (0x002AE588) */
typedef struct UnkObj2AE588_temp_s0
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    char pad0C[0x10];
    s16 mField1C; /* 0x1C */
    s16 mField1E; /* 0x1E */
} UnkObj2AE588_temp_s0;

void func_002AE588(s32 arg0)
{
    UnkObj2AE588_temp_s0 *obj = (UnkObj2AE588_temp_s0 *)(data_008147E4 + arg0 * 0x38);

    obj->mField1C = (u32)(obj->mField00 + 4000.0f) & 0x1F;
    obj->mField1E = (u32)(obj->mField08 + 4000.0f) & 0x1F;
}
