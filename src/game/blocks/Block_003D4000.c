#include "common/types.h"
#include "game/unk_0066B914.h"
#include "game/player.h"

// Functions of 0x003D4000..0x003D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_003D44B8(s32 arg0);     // 0x003D44B8
extern s32 data_00628F8C;
extern s32 updateframesi;
extern s32 data_0066B964;
extern s32 data_0066B968;
extern s32 data_0082BAF8;
extern s8 data_00628E52;
extern u8 data_00628E9D;

void func_003D4388()
{
    s32 temp_t2;

    if ((data_00628F8C == 7) && (updateframesi > 0))
    {
        func_003D44B8(1);
        func_003D44B8(2);
        temp_t2 = data_0082BAF8 + 1;
        data_0082BAF8 = ((temp_t2 ^ lvnumplayers) == 0) ? 0 : temp_t2;
    }
}

void func_003D4450()
{
    data_0066B964 = memAlloc(0x100, 1);
    data_0066B968 = memAlloc(((data_00628E52 * 0xC) + 0xF) & ~0xF, 1);
}

s32 func_003D4578()
{
    return 0;
}

s32 func_003D6598(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00628E9D == 2)
    {
        var_v0 = data_0066B968 + ((arg0 - lvnumplayers) * 0xC);
    }
    return var_v0;
}

void func_003D6628()
{
}

/* Synthesized from m2c (0x003D4F60) */
typedef struct UnkObj3D4F60_arg1
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj3D4F60_arg1;

s32 func_003D4F60(s32 arg0, UnkObj3D4F60_arg1 *arg1)
{
    return arg1->mField684;
}

/* Synthesized from m2c (0x003D4DD0) */
typedef struct UnkObj3D4DD0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3D4DD0;

s32 func_003D4DD0(UnkObj3D4DD0 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (data_00628E9D == 2)
    {
        var_v0 = *(s32 *)func_003D6598(arg0->mField08) != 0;
    }
    return var_v0;
}

extern char data_0066BBC0;

/* Synthesized from m2c (0x003D4160) */
typedef struct UnkObj3D4160_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3D4160_elem;

s32 func_003D4160(s32 arg0)
{
    return ((UnkObj3D4160_elem *)(u8 *)(((arg0 * 8) + &data_0066BBC0)))->mField04;
}

void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x003D4400) */
typedef struct UnkObj3D4400_data_0066B964
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj3D4400_data_0066B964;

void func_003D4400(void)
{
    func_005D7F08(data_0066B964, 0, 0x100);
    ((UnkObj3D4400_data_0066B964 *)data_0066B964)->mField08 = -1;
    ((UnkObj3D4400_data_0066B964 *)data_0066B964)->mField18 = -1;
}

extern s32 gameframe;

/* Synthesized from m2c (0x003D4538) */
typedef struct UnkObj3D4538_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj3D4538_temp_t2;

void func_003D4538(s32 arg0, s32 arg1)
{
    void *temp_t2;

    temp_t2 = (data_0066B964 + (arg0 * 0x10)) - 0x10;
    ((UnkObj3D4538_temp_t2 *)temp_t2)->mField08 = arg1;
    ((UnkObj3D4538_temp_t2 *)temp_t2)->mField0C = (s32) gameframe;
}

extern s32 data_006B0940;

/* Synthesized from m2c (0x003D68E8) */
void func_003D68E8(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 3;
    var_t3 = &data_006B0940;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
    data_006B0940 = memAlloc(0x190, 1);
}

void func_003D4048(s32);

/* Synthesized from m2c (0x003D40B8) */
void func_003D40B8(s32 arg0)
{
    func_003D4048((arg0 == 1) ? 2 : 1);
}

s32 func_003D40F0(s32 arg0);

/* Synthesized from m2c (0x003D4128) */
void func_003D4128(s32 arg0)
{
    func_003D40F0((arg0 == 1) ? 2 : 1);
}

/* Synthesized from m2c (0x003D4190) */
void func_003D4190(s32 arg0)
{
    func_003D4160((arg0 == 1) ? 2 : 1);
}

