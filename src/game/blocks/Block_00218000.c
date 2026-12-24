#include "common/types.h"
#include "game/view.h"

/* Synthesized from m2c (0x0021AB08) */
typedef struct UnkObj21AB08
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj21AB08;

void func_0021AB08(UnkObj21AB08 *arg0)
{
    s32 temp_t2;
    s32 temp_t3;

    temp_t2 = arg0->mField44;
    temp_t3 = arg0->mField48 + 1;
    arg0->mField48 = temp_t3;
    if (temp_t3 >= temp_t2)
    {
        arg0->mField48 = (s32) (temp_t3 - temp_t2);
    }
    arg0->mField4C = (s32) (arg0->mField4C - 1);
}

/* Synthesized from m2c (0x0021A888) */
typedef struct UnkObj21A888
{
    char pad00[0x4C];
    void *mField4C; /* 0x4C */
} UnkObj21A888;
typedef struct UnkObj21A888_temp_t3
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj21A888_temp_t3;

f32 func_0021A888(UnkObj21A888 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField4C;
    return ((UnkObj21A888_temp_t3 *)temp_t3)->mField04 + ((UnkObj21A888_temp_t3 *)temp_t3)->mField08;
}

void memDynamicFree(s32);

/* Synthesized from m2c (0x0021A818) */
typedef struct UnkObj21A818
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x38];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
} UnkObj21A818;

void func_0021A818(UnkObj21A818 *arg0)
{
    s32 temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField40;
        if (temp_t3 != 0)
        {
            memDynamicFree(temp_t3);
            if (arg0->mField04 & 1)
            {
                arg0->mField50 = 1;
            }
        }
        arg0->mField40 = 0;
        arg0->mField44 = 0;
        arg0->mField48 = 0;
        arg0->mField4C = 0;
    }
}

s32 func_00108E20(s32, s32, void *, s32 (*)());
struct UnkObj21A8B8;
struct UnkObj21A8B8_arg1;
s32 func_0021A8B8(struct UnkObj21A8B8 *arg0, struct UnkObj21A8B8_arg1 *arg1);

/* Synthesized from m2c (0x0021A968) */
typedef struct UnkObj21A968
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
    char pad10[0x30];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj21A968;
typedef struct UnkObj21A968_temp_s0
{
    char pad00[0x4C];
    void *mField4C; /* 0x4C */
} UnkObj21A968_temp_s0;
typedef struct UnkObj21A968_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj21A968_elem;

void func_0021A968(UnkObj21A968 *arg0)
{
    s32 temp_s2;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0->mField0C;
    if ((arg0 != ((void *)0)) && (temp_s0 != ((void *)0)))
    {
        func_0021A818(arg0);
        temp_v0 = func_0021A8B8(arg0, temp_s0);
        temp_s2 = (temp_v0 >= 0x1F5) ? 0x1F4 : temp_v0;
        if ((u32) (((UnkObj21A968_elem *)(u8 *)(((UnkObj21A968_temp_s0 *)temp_s0)->mField4C))->mField0C - 5) >= 2U)
        {
            arg0->mField40 = func_00108E20(temp_s2 * 0x34, 1, arg0, func_0021A818);
        }
        else
        {
            arg0->mField40 = func_00108E20(temp_s2 * 0x58, 1, arg0, func_0021A818);
        }
        arg0->mField44 = temp_s2;
    }
}

/* Synthesized from m2c (0x0021A8B8) */
typedef struct UnkObj21A8B8
{
    char pad00[0x74];
    f32 mField74; /* 0x74 */
} UnkObj21A8B8;
typedef struct UnkObj21A8B8_arg1
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    char pad48[0x4];
    void *mField4C; /* 0x4C */
} UnkObj21A8B8_arg1;
typedef struct UnkObj21A8B8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj21A8B8_elem;

