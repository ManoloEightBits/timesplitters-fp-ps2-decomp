#include "common/types.h"

// Functions of 0x004A4000..0x004A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);            // 0x00104B28
void func_00107C90(s32);           // 0x00107C90
void func_0014FA80(s32, s32, s32); // 0x0014FA80
s32 func_005D7CC0(s32, s32, s32);  // 0x005D7CC0
void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_006C3E60;
extern s32 data_0082F3F8;
extern s8 data_0082F400;

s32 func_004A5710(u8 *arg0, u8 *arg1)
{
    return *arg0 != *arg1;
}

void func_004A6B90(s32 arg0)
{
    func_0014FA80(arg0, func_00104B28(0x970), 0);
}

s32 func_004A7070()
{
    func_00107C90(data_0082F3F8);
    return data_0082F3F8;
}

u8 func_004A76C8()
{
    return data_0082F400;
}

void func_004A76F0(s32 arg0)
{
    data_0082F400 = arg0;
}

s32 func_004A7718(s32 arg0)
{
    return data_006C3E60 + ((arg0 & 0xFF) * 0xE4) + 0x288;
}

void func_004A7750()
{
    func_005D7F08(data_006C3E60 + 0x11758, 0, 0xE4);
}

s32 func_004A7890(s32 arg0)
{
    return func_005D7CC0(data_006C3E60 + 0x11758, arg0, 0xE4) != 0;
}

/* Synthesized from m2c (0x004A5698) */
typedef struct UnkObj4A5698
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4A5698;
typedef struct UnkObj4A5698_arg1
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4A5698_arg1;

s32 func_004A5698(UnkObj4A5698 *arg0, UnkObj4A5698_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0->mField00 != arg1->mField00) || (arg0->mField04 != arg1->mField04) || (arg0->mField08 != arg1->mField08) || (arg0->mField0C != arg1->mField0C) || (arg0->mField10 != arg1->mField10))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_006C59A8;
void func_00159008(s32, void *);
extern s32 data_006C5B50;
void func_004A7790(s32);

/* Synthesized from m2c (0x004A63A0) */
typedef struct UnkObj4A63A0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4A63A0;

void func_004A63A0(UnkObj4A63A0 *arg0)
{
    func_00159008(arg0->mField2C, &data_006C59A8);
}

/* Synthesized from m2c (0x004A7E10) */
typedef struct UnkObj4A7E10
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4A7E10;

void func_004A7E10(UnkObj4A7E10 *arg0)
{
    func_004A76F0(arg0->mField188);
    func_004A7790(data_006C3E60 + (func_004A76C8() * 0xE4) + 0x288);
    func_00159008(arg0->mField2C, &data_006C5B50);
}

void func_001621D0(s32, s32, f32, f32, f32, f32);
s32 func_004A53F8(s32);
extern s32 data_006C59F8;
void func_004806C8(s32);
s32 func_004A7070();
void func_004CCDF8(s32);
void func_004A7750();
void func_004A8360(void *);
s32 func_004A7928(s32, s32);

/* Synthesized from m2c (0x004A55A8) */
typedef struct UnkObj4A55A8_data_006C3E60
{
    char pad00[0x2F18];
    s32 mField2F18; /* 0x2F18 */
} UnkObj4A55A8_data_006C3E60;

void func_004A55A8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    func_001621D0(func_004A53F8(((UnkObj4A55A8_data_006C3E60 *)data_006C3E60)->mField2F18) + 0x18, 0x7F7F7F80, fparg0, fparg1, fparg2, fparg3);
}

/* Synthesized from m2c (0x004A6AA8) */
typedef struct UnkObj4A6AA8
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj4A6AA8;
typedef struct UnkObj4A6AA8_data_006C3E60
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
} UnkObj4A6AA8_data_006C3E60;

