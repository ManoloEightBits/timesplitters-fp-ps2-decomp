#include "common/types.h"

// Functions of 0x001D4000..0x001D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32);    // 0x00111F70

void func_001D63B8()
{
    func_00111F70(0x5F3);
    func_00111F70(0x5F4);
    func_00111F70(0x5F5);
    func_00111F70(0x5F6);
    func_00111F70(0x5F7);
    func_00111F70(0x5F8);
    func_00111F70(0x5F9);
}

void sceVu0MulMatrix(s32, s32, s32);
void matrixTransRotY(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x001D6958) */
typedef struct UnkObj1D6958
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1D6958;

void func_001D6958(UnkObj1D6958 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    matrixTransRotY(arg3, arg0->mField00, arg0->mField04, arg0->mField08, fparg0);
    sceVu0MulMatrix(arg3, arg3, arg1);
}

void func_001D7160(void **arg0);

/* Synthesized from m2c (0x001D6FB0) */
typedef struct UnkObj1D6FB0
{
    char pad00[0x230];
    void *mField230; /* 0x230 */
} UnkObj1D6FB0;
typedef struct UnkObj1D6FB0_var_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    void *mField18; /* 0x18 */
} UnkObj1D6FB0_var_t2;

void *func_001D6FB0(UnkObj1D6FB0 *arg0, s32 arg1, s32 arg2)
{
    void *var_t2;
    void *var_v0;

    var_t2 = arg0->mField230;
    var_v0 = ((void *)0);
    if (var_t2 != ((void *)0))
    {
loop_1:
        if ((((UnkObj1D6FB0_var_t2 *)var_t2)->mField00 != arg1) || (var_v0 = var_t2, (((UnkObj1D6FB0_var_t2 *)var_t2)->mField04 != arg2)))
        {
            var_t2 = ((UnkObj1D6FB0_var_t2 *)var_t2)->mField18;
            if (var_t2 == ((void *)0))
            {
                var_v0 = ((void *)0);
            }
            else
            {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x001D71C8) */
typedef struct UnkObj1D71C8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1D71C8;
typedef struct UnkObj1D71C8_temp_t3
{
    char pad00[0xEA0];
    s32 mFieldEA0; /* 0xEA0 */
} UnkObj1D71C8_temp_t3;

void func_001D71C8(UnkObj1D71C8 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    if (((UnkObj1D71C8_temp_t3 *)temp_t3)->mFieldEA0 != 0)
    {
        func_001D7160(temp_t3 + 0xEA0);
    }
}

extern char data_0062827C;

/* Synthesized from m2c (0x001D43A0) */
typedef struct UnkObj1D43A0
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    char pad88[0x9D8];
    s32 mFieldA60; /* 0xA60 */
} UnkObj1D43A0;
typedef struct UnkObj1D43A0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1D43A0_elem;

void func_001D43A0(UnkObj1D43A0 *arg0, s32 arg1)
{
    arg0->mField84 = arg1;
    arg0->mFieldA60 = (s32) ((UnkObj1D43A0_elem *)(u8 *)(((arg1 * 0x14) + &data_0062827C)))->mField04;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x001D7048) */
typedef struct UnkObj1D7048
{
    char pad00[0x23C];
    f32 mField23C; /* 0x23C */
} UnkObj1D7048;

void func_001D7048(UnkObj1D7048 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;

    temp_f2 = arg0->mField23C;
    if (temp_f2 > 0.0f)
    {
        temp_f0 = temp_f2 - (data_00669388 * (1.0f / (f32) data_0066EBA8));
        arg0->mField23C = temp_f0;
        if (temp_f0 < 0.0f)
        {
            arg0->mField23C = 0.0f;
        }
    }
}

/* Synthesized from m2c (0x001D6A80) */
void func_001D6A80(void)
{

}

extern s32 data_0066B924;
extern s32 * data_0066BF80;
void func_00184400(s32);

/* Synthesized from m2c (0x001D6338) */
void func_001D6338(void)
{
    s32 **var_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    if (data_0066B924 > 0)
    {
        var_s0 = &data_0066BF80;
        do
        {
            var_s1 += 1;
            temp_a0 = **var_s0;
            var_s0 = (s32 **)((u8 *)var_s0 + 4);
            func_00184400(temp_a0);
        } while (var_s1 < data_0066B924);
    }
}

extern u8 data_00628E9D;
extern s32 lvnumplayers;
void propDelete(s32);
void propDrop(s32, void *, void *);
struct UnkObj1D4B68;
void chrResetGunsAndAmmo(struct UnkObj1D4B68 *arg0);
struct UnkObj1D4C98;
void func_001D4C98(struct UnkObj1D4C98 *arg0);
void updateTeamFlags(s32, s32, s32);
void func_001E3458(void *);
void gunReturnAmmoToChr(void *, void *);
void func_002F68E0(void *);

/* Synthesized from m2c (0x001D4D20) */
typedef struct UnkObj1D4D20
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x1C];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
    char pad84[0x114];
    s32 mField198; /* 0x198 */
    char pad19C[0x12C];
    s32 mField2C8; /* 0x2C8 */
} UnkObj1D4D20;

