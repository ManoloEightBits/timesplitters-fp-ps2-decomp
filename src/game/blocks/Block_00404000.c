#include "common/types.h"
#include "game/clamp.h"
#include "game/rsqrt.h"
#include "game/view.h"

extern void * data_006B0BAC;
void func_00415F28(void *, void *, s32, f32);

/* Synthesized from m2c (0x00404AE8) */
typedef struct UnkObj404AE8
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj404AE8;
typedef struct UnkObj404AE8_data_006B0BAC
{
    char pad00[0x5A0];
    f32 mField5A0; /* 0x5A0 */
} UnkObj404AE8_data_006B0BAC;

void func_00404AE8(UnkObj404AE8 *arg0)
{
    func_00415F28(((u8 *)arg0) + 0x40, ((u8 *)arg0) + 0x24, currentview->modelviewmtx, arg0->mField30 * (1.0f / arg0->mField34) * ((UnkObj404AE8_data_006B0BAC *)data_006B0BAC)->mField5A0);
}

void dlSetClipTag(s32);
void dlSetBlend(s32);
void func_003FE810();
void func_0040E550(s32, f32);
void func_00410408(s32);

/* Synthesized from m2c (0x00404B58) */
typedef struct UnkObj404B58_data_006B0BAC
{
    char pad00[0x98];
    u8 mField98; /* 0x98 */
    char pad99[0x4E7];
    f32 mField580; /* 0x580 */
    char pad584[0x1C];
    f32 mField5A0; /* 0x5A0 */
} UnkObj404B58_data_006B0BAC;
typedef struct UnkObj404B58_temp_a0
{
    char pad00[0x194];
    f32 mField194; /* 0x194 */
    char pad198[0x128];
    f32 mField2C0; /* 0x2C0 */
    char pad2C4[0x200];
    f32 mField4C4; /* 0x4C4 */
    char pad4C8[0x5C];
    f32 mField524; /* 0x524 */
} UnkObj404B58_temp_a0;

void func_00404B58(void)
{

    if ((data_006B0BAC != ((void *)0)) && ((u32) (((UnkObj404B58_data_006B0BAC *)data_006B0BAC)->mField98 - 1) < 2U))
    {
        dlSetClipTag(1);
        dlSetBlend(2);
        func_00410408(currentview->modelviewmtx);
        dlSetBlend(1);
        func_0040E550(currentview->modelviewmtx, 2.5f);
        func_003FE810();
        dlSetBlend(2);
        func_00415F28(data_006B0BAC + 0x554, data_006B0BAC + 0x574, currentview->modelviewmtx, ((UnkObj404B58_data_006B0BAC *)data_006B0BAC)->mField580 * 0.016666666f * ((UnkObj404B58_data_006B0BAC *)data_006B0BAC)->mField5A0);
        dlSetBlend(1);
        if (((UnkObj404B58_temp_a0 *)data_006B0BAC)->mField194 > 0.0f)
        {
            func_00404AE8(data_006B0BAC + 0x164);
        }
        if (((UnkObj404B58_temp_a0 *)data_006B0BAC)->mField2C0 > 0.0f)
        {
            func_00404AE8(data_006B0BAC + 0x290);
        }
        if (((UnkObj404B58_temp_a0 *)data_006B0BAC)->mField524 > 0.0f)
        {
            func_00404AE8(data_006B0BAC + 0x4F4);
        }
        if (((UnkObj404B58_temp_a0 *)data_006B0BAC)->mField4C4 > 0.0f)
        {
            func_00404AE8(data_006B0BAC + 0x494);
        }
    }
}

extern s32 data_006227BC;
void func_0012CE88(void *, void *, s32);