void func_004A6AA8(UnkObj4A6AA8 *arg0)
{
    s32 temp_t2;

    temp_t2 = ((UnkObj4A6AA8_data_006C3E60 *)data_006C3E60)->mField25C;
    if (temp_t2 & 0x80)
    {
        ((UnkObj4A6AA8_data_006C3E60 *)data_006C3E60)->mField25C = (s32) (temp_t2 | 0x20000000);
    }
    arg0->mField214 = 1;
}

/* Synthesized from m2c (0x004A7120) */
typedef struct UnkObj4A7120_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj4A7120_data_006C3E60;

void func_004A7120(s32 arg0)
{
    if (func_004A5698(func_004A7070(), &data_006C59F8) != 0)
    {
        if (!(((UnkObj4A7120_data_006C3E60 *)data_006C3E60)->mField238 & 0x20))
        {
            func_004CCDF8(0xA);
            ((UnkObj4A7120_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj4A7120_data_006C3E60 *)data_006C3E60)->mField238 | 0x20);
        }
    }
    func_004806C8(arg0);
}

/* Synthesized from m2c (0x004A7850) */
typedef struct UnkObj4A7850_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj4A7850_data_006C3E60;

void func_004A7850(void)
{
    ((UnkObj4A7850_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj4A7850_data_006C3E60 *)data_006C3E60)->mField238 & ~0x1000);
    func_004A7750();
}

/* Synthesized from m2c (0x004A7CD0) */
typedef struct UnkObj4A7CD0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A7CD0;
typedef struct UnkObj4A7CD0_data_006C3E60
{
    char pad00[0x254];
    s32 mField254; /* 0x254 */
} UnkObj4A7CD0_data_006C3E60;

void func_004A7CD0(UnkObj4A7CD0 *arg0)
{
    arg0->mField188 = (s32) (func_004A7928(5, 0) << 0x10);
    ((UnkObj4A7CD0_data_006C3E60 *)data_006C3E60)->mField254 = 3;
    func_004A8360(arg0);
}

extern void * data_006C42C4;
void func_004A4190(s32);
s8 func_004999C8();
void func_004999F0(u8);

/* Synthesized from m2c (0x004A58F8) */
typedef struct UnkObj4A58F8_var_s0
{
    char pad00[0x18];
    s8 mField18; /* 0x18 */
    char pad19[0x27];
    void *mField40; /* 0x40 */
} UnkObj4A58F8_var_s0;

void func_004A58F8(s32 arg0)
{
    void *var_s0;

    var_s0 = data_006C42C4;
    if (arg0 != 0)
    {
        func_004999F0(data_006C59F8);
    }
    if (var_s0 != ((void *)0))
    {
        do
        {
            ((UnkObj4A58F8_var_s0 *)var_s0)->mField18 = func_004999C8();
            var_s0 = ((UnkObj4A58F8_var_s0 *)var_s0)->mField40;
        } while (var_s0 != ((void *)0));
    }
    if (arg0 != 0)
    {
        func_004A4190(arg0);
    }
}

/* Synthesized from m2c (0x004A69D8) */
typedef struct UnkObj4A69D8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj4A69D8;
typedef struct UnkObj4A69D8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A69D8_elem;

void func_004A69D8(UnkObj4A69D8 *arg0)
{
    arg0->mField18 = (s32) ((UnkObj4A69D8_elem *)(u8 *)(&data_006C59F8))->mField00;
    arg0->mField1C = (s32) ((UnkObj4A69D8_elem *)(u8 *)(&data_006C59F8))->mField04;
    arg0->mField20 = (s32) ((UnkObj4A69D8_elem *)(u8 *)(&data_006C59F8))->mField08;
    arg0->mField24 = (s32) ((UnkObj4A69D8_elem *)(u8 *)(&data_006C59F8))->mField0C;
    arg0->mField28 = (s32) ((UnkObj4A69D8_elem *)(u8 *)(&data_006C59F8))->mField10;
}

/* Synthesized from m2c (0x004A6A28) */
typedef struct UnkObj4A6A28_data_006C3E60
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
    char pad260[0x2CB8];
    void *mField2F18; /* 0x2F18 */
} UnkObj4A6A28_data_006C3E60;
typedef struct UnkObj4A6A28_temp_a7
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj4A6A28_temp_a7;
typedef struct UnkObj4A6A28_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A6A28_elem;

