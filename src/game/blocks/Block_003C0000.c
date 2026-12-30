#include "common/types.h"
#include "game/unk_0066B914.h"
#include "game/player.h"

extern char data_006DC1D0;
s32 func_00188C10(void *, f32);
s32 moveFindRoom(void *, f32, f32);
f32 moveFindFloor(void *, s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x003C03B0) */
typedef struct UnkObj3C03B0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x8];
    s32 mField34; /* 0x34 */
    char pad38[0x30];
    f32 mField68; /* 0x68 */
    char pad6C[0x10];
    void *mField7C; /* 0x7C */
} UnkObj3C03B0;
typedef struct UnkObj3C03B0_temp_a0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0xC8];
    s32 mFieldAA8; /* 0xAA8 */
} UnkObj3C03B0_temp_a0;
typedef struct UnkObj3C03B0_temp_s3
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x24];
    s16 mField48; /* 0x48 */
    char pad4A[0x63A];
    s32 mField684; /* 0x684 */
    char pad688[0x354];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0x14];
    s32 mField9F4; /* 0x9F4 */
    char pad9F8[0x20C];
    f32 mFieldC04; /* 0xC04 */
} UnkObj3C03B0_temp_s3;
typedef struct UnkObj3C03B0_temp_t2
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
} UnkObj3C03B0_temp_t2;
typedef struct UnkObj3C03B0_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x20];
    s32 mField58; /* 0x58 */
} UnkObj3C03B0_elem;

s32 func_003C03B0(UnkObj3C03B0 *arg0, s32 arg1, s32 *arg2)
{
    f32 temp_f0;
    s8 var_v0;
    void *temp_a0;
    void *temp_s0;
    void *temp_s3;

    void *temp_t2;
    var_v0 = 0;
    switch (arg1)                                   /* irregular */
    {
    case 0x1:
        temp_s3 = arg0->mField7C;
        if (((UnkObj3C03B0_elem *)(u8 *)(((((UnkObj3C03B0_temp_s3 *)temp_s3)->mField9F4 * 0x48) + data_0066B914->mField3C)))->mField34 & 0x100000)
        {
            temp_s0 = ((u8 *)arg0) + 0x64;
            temp_t2 = (((UnkObj3C03B0_temp_s3 *)temp_s3)->mField48 * 0x30) + &data_006DC1D0;
            temp_f0 = moveFindFloor(temp_s0, 0, 0, 0, ((UnkObj3C03B0_temp_t2 *)temp_t2)->mField1C, ((UnkObj3C03B0_temp_t2 *)temp_t2)->mField24);
            arg0->mField68 = ((UnkObj3C03B0_temp_s3 *)temp_s3)->mFieldC04 = temp_f0;
            arg0->mField34 = moveFindRoom(temp_s0, 0.1f, 0.1f);
            ((UnkObj3C03B0_temp_s3 *)temp_s3)->mField684 = func_00188C10(temp_s0, 0.0f);
            ((UnkObj3C03B0_temp_s3 *)temp_s3)->mField9F4 = (s32) (((UnkObj3C03B0_temp_s3 *)temp_s3)->mField9F4 + 1);
            if (((UnkObj3C03B0_temp_s3 *)temp_s3)->mField20 != arg1)
            {
                ((UnkObj3C03B0_temp_s3 *)temp_s3)->mField9DC = arg1;
            }
block_7:
            var_v0 = -2;
        }
        break;
    case 0x3EB:
        temp_a0 = arg0->mField7C;
        if (((UnkObj3C03B0_temp_a0 *)temp_a0)->mField20 != 0x64)
        {
            ((UnkObj3C03B0_temp_a0 *)temp_a0)->mField9DC = 0x64;
        }
        var_v0 = -2;
        ((UnkObj3C03B0_temp_a0 *)temp_a0)->mFieldAA8 = (s32) *arg2;
        break;
    case 0x3EA:
        if (!(((UnkObj3C03B0_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField7C) + 0xBF8))))->mField58 & 0x400))
        {
            arg0->mField28 = (s32) (1 | arg0->mField28);
            goto block_7;
        }
        else
        {
            var_v0 = -2;
        }
        break;
    }
    return var_v0;
}

s32 func_00111A00(void *);
void func_00111B00(void *);
s32 func_00113640(s32);
s32 func_0013B318();
void func_00248760(s32, s32, s32, f32);
void func_0028CE60(void *);

/* Synthesized from m2c (0x003C20E8) */
typedef struct UnkObj3C20E8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj3C20E8;
typedef struct UnkObj3C20E8_temp_s5
{
    char pad00[0xE98];
    s32 mFieldE98; /* 0xE98 */
} UnkObj3C20E8_temp_s5;
typedef struct UnkObj3C20E8_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3C20E8_temp_t3;