/* Synthesized from m2c (0x00406440) */
typedef struct UnkObj406440
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x68];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
    char pad80[0x44];
    f32 mFieldC4; /* 0xC4 */
} UnkObj406440;
typedef struct UnkObj406440_temp_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj406440_temp_a0;
typedef struct UnkObj406440_temp_s0
{
    char pad00[0x9CC];
    void *mField9CC; /* 0x9CC */
} UnkObj406440_temp_s0;
typedef struct UnkObj406440_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj406440_temp_s1;
typedef struct UnkObj406440_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj406440_elem;

void func_00406440(UnkObj406440 *arg0)
{
    s32 sp0;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f1;
    s32 temp_t2;
    void *temp_a0;
    void *temp_s0;
    void *temp_s1;

    temp_a0 = arg0->mField04 + 0xD0;
    temp_s0 = arg0->mField7C;
    temp_s1 = *(s32 *)((((UnkObj406440_temp_a0 *)temp_a0)->mField04 * 4) + data_006227BC);
    func_0012CE88(temp_a0, &sp0, 0);
    var_f1 = ((UnkObj406440_elem *)(u8 *)(((UnkObj406440_temp_s0 *)temp_s0)->mField9CC))->mField18 - arg0->mField70;
    temp_t2 = ((UnkObj406440_temp_s1 *)temp_s1)->mField0C - sp0;
    while (var_f1 <= -1.8e+02f)
    {
        var_f1 += 3.6e+02f;
    }
    while (1.8e+02f < var_f1)
    {
        var_f1 -= 3.6e+02f;
    }
    temp_f2 = arg0->mFieldC4;
    if (temp_t2 > 0)
    {
        var_f0 = temp_f2 + (var_f1 / (f32) temp_t2);
    }
    else
    {
        var_f0 = temp_f2 + var_f1;
    }
    arg0->mFieldC4 = var_f0;
}

extern s32 levelpads;
s32 func_00185890(s32, s32 *, s32, s32, s32);
s32 padPtrFromExtref(s16);
void *padPtrFromNum(s32);
s32 padExtrefFromNum(s32);
s32 padNumFromPtr(s32);
f32 func_003B9CD8(void *, s32, f32);
void *func_00185168(s32);

/* Synthesized from m2c (0x004067D8) */
typedef struct UnkObj4067D8
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
    char pad0A[0xE];
    f32 mField18; /* 0x18 */
} UnkObj4067D8;
typedef struct UnkObj4067D8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4067D8_elem;
typedef struct UnkObj4067D8_sp0
{
    char pad00[0x50];
} UnkObj4067D8_sp0;

s32 func_004067D8(UnkObj4067D8 *arg0)
{
    UnkObj4067D8_sp0 sp0;
    f32 temp_f0;
    f32 temp_f0_2;
    s32 i;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s4;
    void *temp_s5;

    var_s4 = 0;
    temp_v0 = func_00185890(padNumFromPtr(padPtrFromExtref(arg0->mField08)), &sp0, 0x14, 0x1C0020, 0);
    if (temp_v0 > 0)
    {
        temp_s5 = ((u8 *)arg0) + 0xC;
        for (i = 0; i < temp_v0; i++)
        {
            temp_s0 = ((s32 *)&sp0)[i];
            temp_f0 = func_003B9CD8(temp_s5, levelpads + (temp_s0 << 5) + 0xC, arg0->mField18);
            if (3e+01f < temp_f0)
            {
                if (temp_f0 < 6e+01f)
                {
                    var_s4 |= 2;
                }
                else
                {
                    goto block_8;
                }
            }
            else
            {
block_8:
                if ((-6e+01f < temp_f0) && (temp_f0 < -3e+01f))
                {
                    var_s4 |= 4;
                }
                else if (((UnkObj4067D8_elem *)(u8 *)(padPtrFromNum(temp_s0)))->mField04 & 0x30000)
                {
                    temp_f0_2 = func_003B9CD8(temp_s5, func_00185168(padExtrefFromNum(temp_s0)) + 0xC, arg0->mField18);
                    if (88.0f < temp_f0_2)
                    {
                        if (temp_f0_2 < 92.0f)
                        {
                            var_s4 |= 8;
                        }
                        else
                        {
                            goto block_16;
                        }
                    }
                    else
                    {
block_16:
                        if (temp_f0_2 < -88.0f)
                        {
                            if (-92.0f < temp_f0_2)
                            {
                                var_s4 |= 0x10;
                            }
                        }
                    }
                }
            }
        }
    }
    return var_s4;
}