s32 func_004A6A28(void)
{
    void *temp_a7;

    temp_a7 = ((UnkObj4A6A28_data_006C3E60 *)data_006C3E60)->mField2F18;
    if ((temp_a7 != ((void *)0)) && (((UnkObj4A6A28_data_006C3E60 *)data_006C3E60)->mField25C & 0x04000000))
    {
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField00 = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField18;
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField04 = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField1C;
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField08 = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField20;
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField0C = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField24;
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField10 = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField28;
    }
    return ((UnkObj4A6A28_data_006C3E60 *)data_006C3E60)->mField2F18 != ((void *)0);
}

extern s32 data_006C59C8;

/* Synthesized from m2c (0x004A6370) */
typedef struct UnkObj4A6370
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4A6370;

void func_004A6370(UnkObj4A6370 *arg0)
{
    func_00159008(arg0->mField2C, &data_006C59C8);
}

extern char data_006C5A28;

/* Synthesized from m2c (0x004A40F0) */
s32 func_004A40F0(s32 arg0)
{
    return ((*(s32 *)((arg0 * 4) + (u8 *)&data_006C5A28) * 2) & 0xFEFEFE00) + 0xFF;
}

extern char data_006C5B28;

/* Synthesized from m2c (0x004A7698) */
s32 func_004A7698(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_006C5B28);
}

void func_0014EEA8();
void func_0014E4D0(s32);
void func_0014EF40(s32, s32, s32, s32, s32);
void func_0014F0B8(s32);
void func_0014F468(s32);
void func_00159C10(s32, f32);

/* Synthesized from m2c (0x004A6CC8) */
void func_004A6CC8(s32 arg0, s32 arg1)
{
    func_0014EF40(func_00104B28(0x967), 0x65, 0x4000, 0, 0);
    func_00159C10(0x4000, 0.0f);
    func_0014F0B8(func_00104B28(0x968));
    func_0014E4D0(0xA3);
    func_0014F0B8(func_00104B28(0x969));
    func_0014E4D0(0xA4);
    func_0014F0B8(func_00104B28(0x96A));
    func_0014E4D0(0xA5);
    func_0014F0B8(func_00104B28(0x96B));
    func_0014E4D0(0xA6);
    func_0014F468(arg1 + 4);
    func_0014EEA8();
}

s32 func_0014E360();
void func_0014F508(s32, s32);
void func_00159E30(s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x004A6D90) */
void func_004A6D90(s32 arg0, s32 arg1)
{
    s32 temp_s0;

    func_0014EF40(func_00104B28(0x96C), -1, 0, 0, 0);
    temp_s0 = func_00104B28(0x96D);
    func_00159E30(0, 0xB, temp_s0, func_00104B28(0x96E), 0.0f);
    func_0014E4D0(0xA7);
    func_0014F508(arg1 + 0xC, func_0014E360());
    func_0014EEA8();
}

void func_004A54B0(void *, s32);

/* Synthesized from m2c (0x004A5520) */
typedef struct UnkObj4A5520_temp_t3
{
    char pad00[0x2F18];
    s32 mField2F18; /* 0x2F18 */
} UnkObj4A5520_temp_t3;
typedef struct UnkObj4A5520_var_s0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x2B];
    void *mField40; /* 0x40 */
} UnkObj4A5520_var_s0;

void func_004A5520(s32 arg0)
{
    void *var_s0;

    var_s0 = data_006C42C4;
    if (var_s0 != ((void *)0))
    {
        do
        {
            if ((var_s0 == ((UnkObj4A5520_temp_t3 *)data_006C3E60)->mField2F18) || (((UnkObj4A5520_var_s0 *)var_s0)->mField14 & 2))
            {
                func_004A54B0(var_s0, arg0);
            }
            var_s0 = ((UnkObj4A5520_var_s0 *)var_s0)->mField40;
        } while (var_s0 != ((void *)0));
    }
}

