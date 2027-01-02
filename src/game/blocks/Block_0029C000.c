#include "common/types.h"
#include "game/prop.h"

// Functions of 0x0029C000..0x0029FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0029C980(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0 != 0x10) && (arg0 != 0x20) && (arg0 != 0x40) && (arg0 != 0x80) && (arg0 != 0x100) && (arg0 != 0x200) && (arg0 != 0x400) && (arg0 != 0x1000) && (arg0 != 0x2000))
    {
        var_v0 = arg0 != 0x8000;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0029E920) */
typedef struct UnkObj29E920
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj29E920;

s32 func_0029E920(UnkObj29E920 *arg0, s32 arg1)
{
    return arg0->mField7C + (arg1 * 0x34) + 0x78;
}

/* Synthesized from m2c (0x0029C690) */
typedef struct UnkObj29C690
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj29C690;
typedef struct UnkObj29C690_elem
{
    char pad00[0x504];
    s32 mField504; /* 0x504 */
} UnkObj29C690_elem;

void func_0029C690(UnkObj29C690 *arg0, s32 arg1, s32 arg2)
{
    ((UnkObj29C690_elem *)(u8 *)((arg1 * 4) + arg0->mField7C))->mField504 = arg2;
}

/* Synthesized from m2c (0x0029E950) */
typedef struct UnkObj29E950
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj29E950;
typedef struct UnkObj29E950_temp_v0
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
} UnkObj29E950_temp_v0;

void *func_0029E950(UnkObj29E950 *arg0, s32 *arg1)
{
    s32 temp_t2;
    s32 temp_t2_3;
    s32 temp_t3;
    void *temp_v0;

    temp_v0 = arg0->mField7C;
    temp_t3 = ((UnkObj29E950_temp_v0 *)temp_v0)->mField148 - 1;
    temp_t2_3 = ((*arg1) < 0) ? 0 : (*arg1);
    temp_t2 = (temp_t3 < temp_t2_3) ? temp_t3 : temp_t2_3;
    *arg1 = temp_t2;
    *arg1 = (s32) (temp_t2 + 1) % (s32) ((UnkObj29E950_temp_v0 *)temp_v0)->mField148;
    return temp_v0 + (temp_t2 * 0x34) + 0x78;
}

s32 memAlloc(s32, s32);       // 0x001079D8
s32 func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_00814570;
extern s32 data_00814574;
extern s32 data_00814578;
extern s32 data_0081457C;

/* Synthesized from m2c (0x0029C450) */
void func_0029C450(s32 arg0)
{
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = arg0 * 0x10;
    temp_s2 = arg0 * 4;
    if (arg0 > 0)
    {
        temp_v0 = memAlloc(temp_s1, 0);
        data_00814570 = temp_v0;
        func_005D7F08(temp_v0, 0, temp_s1);
        temp_v0_2 = memAlloc(temp_s2, 0);
        data_00814574 = temp_v0_2;
        func_005D7F08(temp_v0_2, 0, temp_s2);
        data_0081457C = arg0;
        data_00814578 = 0;
    }
    return;
}


/* Synthesized from m2c (0x0029E4C8) */
typedef struct UnkObj29E4C8
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj29E4C8;
typedef struct UnkObj29E4C8_temp_a6
{
    void *mField00; /* 0x00 */
    char pad04[0xC0C];
    u32 mFieldC10; /* 0xC10 */
} UnkObj29E4C8_temp_a6;
typedef struct UnkObj29E4C8_temp_t2
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
} UnkObj29E4C8_temp_t2;
typedef struct UnkObj29E4C8_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj29E4C8_var_t3;
typedef struct UnkObj29E4C8_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj29E4C8_elem;