s32 func_0021A8B8(UnkObj21A8B8 *arg0, UnkObj21A8B8_arg1 *arg1)
{
    f32 temp_f20;
    s32 var_v0;

    temp_f20 = arg1->mField44 * arg0->mField74;
    var_v0 = (s32) ((temp_f20 * func_0021A888(arg1)) + 1.0f);
    var_v0 += var_v0 & 1;
    if ((arg1->mField3C == 0.0f) && (arg1->mField40 == 0.0f))
    {
        var_v0 = (s32) arg1->mField44;
    }
    return ((((UnkObj21A8B8_elem *)(u8 *)(arg1->mField4C))->mField0C ^ 2) == 0) ? (var_v0 * 2) : var_v0;
}

/* Synthesized from m2c (0x0021AA38) */
typedef struct UnkObj21AA38
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    void *mField0C; /* 0x0C */
    s8 mField10; /* 0x10 */
    s8 mField11; /* 0x11 */
    s8 mField12; /* 0x12 */
    char pad13[0x1];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x8];
    s32 mField40; /* 0x40 */
    char pad44[0xC];
    s32 mField50; /* 0x50 */
    char pad54[0x14];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
} UnkObj21AA38;
typedef struct UnkObj21AA38_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj21AA38_arg1;

void func_0021AA38(UnkObj21AA38 *arg0, UnkObj21AA38_arg1 *arg1)
{
    f32 temp_f5;
    f32 temp_f3;
    f32 temp_f6;

    temp_f5 = arg0->mField14 + arg1->mField08;
    UnkObj21AA38_arg1 *tmp5 = arg1;
    arg0->mField14 = temp_f5;
    arg0->mField0C = tmp5;
    temp_f6 = arg0->mField18 + arg1->mField0C;
    arg0->mField04 = (s32) arg1->mField04;
    arg0->mField18 = temp_f6;
    arg0->mField50 = 2;
    UnkObj21AA38_arg1 *tmp2 = arg1;
    arg0->mField40 = 0;
    f32 tmp3 = temp_f6;
    __typeof__(tmp2->mField10) tmp6 = tmp2->mField10;
    temp_f3 = arg0->mField1C + tmp6;
    arg0->mField1C = temp_f3;
    arg0->mField2C = (f32) (arg0->mField2C + tmp2->mField14);
    UnkObj21AA38 *tmp1 = arg0;
    tmp1->mField30 = (f32) (tmp1->mField30 + tmp2->mField18);
    arg0->mField34 = (f32) (arg0->mField34 + tmp2->mField1C);
    tmp1->mField12 = 1;
    f32 tmp4 = temp_f5;
    tmp1->mField11 = 0;
    tmp1->mField68 = (f32) 1.0f;
    tmp1->mField20 = tmp4;
    tmp1->mField24 = tmp3;
    tmp1->mField28 = temp_f3;
    tmp1->mField6C = (f32) 1.0f;
    tmp1->mField10 = 1;
    tmp1->mField74 = tmp1->mField70 = (f32) 1.0f;
    return;
}

void propDrawLine(s32, f32 *, f32 *, s32);
void propDrawRec(s32, f32 *, f32 *, f32 *, f32 *, s32);
void dlSetClipTag(s32);
s32 dlSetZB(s32);
void dlSetBlend(s32);

/* Synthesized from m2c (0x00219F30) */
typedef struct UnkObj219F30
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj219F30;
typedef struct UnkObj219F30_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj219F30_arg1;
typedef struct UnkObj219F30_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj219F30_sp0;
typedef struct UnkObj219F30_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj219F30_sp10;
typedef struct UnkObj219F30_sp20
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj219F30_sp20;
typedef struct UnkObj219F30_sp30
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj219F30_sp30;
typedef struct UnkObj219F30_sp40
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj219F30_sp40;
typedef struct UnkObj219F30_sp50
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj219F30_sp50;
typedef struct UnkObj219F30_sp60
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj219F30_sp60;
typedef struct UnkObj219F30_sp70
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj219F30_sp70;