// name: TS2 OPM53 SCUS-97176 symtab chrClearGuns (chr/chr.c)
void chrClearGuns(UnkObj1D4D20 *arg0)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    void *temp_s1;

    temp_a1 = arg0->mField80;
    if (temp_a1 != 0)
    {
        updateTeamFlags(arg0->mField00, temp_a1, 0);
        propDrop(arg0->mField80, arg0, ((void *)0));
        arg0->mField80 = 0;
    }
    temp_s1 = ((u8 *)arg0) + 0x1E0;
    func_001D4C98(arg0);
    gunReturnAmmoToChr(arg0, temp_s1);
    gunReturnAmmoToChr(arg0, (((u8 *)arg0) + 0xB0));
    func_002F68E0(arg0);
    temp_a0 = arg0->mField2C8;
    if (temp_a0 != 0)
    {
        if ((data_00628E9D != 0xA) || ((arg0->mField08 >= lvnumplayers) && !(arg0->mField28 & 0x02000000)))
        {
            propDrop(temp_a0, arg0, temp_s1);
        }
        propDelete(arg0->mField2C8);
        arg0->mField2C8 = 0;
    }
    temp_a0_2 = arg0->mField198;
    if (temp_a0_2 != 0)
    {
        if ((data_00628E9D != 0xA) || ((arg0->mField08 >= lvnumplayers) && !(arg0->mField28 & 0x02000000)))
        {
            propDrop(temp_a0_2, arg0, (((u8 *)arg0) + 0xB0));
        }
        propDelete(arg0->mField198);
        arg0->mField198 = 0;
    }
    chrResetGunsAndAmmo(arg0);
    arg0->mField28 = (s32) (arg0->mField28 & ~2);
    func_001E3458(arg0);
    return;
}

extern s32 levelprops;
void func_001D72E8(void *, f32, f32);

/* Synthesized from m2c (0x001D7488) */
typedef struct UnkObj1D7488_temp_t1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1D7488_temp_t1;

void func_001D7488(u32 arg0)
{
    void *temp_t1;
    void *var_t3;

    var_t3 = ((void *)0);
    if (arg0 != 0)
    {
        temp_t1 = levelprops + ((arg0 >> 0x16) * 0x300);
        var_t3 = ((((UnkObj1D7488_temp_t1 *)temp_t1)->mField2C ^ arg0) == 0) ? temp_t1 : ((void *)0);
    }
    if (var_t3 != ((void *)0))
    {
        func_001D72E8(var_t3 + 0x64, 15.0f, 0.5f);
    }
    return;
}

/* Synthesized from m2c (0x001D6928) */
typedef struct UnkObj1D6928
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj1D6928;

void func_001D6928(UnkObj1D6928 *arg0)
{
    func_001D7048(arg0->mField7C + 0x310);
    return;
}

extern s32 data_007FD138;
extern s32 data_007FD150;

/* Synthesized from m2c (0x001D70B8) */
typedef struct UnkObj1D70B8_var_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj1D70B8_var_t3;