s32 func_0029E4C8(UnkObj29E4C8 *arg0)
{
    s32 temp_a7;
    s32 var_t1;
    s32 var_v0;
    void *temp_a6;
    void *temp_t2;
    void *var_t3;

    temp_a6 = (*(void **)((u8 *)(arg0->mField14) + 0x7C));
    var_v0 = 0;
    if (temp_a6 != ((void *)0))
    {
        var_t3 = propFromHandle64A4D4((u32 *)&((UnkObj29E4C8_temp_a6 *)temp_a6)->mFieldC10);
        var_v0 = 0;
        if (var_t3 != ((void *)0))
        {
            temp_t2 = ((UnkObj29E4C8_var_t3 *)var_t3)->mField7C;
            temp_a7 = ((UnkObj29E4C8_temp_t2 *)temp_t2)->mField148;
            for (var_t1 = 0; var_t1 < temp_a7; var_t1++)
            {
                if (*(s32 *)((u8 *)temp_t2 + 120 + var_t1 * 0x34) == ((UnkObj29E4C8_elem *)(u8 *)(((UnkObj29E4C8_temp_a6 *)temp_a6)->mField00))->mField2C)
                {
                    return 1;
                }
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x0029E720) */
typedef struct UnkObj29E720
{
    void *mField00; /* 0x00 */
    char pad04[0xC0C];
    u32 mFieldC10; /* 0xC10 */
} UnkObj29E720;
typedef struct UnkObj29E720_temp_t2
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
} UnkObj29E720_temp_t2;
typedef struct UnkObj29E720_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj29E720_var_t3;
typedef struct UnkObj29E720_var_v0_2
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj29E720_var_v0_2;
typedef struct UnkObj29E720_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj29E720_elem;

s32 func_0029E720(UnkObj29E720 *arg0)
{
    s32 temp_t0_2;
    s32 *var_t2;
    s32 var_t1;
    void *temp_t2;
    void *var_t3;
    s8 var_v0;
    void *var_v0_2;

    var_t3 = propFromHandle64A4D4((u32 *)&arg0->mFieldC10);
    var_v0 = -1;
    if (var_t3 != ((void *)0))
    {
        temp_t2 = ((UnkObj29E720_var_t3 *)var_t3)->mField7C;
        var_t1 = 0;
        temp_t0_2 = ((UnkObj29E720_temp_t2 *)temp_t2)->mField148;
        if (temp_t0_2 > 0)
        {
            var_t2 = (s32 *)((u8 *)temp_t2 + 0x78);
            var_v0_2 = temp_t2;
            while (1)
            {
                if (*var_t2 == ((UnkObj29E720_elem *)(u8 *)(arg0->mField00))->mField2C)
                {
                    return ((UnkObj29E720_var_v0_2 *)var_v0_2)->mFieldA8;
                }
                var_t2 += 13;
                var_t1 += 1;
                if (var_t1 >= temp_t0_2)
                {
                    return -1;
                }
                var_v0_2 += 0x34;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0029E7C8) */
typedef struct UnkObj29E7C8
{
    void *mField00; /* 0x00 */
    char pad04[0xC0C];
    u32 mFieldC10; /* 0xC10 */
} UnkObj29E7C8;
typedef struct UnkObj29E7C8_temp_t2
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
} UnkObj29E7C8_temp_t2;
typedef struct UnkObj29E7C8_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj29E7C8_var_t3;
typedef struct UnkObj29E7C8_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj29E7C8_elem;

void *func_0029E7C8(UnkObj29E7C8 *arg0)
{
    s32 *var_t2;
    s32 temp_t0_2;
    s32 var_t1;
    void *temp_t2;
    void *var_t3;
    void *var_v0;
    void *var_v0_2;

    var_t3 = propFromHandle64A4D4((u32 *)&arg0->mFieldC10);
    var_v0 = ((void *)0);
    if (((void *)0) != var_t3)
    {
        temp_t2 = ((UnkObj29E7C8_var_t3 *)var_t3)->mField7C;
        temp_t0_2 = ((UnkObj29E7C8_temp_t2 *)temp_t2)->mField148;
        var_t1 = 0;
        if (temp_t0_2 > 0)
        {
            var_v0_2 = temp_t2;
            var_t2 = (s32 *)((u8 *)temp_t2 + 0x78);
            while (1)
            {
                if (*var_t2 == ((UnkObj29E7C8_elem *)(u8 *)(arg0->mField00))->mField2C)
                {
                    var_v0 = var_v0_2 + 0x78;
                    break;
                }
                var_t1 += 1;
                var_v0_2 += 0x34;
                var_t2 += 13;
                if (temp_t0_2 <= var_t1)
                {
                    var_v0 = ((void *)0);
                    break;
                }
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0029E400) */
typedef struct UnkObj29E400
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x100];
    s32 mField118; /* 0x118 */
} UnkObj29E400;
typedef struct UnkObj29E400_temp_t0
{
    void *mField00; /* 0x00 */
    char pad04[0xC0C];
    u32 mFieldC10; /* 0xC10 */
} UnkObj29E400_temp_t0;
typedef struct UnkObj29E400_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj29E400_var_t3;
typedef struct UnkObj29E400_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj29E400_elem;

s32 func_0029E400(UnkObj29E400 *arg0)
{
    typedef struct { char pad00[0x78]; struct { s32 id; char pad04[0x2C]; s32 state; } items[4]; s32 count; } Data;
    UnkObj29E400_temp_t0 *chr = *(UnkObj29E400_temp_t0 **)((u8 *)arg0->mField14 + 0x7C);
    UnkObj29E400_var_t3 *prop;
    Data *data;
    s32 i;

    if (chr != ((void *)0))
    {
    if (arg0->mField118 != 0x400)
    {
        return 0;
    }
    prop = (UnkObj29E400_var_t3 *)propFromHandle64A4D4((u32 *)&chr->mFieldC10);
    if (prop == ((void *)0))
    {
        return 0;
    }
    data = (Data *)prop->mField7C;
    for (i = 0; i < data->count; i++)
    {
        if (data->items[i].id == ((UnkObj29E400_elem *)chr->mField00)->mField2C)
        {
            return data->items[i].state == 0;
        }
    }
    }
    return 0;
}

/* Synthesized from m2c (0x0029C4F8) */
typedef struct UnkObj29C4F8_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj29C4F8_arg1;
typedef struct UnkObj29C4F8_temp_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj29C4F8_temp_t1;

void func_0029C4F8(s32 arg0, UnkObj29C4F8_arg1 *arg1)
{
    void *temp_t1;

    if ((data_00814574 != 0) && (data_00814570 != 0) && (data_0081457C != 0))
    {
        if ((*(s32 *)((u8 *)&data_00814570 + 0x8)) < data_0081457C)
        {
            temp_t1 = ((*(s32 *)((u8 *)&data_00814570 + 0x8)) * 0x10) + data_00814570;
            *(s32 *)(((*(s32 *)((u8 *)&data_00814570 + 0x8)) * 4) + data_00814574) = arg0;
            ((UnkObj29C4F8_temp_t1 *)temp_t1)->mField00 = (s32) arg1->mField00;
            ((UnkObj29C4F8_temp_t1 *)temp_t1)->mField04 = (s32) arg1->mField04;
            ((UnkObj29C4F8_temp_t1 *)temp_t1)->mField08 = (s32) arg1->mField08;
            ((UnkObj29C4F8_temp_t1 *)temp_t1)->mField0C = (s32) arg1->mField0C;
            (*(s32 *)((u8 *)&data_00814570 + 0x8)) += 1;
        }
    }
}

void func_0012D3F0(void *, s32, f32, f32);

/* Synthesized from m2c (0x0029E360) */
typedef struct UnkObj29E360
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    char pad80[0x14C];
    f32 mField1CC; /* 0x1CC */
} UnkObj29E360;
typedef struct UnkObj29E360_temp_v0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj29E360_temp_v0;

s32 func_0029E360(UnkObj29E360 *arg0)
{
    s32 temp_t3;
    s32 temp_t3_2;
    void *temp_v0;
    temp_v0 = func_0029E7C8(arg0->mField7C);
    if (arg0->mField1CC <= 0.0f)
    {
        temp_t3 = ((UnkObj29E360_temp_v0 *)temp_v0)->mField18;
        if (temp_t3 != 0)
        {
            func_0012D3F0(arg0, temp_t3, 0.0f, 1.0f);
            return 1;
        }
        return 0;
    }
    temp_t3_2 = ((UnkObj29E360_temp_v0 *)temp_v0)->mField1C;
    if (temp_t3_2 == 0)
    {
        return 0;
    }
    func_0012D3F0(arg0, temp_t3_2, 0.0f, 1.0f);
    return 0;
}

void memFree(s32);

#ifdef NON_MATCHING
/* 69 vs 66 insns; data_00814578 hoisted to $s2 */
void func_0029C588(void)
{
    s32 (*temp_t3)(void *, s32 *);
    s32 *temp_a1;
    void *temp_a0;

    if ((data_00814574) && (data_00814570))
    {
        if (data_00814578 != 0)
        {
            data_00814578 -= 1;
            if (data_00814578 != -1)
            {
                do
                {
                    temp_a0 = (void *)*(s32 *)(data_00814574 + (data_00814578 * 4));
                    if (NULL != temp_a0)
                    {
                        temp_a1 = (s32 *)((data_00814578 * 0x10) + data_00814570);
                        if (*temp_a1)
                        {
                            temp_t3 = *(s32 (**)(void *, s32 *))((u8 *)temp_a0 + 0x170);
                            if (NULL != temp_t3)
                            {
                                temp_t3(temp_a0, temp_a1);
                            }
                        }
                    }
                    if (data_00814578 == 0)
                    {
                        break;
                    }
                    data_00814578 -= 1;
                } while (data_00814578 != -1);
            }
        }
        memFree(data_00814574);
        memFree(data_00814570);
        data_00814570 = data_00814574 = 0;
        data_00814578 = data_0081457C = 0;
    }
}
#endif

/* Synthesized from m2c (0x0029E578) */
typedef struct UnkObj29E578
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj29E578;
typedef struct UnkObj29E578_temp_a5
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
} UnkObj29E578_temp_a5;
typedef struct UnkObj29E578_var_a7
{
    char pad00[0x78];
    u32 mField78; /* 0x78 */
    char pad7C[0x2C];
    s32 mFieldA8; /* 0xA8 */
} UnkObj29E578_var_a7;
typedef struct UnkObj29E578_var_t2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj29E578_var_t2;

s32 func_0029E578(UnkObj29E578 *arg0, void **arg1)
{
    UnkObj29E578_temp_a5 *obj = (UnkObj29E578_temp_a5 *)arg0->mField7C;
    void *p;
    s32 i;

    for (i = 0; i < obj->mField148; i++)
    {
        if (((UnkObj29E578_var_a7 *)((u8 *)obj + i * 0x34))->mField78 && ((UnkObj29E578_var_a7 *)((u8 *)obj + i * 0x34))->mFieldA8 == 0)
        {
            p = propFromHandle64A4D4((u32 *)&((UnkObj29E578_var_a7 *)((u8 *)obj + i * 0x34))->mField78);
            if (p != ((void *)0))
            {
                if (arg1 != ((void *)0))
                {
                    *arg1 = (void *)p;
                }
                return 1;
            }
        }
    }
    if (arg1 != ((void *)0))
    {
        *arg1 = ((void *)0);
    }
    return 0;
}

/* Synthesized from m2c (0x0029E870) */
typedef struct UnkObj29E870
{
    char pad00[0xC10];
    u32 mFieldC10; /* 0xC10 */
} UnkObj29E870;
typedef struct UnkObj29E870_temp_s0
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj29E870_temp_s0;
typedef struct UnkObj29E870_temp_v0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj29E870_temp_v0;
typedef struct UnkObj29E870_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj29E870_var_t3;

void *func_0029E870(UnkObj29E870 *arg0)
{
    s32 n;
    void *other;
    void *node;
    void *prop = propFromHandle64A4D4((u32 *)&arg0->mFieldC10);

    if (prop == NULL)
    {
        return NULL;
    }
    other = ((UnkObj29E870_var_t3 *)prop)->mField7C;
    node = func_0029E7C8(arg0);
    if (node == NULL || other == NULL)
    {
        return NULL;
    }
    n = ((UnkObj29E870_temp_v0 *)node)->mField2C;
    if (n >= 0 && n < ((UnkObj29E870_temp_s0 *)other)->mField16C)
    {
        return other + ((n * 0x10) + 0x14C);
    }
    return NULL;
}