void func_00219F30(UnkObj219F30 *arg0, UnkObj219F30_arg1 *arg1)
{
    f32 corner[8][4];
    f32 size = 0.025f;
    s32 mtx = currentview->modelviewperspmtx;
    s32 old = dlSetZB(0);

    dlSetClipTag(0);
    dlSetBlend(1);
    corner[0][0] = arg0->mField00 - size;
    corner[0][1] = arg0->mField04;
    corner[0][2] = arg0->mField08;
    corner[1][0] = arg0->mField00 + size;
    corner[1][1] = arg0->mField04;
    corner[1][2] = arg0->mField08;
    propDrawLine(mtx, corner[0], corner[1], 0xFF0040);
    corner[0][0] = arg0->mField00;
    corner[0][1] = arg0->mField04;
    corner[0][2] = arg0->mField08 - size;
    corner[1][0] = arg0->mField00;
    corner[1][1] = arg0->mField04;
    corner[1][2] = arg0->mField08 + size;
    propDrawLine(mtx, corner[0], corner[1], 0xFF0040);
    corner[0][0] = arg0->mField00;
    corner[0][1] = arg0->mField04 - size;
    corner[0][2] = arg0->mField08;
    corner[1][0] = arg0->mField00;
    corner[1][1] = arg0->mField04 + size;
    corner[1][2] = arg0->mField08;
    propDrawLine(mtx, corner[0], corner[1], 0xFF0040);
    corner[0][0] = arg1->mField00;
    corner[0][1] = arg1->mField04;
    corner[0][2] = arg1->mField14;
    corner[1][0] = arg1->mField00;
    corner[1][1] = arg1->mField10;
    corner[1][2] = arg1->mField14;
    corner[2][0] = arg1->mField0C;
    corner[2][1] = arg1->mField10;
    corner[2][2] = arg1->mField14;
    corner[3][0] = arg1->mField0C;
    corner[3][1] = arg1->mField04;
    corner[3][2] = arg1->mField14;
    corner[4][0] = arg1->mField0C;
    corner[4][1] = arg1->mField04;
    corner[4][2] = arg1->mField08;
    corner[5][0] = arg1->mField0C;
    corner[5][1] = arg1->mField10;
    corner[5][2] = arg1->mField08;
    corner[6][0] = arg1->mField00;
    corner[6][1] = arg1->mField10;
    corner[6][2] = arg1->mField08;
    corner[7][0] = arg1->mField00;
    corner[7][1] = arg1->mField04;
    corner[7][2] = arg1->mField08;
    propDrawLine(mtx, corner[0], corner[1], 0xC8C84040);
    propDrawLine(mtx, corner[1], corner[2], 0xC8C84040);
    propDrawLine(mtx, corner[2], corner[3], 0xC8C84040);
    propDrawLine(mtx, corner[3], corner[0], 0xC8C84040);
    propDrawLine(mtx, corner[4], corner[5], 0xC8C84040);
    propDrawLine(mtx, corner[5], corner[6], 0xC8C84040);
    propDrawLine(mtx, corner[6], corner[7], 0xC8C84040);
    propDrawLine(mtx, corner[7], corner[4], 0xC8C84040);
    propDrawLine(mtx, corner[0], corner[7], 0xC8C84040);
    propDrawLine(mtx, corner[1], corner[6], 0xC8C84040);
    propDrawLine(mtx, corner[2], corner[5], 0xC8C84040);
    propDrawLine(mtx, corner[3], corner[4], 0xC8C84040);
    propDrawRec(currentview->modelviewmtx, corner[0], corner[1], corner[2], corner[3], 0xC8C84010);
    propDrawRec(currentview->modelviewmtx, corner[3], corner[2], corner[5], corner[4], 0xC8C84010);
    propDrawRec(currentview->modelviewmtx, corner[4], corner[5], corner[6], corner[7], 0xC8C84010);
    propDrawRec(currentview->modelviewmtx, corner[7], corner[6], corner[1], corner[0], 0xC8C84010);
    propDrawRec(currentview->modelviewmtx, corner[1], corner[6], corner[5], corner[2], 0xC8C84010);
    propDrawRec(currentview->modelviewmtx, corner[0], corner[3], corner[4], corner[7], 0xC8C84010);
    dlSetClipTag(1);
    dlSetZB(old);
    return;
}