s32 func_003D41C8(s32 arg0);

/* Synthesized from m2c (0x003D4270) */
void func_003D4270(s32 arg0)
{
    func_003D41C8((arg0 == 1) ? 2 : 1);
}


/* Synthesized from m2c (0x003D6948) */

void func_003D6948(void)
{
    s16 *var_t3;
    s32 var_t2;

    if (data_0066B914 != ((void *)0))
    {
        var_t2 = data_0066B914->mField40;
        if (var_t2 > 0)
        {
            var_t3 = data_0066B914->mField3C + 0x3E;
            do
            {
                *var_t3 = 0;
                var_t2 -= 1;
                var_t3 = (s16 *)((u8 *)var_t3 + 0x48);
            } while (var_t2 != 0);
        }
    }
}

extern s32 lvinfo;

/* Synthesized from m2c (0x003D65E8) */
typedef struct UnkObj3D65E8_elem
{
    char pad00[0x2];
    s8 mField02; /* 0x02 */
    char pad03[0x4A];
    u8 mField4D; /* 0x4D */
} UnkObj3D65E8_elem;

s32 func_003D65E8(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (((UnkObj3D65E8_elem *)(u8 *)(&lvinfo))->mField02 != 0)
    {
        var_v0 = ((UnkObj3D65E8_elem *)(u8 *)(&lvinfo))->mField4D == 2;
    }
    return var_v0;
}

s32 func_003D3F68(s32);

/* Synthesized from m2c (0x003D44B8) */
void func_003D44B8(s32 arg0)
{
    s32 temp_v0;

    if (func_003D65E8() != 0)
    {
        temp_v0 = func_003D3F68(arg0) == 0;
        if (temp_v0 != (*(s32 *)((u8 *)((data_0066B964 + (arg0 * 0x10))) - 8)))
        {
            func_003D4538(arg0, temp_v0);
        }
    }
}

extern s32 data_0064A340;
extern s32 data_006B0628;
extern f32 data_0074B624;

/* Synthesized from m2c (0x003D6820) */
f32 func_003D6820(s32 arg0, s32 arg1)
{
    f32 var_f0;

    if (arg0 < data_0064A340)
    {
        if ((arg1 < data_0064A340) && (data_006B0628 != 0))
        {
            var_f0 = *(f32 *)((arg1 * 4) + *(s32 *)((arg0 * 4) + data_006B0628));
        }
        else
        {
            goto block_6;
        }
    }
    else
    {
block_6:
        var_f0 = -1.0f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x003D40F0) */
typedef struct UnkObj3D40F0_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj3D40F0_elem;

s32 func_003D40F0(s32 arg0)
{
    int tmp1 = ((arg0 * 8) + &data_0066BBC0);
    return ((UnkObj3D40F0_elem *)(u8 *)((*(void **)((u8 *)((*(void **)((u8 *)tmp1 + 4))) + 0x7C))))->mField3C;
}

/* Synthesized from m2c (0x003D6890) */
void func_003D6890(s32 arg0, s32 arg1, f32 fparg0)
{
    if ((arg0 < data_0064A340) && (arg1 < data_0064A340))
    {
        *(f32 *)((arg1 * 4) + *(s32 *)((arg0 * 4) + data_006B0628)) = fparg0;
    }
}

extern s32 data_006B06A0;
extern s32 data_006B06E8;
extern s32 data_006B06F0;
extern s32 data_006B06F4;
extern s32 data_006B06F8;
extern s32 data_006B06FC;
extern s32 data_006B0700;
extern s32 data_006B0704;
extern s32 data_006B0708;
extern s32 data_006B070C;
extern s32 data_006B0710;
extern s32 data_006B0714;
extern s32 data_006B0924;
extern s32 data_006B0928;
extern s32 data_006B092C;
extern s32 data_006B0930;
extern s32 data_006B0934;
extern f32 data_006B0938;
extern s32 data_006B0950;
extern s32 data_006B0960;

/* Synthesized from m2c (0x003D69A8) */

void func_003D69A8(void)
{
    s32 i;

    data_006B092C = 1;
    data_006B0924 = 0;
    data_006B0938 = 4e+02f;
    data_006B0928 = -1;
    data_006B06E8 = 0;
    data_006B0930 = -1;
    data_006B0934 = -1;
    data_006B06F0 = -1;
    data_006B06F4 = 0;
    data_006B06F8 = -1;
    data_006B06FC = -1;
    data_006B0700 = -1;
    data_006B0704 = -1;
    data_006B0708 = -1;
    data_006B070C = -1;
    data_006B0710 = -1;
    data_006B0714 = -1;
    for (i = 0; i < 8; i++)
    {
        ((s32 (*)[2])&data_006B06A0)[i][0] = 0;
        ((s32 (*)[2])&data_006B06A0)[i][1] = -1;
    }
    data_006B0950 = 0;
    data_006B0960 = 0;
    if (data_006B0940 != 0)
    {
        func_005D7F08(data_006B0940, 0, 0x190);
    }
    return;
}

extern f32 data_0064A1A0;
extern f32 lasthallroutecost;
s32 func_00189110(s32, s32 **);
s32 func_00281768(s32, void *, s32);

/* Synthesized from m2c (0x003D6648) */
typedef struct UnkObj3D6648_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0x320];
    s32 mField330; /* 0x330 */
    s32 mField334; /* 0x334 */
    char pad338[0x8];
} UnkObj3D6648_sp0;

