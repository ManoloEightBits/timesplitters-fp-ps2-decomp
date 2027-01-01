#include "common/types.h"

extern void * data_0066BE20;
extern s32 data_0066BF2C;
extern s32 levelpads;
s32 padNumFromExtref(s16);
void *padPtrFromExtref(s32);

/* Synthesized from m2c (0x00422C40) */
typedef struct UnkObj422C40
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj422C40;
typedef struct UnkObj422C40_temp_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x1AC];
    s32 mField1C0; /* 0x1C0 */
} UnkObj422C40_temp_s0;
typedef struct UnkObj422C40_temp_s1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj422C40_temp_s1;
typedef struct UnkObj422C40_temp_v0
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj422C40_temp_v0;
typedef struct UnkObj422C40_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj422C40_elem;

void *func_00422C40(UnkObj422C40 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    s32 temp_t3;
    s32 var_s3;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *var_v0;

    var_s3 = 0;
    if (data_0066BF2C > 0)
    {
        temp_f20 = 225.0f;
        while (1)
        {
            temp_s1 = *((void **)((u8 *)(&data_0066BE20) + var_s3 * 4));
            temp_s0 = ((UnkObj422C40_temp_s1 *)temp_s1)->mField7C;
            if (!(!((temp_s0 != ((void *)0)) && (temp_t3 = ((UnkObj422C40_temp_s0 *)temp_s0)->mField1C0, (temp_t3 != -1)))))
            {
                temp_v0 = padPtrFromExtref(temp_t3);
                if (((UnkObj422C40_temp_s0 *)temp_s0)->mField10 == 5)
                {
                    if ((((UnkObj422C40_elem *)(u8 *)(((padNumFromExtref(((UnkObj422C40_temp_v0 *)temp_v0)->mField08) << 5) + levelpads)))->mField04 & 0x40000000) || (temp_f2 = ((UnkObj422C40_temp_s1 *)temp_s1)->mField64 - arg0->mField64, temp_f1 = ((UnkObj422C40_temp_s1 *)temp_s1)->mField68 - arg0->mField68, temp_f0 = ((UnkObj422C40_temp_s1 *)temp_s1)->mField6C - arg0->mField6C, var_v0 = temp_s1, !(((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0)) < temp_f20)))
                    {
                        goto block_7;
                    }
                }
                else
                {
                    goto block_8;
                }
                break;
            }
block_7:
block_8:
            var_s3 += 1;
            if (var_s3 >= data_0066BF2C)
            {
                goto block_9;
            }
        }
    }
    else
    {
block_9:
        var_v0 = ((void *)0);
    }
    return var_v0;
}

extern char data_006B1118;
void func_001D31E8(void *, s32, s32);
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);
void func_00224E10(s32);
s32 func_003960C0(s32);
void func_00399A00(s32 *);

/* Synthesized from m2c (0x00422B18) */
typedef struct UnkObj422B18
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0x8];
    s32 mField9E8; /* 0x9E8 */
} UnkObj422B18;
typedef struct UnkObj422B18_arg1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x1E0];
    s32 mField20C; /* 0x20C */
} UnkObj422B18_arg1;
void func_00422B18(UnkObj422B18 *arg0, UnkObj422B18_arg1 *arg1)
{
    typedef struct
    {
        f32 x, y, z;
    }
    V;
    typedef struct
    {
        s32 a;
        void *b;
        char pad08[0x10];
        s32 kind;
        char pad1C[4];
        f32 scale;
        char pad24[0xC];
        V *dir;
        char pad34[0x2C];
    }
    Packet;
    V v = { 0.0f, -1.0f, 0.0f };
    Packet k;
    s32 a;
    func_001E2720(0x2D, 0x17, (u8 *)arg1 + 0x64, &v, 0, arg1, 1, 0.0f);
    func_00224E10(arg1->mField20C);
    func_001D31E8(arg0, ((s32 (*)(s32))padNumFromExtref)(((s32 *)&data_006B1118)[arg0->mField08 % 4]), 1);
    arg1->mField28 &= ~0x4000061;
    if (arg0->mField20 != 1)
    {
        arg0->mField9DC = 1;
    }
    a = func_003960C0(arg0->mField9E8);
    if (a)
    {
        k.a = a;
        k.b = arg1;
        k.scale = 1.0f;
        k.dir = &v;
        k.kind = 0x17;
        func_00399A00(&k);
    }
}