void func_001D70B8(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t3 = &data_007FD150;
    for (var_t2 = 0; var_t2 < 0x4; var_t2++)
    {
        ((UnkObj1D70B8_var_t3 *)var_t3)->mField08 = 0;
        ((UnkObj1D70B8_var_t3 *)var_t3)->mField0C = -1;
        var_t3 = (s32 *)((u8 *)var_t3 + 0x10);
    }
    data_007FD138 = -0x29A;
}

void func_00113DD8(s32, s32, f32, f32);

/* Synthesized from m2c (0x001D7160) */
typedef struct UnkObj1D7160_temp_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1D7160_temp_t3;

void func_001D7160(void **arg0)
{
    void *temp_t3;

    func_00113DD8(*arg0 + 0xC, 0, 1.0f, 0.1f);
    temp_t3 = *arg0;
    *arg0 = ((void *)0);
    ((UnkObj1D7160_temp_t3 *)temp_t3)->mField08 = 0;
}

struct UnkObj1D6ED8;
struct UnkObj1D6ED8_arg1;
void inventoryFreeItem(struct UnkObj1D6ED8 *arg0, struct UnkObj1D6ED8_arg1 *arg1);

/* Synthesized from m2c (0x001D7000) */
void func_001D7000(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_001D6FB0(arg0, arg1, arg2);
    if (temp_v0 != 0)
    {
        inventoryFreeItem(arg0, temp_v0);
    }
    return;
}

extern s32 data_006DB910;
extern s32 data_006DC0D0;
extern char data_006DC1D0;

/* Synthesized from m2c (0x001D45A0) */
s32 *func_001D45A0(s32 arg0, s32 arg1)
{
    s32 *var_v0;

    int tmp1 = ((arg0 * 0x30) + &data_006DC1D0);
    var_v0 = (*(s32 **)((u8 *)tmp1 + 4));
    if ((var_v0 == ((void *)0)) && (arg0 == 0x24))
    {
        if (arg1 != 0)
        {
            var_v0 = &data_006DC0D0;
        }
        else
        {
            var_v0 = &data_006DB910;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x001D6DB0) */
typedef struct UnkObj1D6DB0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x40];
    s32 mField48; /* 0x48 */
} UnkObj1D6DB0;

s32 func_001D6DB0(UnkObj1D6DB0 *arg0)
{
    s32 (*temp_t3)(s32);

    temp_t3 = arg0->mField48;
    if (!(temp_t3 == ((void *)0)))
    {
        return temp_t3(arg0->mField04);
    }
    return arg0->mField04;
}

/* Synthesized from m2c (0x001D6DE8) */
typedef struct UnkObj1D6DE8
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x214];
    s32 mField22C; /* 0x22C */
    s32 mField230; /* 0x230 */
    void *mField234; /* 0x234 */
    s32 mField238; /* 0x238 */
    s32 mField23C; /* 0x23C */
} UnkObj1D6DE8;
typedef struct UnkObj1D6DE8_var_t2
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj1D6DE8_var_t2;
typedef struct UnkObj1D6DE8_var_t2_2
{
    char pad00[0x18];
    void *mField18; /* 0x18 */
} UnkObj1D6DE8_var_t2_2;

// name: TS2 OPM53 SCUS-97176 symtab inventoryReset (chr/inventory.c)
void inventoryReset(UnkObj1D6DE8 *arg0)
{
    s32 var_t1;
    s32 var_t1_2;
    void *temp_t3;
    void *var_t2;
    void *var_t2_2;

    arg0->mField23C = 0;
    var_t1 = 0x12;
    arg0->mField238 = 0;
    var_t2 = ((u8 *)arg0) + 0x1C;
    arg0->mField230 = 0;
    arg0->mField234 = arg0;
    arg0->mField14 = 0;
    do
    {
        var_t1 -= 1;
        ((UnkObj1D6DE8_var_t2 *)var_t2)->mField14 = (void *) (var_t2 - 0x1C);
        var_t2 += 0x1C;
    } while (var_t1 >= 0);
    var_t2_2 = arg0;
    var_t1_2 = 0x12;
    do
    {
        temp_t3 = var_t2_2 + 0x1C;
        var_t1_2 -= 1;
        ((UnkObj1D6DE8_var_t2_2 *)var_t2_2)->mField18 = temp_t3;
        var_t2_2 = temp_t3;
    } while (var_t1_2 >= 0);
    arg0->mField22C = 0;
}