void func_003D6648(void)
{
    UnkObj3D6648_sp0 path;
    s32 *from;
    s32 *to;
    s32 size = (data_0064A340 + data_0064A340 * data_0064A340) * 4;
    s32 i;
    s32 j;
    s32 **rows = (s32 **)memAlloc((size + 0xF) & ~0xF, 1);
    s32 *row;

    func_005D7F08(rows, 0, size);
    data_006B0628 = rows;
    row = (s32 *)&rows[data_0064A340];
    for (i = 0; i < data_0064A340; i++)
    {
        rows[i] = row;
        row += data_0064A340;
    }
    for (i = 0; i < data_0064A340; i++)
    {
        func_00189110(i, &from);
        path.mField00 = *from;
        func_003D6890(i, i, 0.0f);
        for (j = 0; j < data_0064A340; j++)
        {
            if (i != j)
            {
                func_00189110(j, &to);
                path.mField0C = *to;
                path.mField330 = 0;
                path.mField334 = 0;
                data_0064A1A0 = 0.0f;
                lasthallroutecost = 0.0f;
                if (func_00281768(players->prop, &path, 0) >= 0)
                {
                    func_003D6890(i, j, lasthallroutecost + data_0064A1A0);
                }
                else
                {
                    func_003D6890(i, j, 3.4028235e+38f);
                }
            }
        }
    }
    return;
}

extern s32 data_0066B924;
extern void * data_0066BF80;

/* Synthesized from m2c (0x003D41C8) */
typedef struct UnkObj3D41C8_temp_v0
{
    s32 mField00; /* 0x00 */
    char pad04[0x7C];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj3D41C8_temp_v0;
typedef struct UnkObj3D41C8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
} UnkObj3D41C8_elem;

s32 func_003D41C8(s32 arg0)
{
    s32 var_t1;
    void *temp_v0;

    for (var_t1 = 0; var_t1 < data_0066B924; var_t1 += 1)
    {
        temp_v0 = *((void **)(&data_0066BF80) + var_t1);
        if (!((((UnkObj3D41C8_elem *)(u8 *)(&lvinfo))->mField4D != 1) || (((UnkObj3D41C8_temp_v0 *)temp_v0)->mField80 == 0)))
        {
            return ((UnkObj3D41C8_temp_v0 *)temp_v0)->mField00;
        }
        if ((((UnkObj3D41C8_elem *)(u8 *)(&lvinfo))->mField4D == 2) && ((((UnkObj3D41C8_temp_v0 *)temp_v0)->mField80 != 0) && (((UnkObj3D41C8_temp_v0 *)temp_v0)->mField84 == arg0)))
        {
            return ((UnkObj3D41C8_temp_v0 *)temp_v0)->mField00;
        }
    }
    return 0;
}