s32 newrnd();

/* Synthesized from m2c (0x004075B8) */
typedef struct UnkObj4075B8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4075B8;
typedef struct UnkObj4075B8_temp_s1
{
    char pad00[0x9E8];
    s32 mField9E8; /* 0x9E8 */
} UnkObj4075B8_temp_s1;

s32 func_004075B8(UnkObj4075B8 *arg0, s32 arg1, f32 fparg0)
{
    f32 var_f1;
    s32 temp_t2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    s32 var_t1;
    s32 var_v0;
    void *temp_s1;

    var_s0 = 0;
    temp_s1 = arg0->mField7C;
    if (arg1 != 0)
    {
        var_t1 = 2;
        var_s2 = 4;
    }
    else
    {
        var_t1 = 0xA;
        var_s2 = 0x14;
    }
    if (9e+01f < fabsf(fparg0))
    {
        temp_t2 = ((UnkObj4075B8_temp_s1 *)temp_s1)->mField9E8;
        var_s0 = (temp_t2 & var_t1) != 0;
        if (var_s0 != 0)
        {
            temp_v0 = newrnd();
            var_f1 = (f32) (u32) temp_v0;
            var_v0 = var_s0;
            if ((s32) ((var_f1 * 2.3283064e-10f) + 0.5f) == 1)
            {
                temp_t2 = ((UnkObj4075B8_temp_s1 *)temp_s1)->mField9E8;
                goto block_8;
            }
        }
        else
        {
            goto block_8;
        }
    }
    else
    {
        temp_t2 = ((UnkObj4075B8_temp_s1 *)temp_s1)->mField9E8;
        if (fparg0 > 0.0f)
        {
            if (temp_t2 & var_t1)
            {
                var_s0 = 1;
            }
            else
            {
block_8:
                if (temp_t2 & var_s2)
                {
                    var_s0 = -1;
                }
            }
        }
        else
        {
            var_s0 = -1;
            if (!(temp_t2 & var_s2))
            {
                var_s0 = (temp_t2 & var_t1) != 0;
            }
        }
        var_v0 = var_s0;
    }
    return var_v0;
}

f32 func_00278378(f32);
/* Synthesized from m2c (0x00407198) */
typedef struct UnkObj407198
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj407198;
typedef struct UnkObj407198_temp_a0
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj407198_temp_a0;
typedef struct UnkObj407198_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x9C4];
    void *mField9CC; /* 0x9CC */
} UnkObj407198_temp_s1;
typedef struct UnkObj407198_temp_t2
{
    char pad00[0xB90];
    f32 mFieldB90; /* 0xB90 */
    f32 mFieldB94; /* 0xB94 */
    f32 mFieldB98; /* 0xB98 */
} UnkObj407198_temp_t2;
typedef struct UnkObj407198_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj407198_temp_t3;
typedef struct UnkObj407198_temp_t3_2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj407198_temp_t3_2;