s32 func_003C20E8(UnkObj3C20E8 *arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    struct { s32 id; char pad04[0xC]; s32 flags; char pad14[4]; f32 gap; f32 x; f32 y; f32 z; u8 mField28; char pad29[3]; f32 range; } sound;
    void *data = (void *)arg0->mField7C;
    s32 id = func_00113640(arg1);
    s32 i;

    if (fparg0 > 0.0f)
    {
        s32 near = 0;

        for (i = 0; i < lvnumplayers; i++)
        {
            UnkObj3C20E8_temp_t3 *prop = (UnkObj3C20E8_temp_t3 *)players[i].prop;
            f32 dx = arg0->mField64 - prop->mField64;
            f32 dy = arg0->mField68 - prop->mField68;
            f32 dz = arg0->mField6C - prop->mField6C;

            if (dx * dx + dy * dy + dz * dz < fparg0 * fparg0)
            {
                near = 1;
                break;
            }
        }
        if (near == 0)
        {
            return 0;
        }
    }
    if (arg2 != 0 && func_0013B318() != 0)
    {
        s32 k;

        for (k = 0; k < lvnumplayers; k++)
        {
            func_00248760(k, 9, arg1, 0.0f);
        }
    }
    if (id < 0)
    {
        return 0;
    }
    if (((UnkObj3C20E8_temp_s5 *)data)->mFieldE98 >= 0)
    {
        func_0028CE60(arg0);
    }
    {
        struct { f32 x; f32 y; f32 z; } *pos = (void *)&arg0->mField64;

        func_00111B00(&sound);
        sound.mField28 = 1;
        sound.range = fparg0;
        sound.flags |= 0xA0;
        sound.id = id;
        sound.x = pos->x;
        sound.gap = 1.5f;
        sound.y = pos->y;
        sound.z = pos->z;
    }
    ((UnkObj3C20E8_temp_s5 *)data)->mFieldE98 = func_00111A00(&sound);
    return 1;
}

extern s32 data_0066BE20;
extern s32 data_0066BF2C;

/* Synthesized from m2c (0x003C22C0) */
s32 func_003C22C0(s32 arg0)
{
    s32 i;

    for (i = 0; i < data_0066BF2C; i++)
    {
        if ((&data_0066BE20)[i] == arg0)
        {
            return 1;
        }
    }
    return 0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_0012D6B8(void *, s32, f32, f32, f32);
void func_00285DE0(void *);
s32 func_0012F7E0(void *, s32);
s32 func_0012F8C0(void *, s32);
void func_00285748(void *, s32);
void func_00286B48(void *, s32);

/* Synthesized from m2c (0x003C3F98) */
typedef struct UnkObj3C3F98
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x10];
    void *mField7C; /* 0x7C */
} UnkObj3C3F98;
typedef struct UnkObj3C3F98_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x8];
    s32 mField2C; /* 0x2C */
    char pad30[0x18];
    s16 mField48; /* 0x48 */
    char pad4A[0x992];
    s32 mField9DC; /* 0x9DC */
    s32 mField9E0; /* 0x9E0 */
    s32 mField9E4; /* 0x9E4 */
    char pad9E8[0xB0];
    f32 mFieldA98; /* 0xA98 */
    char padA9C[0x1D4];
    s32 mFieldC70; /* 0xC70 */
} UnkObj3C3F98_temp_s0;

void func_003C3F98(UnkObj3C3F98 *arg0)
{
    UnkObj3C3F98_temp_s0 *chr = arg0->mField7C;

    func_00286B48(chr, 1);
    if (chr->mField9DC >= 0)
    {
        if (chr->mField9DC != chr->mField20)
        {
            chr->mField9E0 = chr->mField20;
            chr->mField20 = chr->mField9DC;
            chr->mField9E4 = 0;
        }
        chr->mField9DC = -1;
    }
    if (chr->mField2C & 0x80)
    {
        chr->mFieldA98 += data_00669388 * (1.0f / (f32)data_0066EBA8);
    }
    else
    {
        chr->mFieldA98 = 0.0f;
    }
    if (chr->mField2C >= 0 && chr->mFieldC70 != 0)
    {
        if (chr->mField48 == 0x24)
        {
            arg0->mField68 = 23.0f;
        }
        if (func_0012F7E0(arg0, chr->mFieldC70) == 0)
        {
            func_00285748(arg0, 8);
            func_0012D6B8(arg0, chr->mFieldC70, 0.0f, 1.0f, 1.0f);
        }
        else if (func_0012F8C0(arg0, chr->mFieldC70) != 0)
        {
            func_00285DE0(arg0);
        }
        return;
    }
    func_00285DE0(arg0);
}