s32 func_001D6B08(void *);

/* Synthesized from m2c (0x001D6AA0) */
typedef struct UnkObj1D6AA0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1D6AA0;
typedef struct UnkObj1D6AA0_temp_t0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x20];
    s32 mField2C; /* 0x2C */
    char pad30[0xBD8];
    s32 mFieldC08; /* 0xC08 */
} UnkObj1D6AA0_temp_t0;

s32 func_001D6AA0(UnkObj1D6AA0 *arg0)
{
    if ((((UnkObj1D6AA0_temp_t0 *)arg0->mField7C)->mField08 < lvnumplayers) || (((UnkObj1D6AA0_temp_t0 *)arg0->mField7C)->mField2C & 0x800)) return ((UnkObj1D6AA0_temp_t0 *)arg0->mField7C)->mFieldC08;
    return func_001D6B08(arg0);
}

extern s32 data_00628EA0;
extern char data_006834A8;
void gunResetChrGun(void *);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001D4B68) */
typedef struct UnkObj1D4B68
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x74];
    s32 mField80; /* 0x80 */
    char pad84[0x10];
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
    char pad9C[0x4];
    s32 mFieldA0; /* 0xA0 */
    char padA4[0x4AC];
    f32 mField550; /* 0x550 */
    s32 mField554; /* 0x554 */
    s8 mField558; /* 0x558 */
    s8 mField559; /* 0x559 */
    char pad55A[0x44];
    s8 mField59E; /* 0x59E */
    s8 mField59F; /* 0x59F */
    char pad5A0[0x8F4];
    s32 mFieldE94; /* 0xE94 */
} UnkObj1D4B68;
typedef struct UnkObj1D4B68_var_t0
{
    char pad00[0x558];
    s8 mField558; /* 0x558 */
    char pad559[0x45];
    s8 mField59E; /* 0x59E */
} UnkObj1D4B68_var_t0;
typedef struct UnkObj1D4B68_elem
{
    char pad00[0x558];
    s8 mField558; /* 0x558 */
} UnkObj1D4B68_elem;

// name: TS2 OPM53 SCUS-97176 symtab chrResetGunsAndAmmo (chr/chr.c)
void chrResetGunsAndAmmo(UnkObj1D4B68 *arg0)
{
    u8 temp_s1;
    s32 var_a7;
    u8 *var_t2;
    void *var_t0;

    temp_s1 = arg0->mField08 < lvnumplayers;
    inventoryReset(((u8 *)arg0) + 0x310);
    arg0->mField558 = 0;
    arg0->mField59E = arg0->mField559 = 0;
    var_t0 = ((u8 *)arg0) + 2;
    arg0->mField59F = 0;
    var_a7 = 0x43;
    ((UnkObj1D4B68_elem *)(u8 *)((temp_s1 + (s32)arg0)))->mField558 = (s8) ((((s32) data_00628EA0 >> 0xD) ^ 1) & 1);
    do
    {
        ((UnkObj1D4B68_var_t0 *)var_t0)->mField558 = 0;
        var_a7 -= 1;
        ((UnkObj1D4B68_var_t0 *)var_t0)->mField59E = 0;
        var_t0 += 1;
    } while (0 <= var_a7);
    var_t2 = ((u8 *)arg0) + 0x5E4;
    for (var_a7 = 0; var_a7 < 70; var_a7++)
    {
        *var_t2 = ((struct { char a[0x14]; u8 v; char b[0x27]; } *)&data_006834A8)[var_a7].v;
        var_t2 += 1;
    }
    func_005D7F08(0x62A + ((u8 *)arg0), 0, 0x58);
    arg0->mField98 = arg0->mField80 = 0;
    arg0->mFieldA0 = 0;
    arg0->mField94 = (s32) (!(0x2000 & data_00628EA0) ? temp_s1 : 0);
    gunResetChrGun(0xB0 + ((u8 *)arg0));
    gunResetChrGun(((u8 *)arg0) + 0x1E0);
    arg0->mFieldE94 = arg0->mField554 = 0;
    arg0->mField550 = (f32) 1.0f;
    return;
}

