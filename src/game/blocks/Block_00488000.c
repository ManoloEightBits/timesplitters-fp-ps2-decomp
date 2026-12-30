#include "common/types.h"
#include "game/unk_006C3E60.h"

// Functions of 0x00488000..0x0048BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_004898A8();      // 0x004898A8
u8 func_00489D70();   // 0x00489D70
s32 func_00489DF8();   // 0x00489DF8
extern s32 mmtempbuffer;

s32 func_004899C8()
{
    s32 temp_s0;

    temp_s0 = func_00489D70(mmtempbuffer);
    return temp_s0 < func_004898A8();
}

s32 func_00489A10(s32 arg0)
{
    return (func_00489DF8(mmtempbuffer) + arg0) < 0x7FFC;
}

s32 func_00489A58()
{
    return 0x514;
}

extern void * data_006C42C4;
s32 func_00489B20(s32);
s32 func_004C7EB0(s32);
extern s32 data_00628EB8;
void *func_00142078(s32, s32);

/* Synthesized from m2c (0x004896F8) */
typedef struct UnkObj4896F8_var_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    void *mField40; /* 0x40 */
} UnkObj4896F8_var_s0;

s32 func_004896F8(void)
{
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    var_s0 = data_006C42C4;
    var_s1 = 0;
    if (var_s0 != ((void *)0))
    {
        do
        {
            temp_v0 = func_00489B20(((UnkObj4896F8_var_s0 *)var_s0)->mField10);
            var_s0 = ((UnkObj4896F8_var_s0 *)var_s0)->mField40;
            var_s1 += temp_v0;
        } while (var_s0 != ((void *)0));
    }
    return var_s1;
}

/* Synthesized from m2c (0x00489758) */
typedef struct UnkObj489758_var_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    void *mField40; /* 0x40 */
} UnkObj489758_var_s0;

s32 func_00489758(void)
{
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    var_s0 = data_006C42C4;
    var_s1 = 0;
    if (var_s0 != ((void *)0))
    {
        do
        {
            temp_v0 = func_004C7EB0(((UnkObj489758_var_s0 *)var_s0)->mField10);
            var_s0 = ((UnkObj489758_var_s0 *)var_s0)->mField40;
            var_s1 += temp_v0;
        } while (var_s0 != ((void *)0));
    }
    return var_s1;
}

/* Synthesized from m2c (0x0048B328) */
typedef struct UnkObj48B328
{
    u8 mField00; /* 0x00 */
    char pad01[0x3];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    u8 mField0C; /* 0x0C */
    u8 mField0D; /* 0x0D */
} UnkObj48B328;
typedef struct UnkObj48B328_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj48B328_arg1;
typedef struct UnkObj48B328_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj48B328_temp_v0;

void func_0048B328(UnkObj48B328 *arg0, UnkObj48B328_arg1 *arg1, s32 arg2)
{
    void *temp_v0;

    if (arg2 != 0)
    {
        temp_v0 = func_00142078(0, data_00628EB8);
        arg1->mField00 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField00;
        arg1->mField04 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField04;
        arg1->mField08 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField08;
        arg1->mField0C = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField0C;
        arg1->mField10 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField10;
        arg1->mField14 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField14;
    }
    else
    {
        arg1->mField00 = (s32) arg0->mField00;
        arg1->mField04 = (s32) arg0->mField04;
        arg1->mField08 = (s32) arg0->mField08;
        arg1->mField0C = (s32) arg0->mField0C;
        arg1->mField10 = (s32) arg0->mField0D;
    }
}

void *MM_FileGetChunk(s32, s32);

/* Synthesized from m2c (0x00489E38) */
typedef struct UnkObj489E38_elem
{
    char pad00[0x248];
    s32 mField248; /* 0x248 */
} UnkObj489E38_elem;

void func_00489E38(s32 arg0, s32 arg1)
{
    ((UnkObj489E38_elem *)(u8 *)(MM_FileGetChunk(arg1, 0xC77668)))->mField248 = arg0;
}


/* Synthesized from m2c (0x0048B428) */
typedef struct UnkObj48B428_var_t1
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x34];
    void *mField40; /* 0x40 */
} UnkObj48B428_var_t1;