extern f32 data_00645104;
extern f32 data_00645108;

/* Synthesized from m2c (0x004A5628) */
typedef struct UnkObj4A5628_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj4A5628_arg2;

void func_004A5628(s32 arg0, s32 arg1, UnkObj4A5628_arg2 *arg2)
{
    f32 temp_f14;

    temp_f14 = arg2->mField00;
    func_004A55A8(temp_f14, arg2->mField04, temp_f14 + (data_00645104 * 6.25f), arg2->mField04 + (data_00645108 * 7.14f));
}

extern s32 data_006C59E8;
s32 func_002791E0(void *);
void func_002D1BF0(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x004A49F0) */
typedef struct UnkObj4A49F0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4A49F0_arg2;

void func_004A49F0(s32 arg0, s32 arg1, UnkObj4A49F0_arg2 *arg2)
{
    func_002D1BF0(func_002791E0(&data_006C59E8), arg2->mField00, arg2->mField04, arg2->mField08, arg2->mField0C);
    return;
}

/* Synthesized from m2c (0x004A58A8) */
typedef struct UnkObj4A58A8
{
    char pad00[0x188];
    u8 mField188; /* 0x188 */
} UnkObj4A58A8;
typedef struct UnkObj4A58A8_var_t2
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x3];
    u8 mField18; /* 0x18 */
    char pad19[0x27];
    void *mField40; /* 0x40 */
} UnkObj4A58A8_var_t2;

void func_004A58A8(UnkObj4A58A8 *arg0)
{
    void *var_t2;

    var_t2 = data_006C42C4;
    if (var_t2 != ((void *)0))
    {
        do
        {
            if (((UnkObj4A58A8_var_t2 *)var_t2)->mField14 & 2)
            {
                ((UnkObj4A58A8_var_t2 *)var_t2)->mField18 = (u8) arg0->mField188;
            }
            var_t2 = ((UnkObj4A58A8_var_t2 *)var_t2)->mField40;
        } while (var_t2 != ((void *)0));
    }
}

extern s32 data_006C59B8;

/* Synthesized from m2c (0x004A63D0) */
typedef struct UnkObj4A63D0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4A63D0;

void func_004A63D0(UnkObj4A63D0 *arg0)
{
    func_00159008(arg0->mField2C, &data_006C59B8);
    return;
}

/* Synthesized from m2c (0x004A7808) */
void func_004A7808(void)
{
    func_004A7790(data_006C3E60 + (func_004A76C8() * 0xE4) + 0x288);
}

/* Synthesized from m2c (0x004A78E0) */
void func_004A78E0(void)
{
    func_004A7890(data_006C3E60 + (func_004A76C8() * 0xE4) + 0x288);
}

s32 func_004A7BD0();

/* Synthesized from m2c (0x004A7C40) */
s32 func_004A7C40(void)
{
    return func_004A7BD0() == 0;
}

void func_00158990(s32);
void func_004A5BE8();

/* Synthesized from m2c (0x004A5C30) */
void func_004A5C30(s32 arg0)
{
    func_004A5BE8();
    func_00158990(arg0);
    return;
}

s32 func_00158BA8();

/* Synthesized from m2c (0x004A7E78) */
typedef struct UnkObj4A7E78
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A7E78;
typedef struct UnkObj4A7E78_elem
{
    char pad00[0x2E0];
    s32 mField2E0; /* 0x2E0 */
} UnkObj4A7E78_elem;

s32 func_004A7E78(UnkObj4A7E78 *arg0, s32 arg1)
{
    s32 var_s1;

    var_s1 = 0;
    if ((arg0->mField188 >= 0) && (func_00158BA8(arg0) != 0))
    {
        var_s1 = ((UnkObj4A7E78_elem *)(u8 *)(((arg1 * 0xE4) + data_006C3E60)))->mField2E0 > 0;
    }
    return var_s1;
}