/* Synthesized from m2c (0x001D7110) */
typedef struct UnkObj1D7110_var_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1D7110_var_t2;

s32 *func_001D7110(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        if (((UnkObj1D7110_var_t2 *)((u8 *)&data_007FD150 + i * 0x10))->mField08 == 0)
        {
            return ((u8 *)&data_007FD150 + i * 0x10);
        }
    }
    return NULL;
}

/* Synthesized from m2c (0x001D6ED8) */
typedef struct UnkObj1D6ED8
{
    char pad00[0x230];
    void *mField230; /* 0x230 */
    void *mField234; /* 0x234 */
    s32 mField238; /* 0x238 */
} UnkObj1D6ED8;
typedef struct UnkObj1D6ED8_arg1
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    void *mField18; /* 0x18 */
} UnkObj1D6ED8_arg1;

void inventoryFreeItem(UnkObj1D6ED8 *arg0, UnkObj1D6ED8_arg1 *arg1)
{
    typedef struct Node { char pad00[0x14]; struct Node *next; struct Node *prev; } Node;
    typedef struct { char pad00[0x230]; Node *first; Node *last; s32 count; } List;
    List *list = (List *)arg0;
    Node *node = (Node *)arg1;
    Node *last = list->last;

    if (node->next != ((void *)0))
    {
        node->next->prev = node->prev;
    }
    else
    {
        list->first = node->prev;
    }
    if (node->prev != ((void *)0))
    {
        node->prev->next = node->next;
    }
    list->last = node;
    node->next = ((void *)0);
    list->count--;
    list->last->prev = last;
    last->next = list->last;
}

/* Synthesized from m2c (0x001D4C98) */
typedef struct UnkObj1D4C98
{
    char pad00[0x540];
    void *mField540; /* 0x540 */
} UnkObj1D4C98;
typedef struct UnkObj1D4C98_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    void *mField18; /* 0x18 */
} UnkObj1D4C98_var_s1;

void func_001D4C98(UnkObj1D4C98 *arg0)
{
    UnkObj1D4C98_var_s1 *p = (UnkObj1D4C98_var_s1 *)arg0->mField540;
    UnkObj1D4C98_var_s1 *cur;

    while (p != ((void *)0))
    {
        if (p->mField10)
        {
            cur = p;
            propDrop(p->mField10, arg0, 0);
            p = (UnkObj1D4C98_var_s1 *)p->mField18;
            func_001D7000((u8 *)arg0 + 0x310, cur->mField00, cur->mField04);
        }
        else
        {
            p = (UnkObj1D4C98_var_s1 *)p->mField18;
        }
    }
}

/* Synthesized from m2c (0x001D6E68) */
typedef struct UnkObj1D6E68
{
    char pad00[0x230];
    void *mField230; /* 0x230 */
    void *mField234; /* 0x234 */
    s32 mField238; /* 0x238 */
} UnkObj1D6E68;
typedef struct UnkObj1D6E68_temp_t1
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj1D6E68_temp_t1;
typedef struct UnkObj1D6E68_temp_t3_2
{
    char pad00[0x18];
    void *mField18; /* 0x18 */
} UnkObj1D6E68_temp_t3_2;
typedef struct UnkObj1D6E68_temp_t3_3
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1D6E68_temp_t3_3;
typedef struct UnkObj1D6E68_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1D6E68_elem;

void *inventoryAllocateItem(UnkObj1D6E68 *arg0)
{
    s32 n = arg0->mField238;
    void **old;
    void **now;
    void **next;
    void *res = ((void *)0);

    if (n < 20)
    {
        now = arg0->mField234;
        old = arg0->mField230;
        arg0->mField230 = now;
        next = now[6];
        arg0->mField234 = next;
        if (next != ((void *)0))
        {
            next[5] = ((void *)0);
        }
        ((void **)arg0->mField230)[6] = old;
        ((void **)arg0->mField230)[5] = ((void *)0);
        if (old != ((void *)0))
        {
            old[5] = arg0->mField230;
        }
        arg0->mField238 = n + 1;
        res = arg0->mField230;
    }
    return res;
}