void func_0048B428(void)
{
    f32 temp_f1;
    s32 temp_t3;
    void *var_t1;

    var_t1 = data_006C42C4;
    if (var_t1 != ((void *)0))
    {
        data_006C3E60->mField264 = 3;
        do
        {
            temp_f1 = ((UnkObj48B428_var_t1 *)var_t1)->mField08;
            if (temp_f1 < (f32) data_006C3E60->mField264)
            {
                data_006C3E60->mField264 = (s32) temp_f1;
            }
            var_t1 = ((UnkObj48B428_var_t1 *)var_t1)->mField40;
        } while (var_t1 != ((void *)0));
        if (data_006C3E60->mField264 < -2)
        {
            data_006C3E60->mField264 = -2;
        }
    }
    else
    {
        data_006C3E60->mField264 = 0;
    }
    temp_t3 = data_006C3E60->mField264;
    data_006C3E60->mField268 = (s32) ((temp_t3 >= -1) ? (temp_t3 - 1) : -2);
}

/* Synthesized from m2c (0x00489180) */
typedef struct UnkObj489180_var_a6
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj489180_var_a6;
typedef struct UnkObj489180_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj489180_var_t2;

s32 func_00489180(s32 arg0, s32 arg1)
{
    s32 temp_t1;
    s32 temp_t1_2;
    s32 var_a7;
    s32 var_v0;
    void *var_a6;
    void *var_t2;

    var_a7 = arg0;
    var_a6 = data_006C42C4;
    var_v0 = 0;
    if (arg0 != -1)
    {
        if (var_a6 != ((void *)0))
        {
            do
            {
                var_t2 = ((UnkObj489180_var_a6 *)var_a6)->mField3C;
                if (var_t2 != ((void *)0))
                {
                    do
                    {
                        switch (arg1)               /* irregular */
                        {
                        case 3:
                            temp_t1 = ((UnkObj489180_var_t2 *)var_t2)->mField18;
                            if (((u32) (((UnkObj489180_var_t2 *)var_t2)->mField00 - 5) < 2U) && (temp_t1 != -1))
                            {
                                var_a7 = (var_a7 >= temp_t1) ? temp_t1 : var_a7;
                            }
                            break;
                        case 7:
                            temp_t1_2 = ((UnkObj489180_var_t2 *)var_t2)->mField18;
                            if ((u32) (((UnkObj489180_var_t2 *)var_t2)->mField00 - 7) < 2U)
                            {
                                var_a7 = (var_a7 >= temp_t1_2) ? temp_t1_2 : var_a7;
                            }
                            break;
                        }
                        var_t2 = ((UnkObj489180_var_t2 *)var_t2)->mField14;
                    } while (var_t2 != ((void *)0));
                }
                var_a6 = ((UnkObj489180_var_a6 *)var_a6)->mField40;
            } while (var_a6 != ((void *)0));
        }
        var_v0 = (var_a7 ^ arg0) == 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00489D70) */
typedef struct UnkObj489D70_elem
{
    char pad00[0x9];
    u8 mField09; /* 0x09 */
} UnkObj489D70_elem;

u8 func_00489D70(u8 *arg0)
{
    if (*arg0 != 0)
    {
        return ((UnkObj489D70_elem *)(u8 *)(MM_FileGetChunk(arg0, 0xC77668)))->mField09;
    }
    return 0;
}

/* Synthesized from m2c (0x00489DF8) */
typedef struct UnkObj489DF8_elem
{
    char pad00[0x248];
    s32 mField248; /* 0x248 */
} UnkObj489DF8_elem;

s32 func_00489DF8(s32 *arg0)
{
    if (*arg0 != 0)
    {
        return ((UnkObj489DF8_elem *)(u8 *)(MM_FileGetChunk(arg0, 0xC77668)))->mField248;
    }
    return 0;
}

/* Synthesized from m2c (0x00489A78) */
typedef struct UnkObj489A78_var_t2
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj489A78_var_t2;
typedef struct UnkObj489A78_var_t3
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj489A78_var_t3;

void *func_00489A78(s32 arg0)
{
    void *var_t2;
    void *var_t3;
    void *var_v0;

    var_t2 = data_006C42C4;
    var_v0 = ((void *)0);
    if (var_t2 != ((void *)0))
    {
        do
        {
            var_t3 = ((UnkObj489A78_var_t2 *)var_t2)->mField3C;
            if (var_t3 != ((void *)0))
            {
                do
                {
                    if (var_t3 == arg0)
                    {
                        var_v0 = var_t2;
                        break;
                    }
                    var_t3 = ((UnkObj489A78_var_t3 *)var_t3)->mField14;
                } while (var_t3 != ((void *)0));
            }
            var_t2 = ((UnkObj489A78_var_t2 *)var_t2)->mField40;
        } while (var_t2 != ((void *)0));
    }
    return var_v0;
}

/* Synthesized from m2c (0x0048B3D0) */
typedef struct UnkObj48B3D0_var_t1
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
} UnkObj48B3D0_var_t1;
typedef struct UnkObj48B3D0_elem
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
} UnkObj48B3D0_elem;