void func_00407198(UnkObj407198 *arg0, s32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    UnkObj407198_temp_s1 *data = (UnkObj407198_temp_s1 *)arg0->mField7C;

    if (arg1 != ((void *)0))
    {
        f32 dir[4];
        f32 way[4];
        f32 dot;
        UnkObj407198_temp_t3 *who = (UnkObj407198_temp_t3 *)data->mField04;
        UnkObj407198_temp_t2 *aim = (UnkObj407198_temp_t2 *)who->mField7C;

        dir[0] = aim->mFieldB90 - who->mField64;
        dir[1] = aim->mFieldB94 - who->mField68;
        dir[2] = aim->mFieldB98 - who->mField6C;
        way[0] = arg0->mField64 - who->mField64;
        way[1] = arg0->mField68 - who->mField68;
        way[2] = arg0->mField6C - who->mField6C;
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
        {
            f32 length = way[0] * way[0] + way[1] * way[1] + way[2] * way[2];
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                way[0] *= scale;
                way[1] *= scale;
                way[2] *= scale;
            }
        }
        dot = dir[0] * way[0] + dir[2] * way[2];
        *arg1 = 1.5707964f - func_00278378(clampf(dot, -1.0f, 1.0f)) < 0.17453292f;
    }
    if (arg2 != ((void *)0))
    {
        UnkObj407198_temp_t3_2 *who = (UnkObj407198_temp_t3_2 *)data->mField04;
        f32 x = arg0->mField64 - who->mField64;
        f32 z = arg0->mField6C - who->mField6C;

        *arg2 = sqrtf(x * x + z * z);
    }
    if (arg3 != ((void *)0))
    {
        *arg3 = func_003B9CD8((u8 *)data->mField9CC + 0xC, (u8 *)data->mField04 + 0x64, ((UnkObj407198_temp_a0 *)data->mField9CC)->mField18);
    }
    if (arg4 != ((void *)0))
    {
        f32 far = *arg2 - 5.0f;

        far = clampf(far, 0.0f, 20.0f);
        *arg4 = far * 5.0f / 20.0f + 40.0f;
    }
}

void func_00111A00(void *);
void func_00111B00(void *);
void func_0012D3F0(void *, s32, f32, f32);

/* Synthesized from m2c (0x004049D0) */
typedef struct UnkObj4049D0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj4049D0;
typedef struct UnkObj4049D0_data_006B0BAC
{
    char pad00[0x5A0];
    f32 mField5A0; /* 0x5A0 */
} UnkObj4049D0_data_006B0BAC;
typedef struct UnkObj4049D0_temp_s2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
} UnkObj4049D0_temp_s2;
typedef struct UnkObj4049D0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj4049D0_sp0;

static inline void UnkObj4049D0_play(s32 id, f32 *pos)
{
    UnkObj4049D0_sp0 block;

    func_00111B00(&block);
    block.mField28 = 1;
    block.mField00 = id;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    func_00111A00(&block);
}

s32 func_004049D0(UnkObj4049D0 *arg0, s32 arg1)
{
    s32 *e;
    s32 res = 0;

    switch (arg1)
    {
    case 1:
    case 6:
        res = -1;
        break;
    case 2:
        e = (s32 *)arg0->mField7C;
        if (e[8] != 0x14)
        {
            UnkObj4049D0_play(0x13E4, (f32 *)&arg0->mField64);
            func_0012D3F0(arg0, 0x6F9, 0.0f, 1.0f);
            if (e[8] != 0x14)
            {
                e[0x277] = 0x14;
            }
            ((UnkObj4049D0_data_006B0BAC *)data_006B0BAC)->mField5A0 = 0.0f;
        }
        res = -1;
        break;
    }
    return res;
}

/* Synthesized from m2c (0x00407BD0) */
s32 func_00407BD0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 total = 0;
    s32 sum = 0;
    s32 at = -1;
    s32 i;
    s32 want;

    for (i = arg1; i < arg2; i++)
    {
        total += ((s32 *)arg0)[i];
    }
    want = 1 + (s32)((f32)(u32)newrnd() * 2.3283064e-10f * (f32)(total - 1) + 0.5f);
    for (i = arg1; i < arg2; i++)
    {
        sum += ((s32 *)arg0)[i];
        if (sum >= want)
        {
            at = i;
            break;
        }
    }
    if (at == -1)
    {
        at = 0;
    }
    return at;
}