void func_0048B3D0(s32 arg0, s32 arg1)
{
    void *var_t1;

    if (arg0 == 0)
    {
        if (!(!arg1))
        {
            goto block_5;
        }
        else
        {
            ((UnkObj48B3D0_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField25C = (s32) (((UnkObj48B3D0_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField25C | 0x800);
        }
    }
    else
    {
        var_t1 = (*(void **)((u8 *)&data_006C3E60 + 0x3E60));
block_5:
        var_t1 = (*(void **)((u8 *)&data_006C3E60));
        ((UnkObj48B3D0_var_t1 *)var_t1)->mField25C = (s32) (((UnkObj48B3D0_var_t1 *)var_t1)->mField25C & ~0x800);
    }
}

s32 func_004A9E90();
s32 func_004BC638();

/* Synthesized from m2c (0x00489240) */
s32 func_00489240(void)
{
    s32 var_v0;

    var_v0 = 0;
    if ((func_004BC638() != 0) || ((func_004A9E90() != 0)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

typedef struct UnkObj489298 {
    u8 pad00[0x244];
    s32 mField244;
} UnkObj489298;

#ifdef NON_MATCHING
/* 70/69 insns; default: case placement in switch */
s32 func_00489298(u32 arg0)
{
    s32 res = 0;
    UnkObj489298 *obj = MM_FileGetChunk(mmtempbuffer, 0xC77668);
    switch (arg0)
    {
    case 2:
        res = obj->mField244 & 2;
        break;
    case 3:
        res = obj->mField244 & 4;
        break;
    case 4:
        res = obj->mField244 & 8;
        break;
    case 5:
        res = obj->mField244 & 0x10;
        break;
    case 6:
        res = obj->mField244 & 0x20;
        break;
    case 7:
        res = obj->mField244 & 0x40;
        break;
    case 8:
        res = obj->mField244 & 0x80;
        break;
    case 9:
        res = obj->mField244 & 0x100;
        break;
    case 10:
        res = obj->mField244 & 0x200;
        break;
    case 12:
        res = obj->mField244 & 0x400;
        break;
    case 15:
        res = obj->mField244 & 0x800;
        break;
    case 16:
        res = obj->mField244 & 0x1000;
        break;
    case 18:
        res = obj->mField244 & 0x2000;
        break;
    case 19:
        res = obj->mField244 & 0x4000;
        break;
    }
    return res;
}
#endif

/* Synthesized from m2c (0x00489DB0) */
typedef struct UnkObj489DB0_elem
{
    char pad00[0x9];
    s8 mField09; /* 0x09 */
} UnkObj489DB0_elem;

void func_00489DB0(s32 arg0, s32 arg1)
{
    ((UnkObj489DB0_elem *)MM_FileGetChunk(arg1, 0xC77668))->mField09 = arg0;
}

/* Synthesized from m2c (0x00489AD8) */
typedef struct UnkObj489AD8_var_t3
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj489AD8_var_t3;

s32 func_00489AD8(s32 arg0)
{
    s32 n = 0;
    void *p;

    for (p = data_006C42C4; p != ((void *)0) && p != (void *)arg0; p = *(void **)((u8 *)p + 0x40))
    {
        n++;
    }
    return n;
}
