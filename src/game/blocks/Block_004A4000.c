#include "common/types.h"
#include "game/unk_00643674.h"
#include "game/unk_006C3E60.h"

// Functions of 0x004A4000..0x004A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);            // 0x00104B28
void memFree(s32);           // 0x00107C90
void *func_0014FA80(s32, s32, s32); // 0x0014FA80
s32 func_005D7CC0(s32, s32, s32);  // 0x005D7CC0
void func_005D7F08(s32, s32, s32); // 0x005D7F08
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
    memFree(data_0082F3F8);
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
    return (s32)data_006C3E60 + ((arg0 & 0xFF) * 0xE4) + 0x288;
}

void func_004A7750()
{
    func_005D7F08((s32)data_006C3E60 + 0x11758, 0, 0xE4);
}

s32 func_004A7890(s32 arg0)
{
    return func_005D7CC0((s32)data_006C3E60 + 0x11758, arg0, 0xE4) != 0;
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
    func_004A7790((s32)data_006C3E60 + (func_004A76C8() * 0xE4) + 0x288);
    func_00159008(arg0->mField2C, &data_006C5B50);
}

void func_001621D0(s32, s32, f32, f32, f32, f32);
struct UnkObj4A53F8;
s32 func_004A53F8(struct UnkObj4A53F8 *arg0);
extern s32 data_006C59F8;
void func_004806C8(s32);
s32 func_004A7070();
void func_004CCDF8(s32);
void func_004A7750();
void func_004A8360(void *);
s32 func_004A7928(s32, s32);

/* Synthesized from m2c (0x004A55A8) */

void func_004A55A8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    func_001621D0(func_004A53F8(data_006C3E60->mField2F18) + 0x18, 0x7F7F7F80, fparg0, fparg1, fparg2, fparg3);
}

/* Synthesized from m2c (0x004A6AA8) */
typedef struct UnkObj4A6AA8
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj4A6AA8;

void func_004A6AA8(UnkObj4A6AA8 *arg0)
{
    s32 temp_t2;

    temp_t2 = data_006C3E60->mField25C;
    if (temp_t2 & 0x80)
    {
        data_006C3E60->mField25C = (s32) (temp_t2 | 0x20000000);
    }
    arg0->mField214 = 1;
}

/* Synthesized from m2c (0x004A7120) */

void func_004A7120(s32 arg0)
{
    if (func_004A5698(func_004A7070(), &data_006C59F8) != 0)
    {
        if (!(data_006C3E60->mField238 & 0x20))
        {
            func_004CCDF8(0xA);
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
        }
    }
    func_004806C8(arg0);
}

/* Synthesized from m2c (0x004A7850) */

void func_004A7850(void)
{
    data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 & ~0x1000);
    func_004A7750();
}

/* Synthesized from m2c (0x004A7CD0) */
typedef struct UnkObj4A7CD0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A7CD0;

void func_004A7CD0(UnkObj4A7CD0 *arg0)
{
    arg0->mField188 = (s32) (func_004A7928(5, 0) << 0x10);
    data_006C3E60->mField254 = 3;
    func_004A8360(arg0);
}

extern void * data_006C42C4;
struct UnkObj4A4190;
void func_004A4190(struct UnkObj4A4190 *arg0);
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

    temp_a7 = data_006C3E60->mField2F18;
    if ((temp_a7 != ((void *)0)) && (data_006C3E60->mField25C & 0x04000000))
    {
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField00 = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField18;
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField04 = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField1C;
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField08 = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField20;
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField0C = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField24;
        ((UnkObj4A6A28_elem *)(u8 *)(&data_006C59F8))->mField10 = (s32) ((UnkObj4A6A28_temp_a7 *)temp_a7)->mField28;
    }
    return data_006C3E60->mField2F18 != ((void *)0);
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
s32 func_0014EF40(s32, s32, s32, s32, s32);
void *func_0014F0B8(s32);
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

struct UnkObj4A54B0;
void func_004A54B0(struct UnkObj4A54B0 *arg0, s32 arg1);

/* Synthesized from m2c (0x004A5520) */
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
            if ((var_s0 == data_006C3E60->mField2F18) || (((UnkObj4A5520_var_s0 *)var_s0)->mField14 & 2))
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
s32 colourHSVtoRGBA(void *);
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
    func_002D1BF0(colourHSVtoRGBA(&data_006C59E8), arg2->mField00, arg2->mField04, arg2->mField08, arg2->mField0C);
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
    func_004A7790((s32)data_006C3E60 + (func_004A76C8() * 0xE4) + 0x288);
}

/* Synthesized from m2c (0x004A78E0) */
void func_004A78E0(void)
{
    func_004A7890((s32)data_006C3E60 + (func_004A76C8() * 0xE4) + 0x288);
}

s32 func_004A7BD0();

/* Synthesized from m2c (0x004A7C40) */
s32 func_004A7C40(void)
{
    return func_004A7BD0() == 0;
}

void func_00158990(s32);
void func_004A5BE8(void);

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
        var_s1 = ((UnkObj4A7E78_elem *)(u8 *)(((arg1 * 0xE4) + (s32)data_006C3E60)))->mField2E0 > 0;
    }
    return var_s1;
}

void func_00479EE8();
void func_00159190();
void func_00480200();

/* Synthesized from m2c (0x004A4190) */
typedef struct UnkObj4A4190
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4A4190;

void func_004A4190(UnkObj4A4190 *arg0)
{
    s32 temp_t2;

    if (data_006C3E60->mField2F18 != 0)
    {
        temp_t2 = arg0->mField04;
        if ((temp_t2 != &data_006C59A8) && (temp_t2 != &data_006C59B8) && (temp_t2 != &data_006C59C8))
        {
            func_00480200();
            func_00479EE8();
            return;
        }
    }
    func_00159190(arg0);
    return;
}

/* Synthesized from m2c (0x004A4088) */
typedef struct UnkObj4A4088
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A4088;

void func_004A4088(UnkObj4A4088 *arg0, s32 arg1)
{
    s8 var_v0;

    var_v0 = 0;
    if (arg1 != 0)
    {
        var_v0 = func_004999C8();
    }
    arg0->mField01 = 7;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
    arg0->mField10 = 0;
    arg0->mField0C = (f32) 0.25f;
    arg0->mField00 = var_v0;
}

extern s32 data_006C3E58;
extern s32 data_006C6510;

/* Synthesized from m2c (0x004A6550) */
typedef struct UnkObj4A6550_temp_a6
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4A6550_temp_a6;
typedef struct UnkObj4A6550_temp_s0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4A6550_temp_s0;

void func_004A6550(void)
{
    void *temp_a6;
    void *temp_a7;
    void *temp_s0;

    temp_a6 = data_006C3E60->mField11858;
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C & 0xEFFFFFFF);
    temp_a7 = (u8 *)data_006C3E60 + (((UnkObj4A6550_temp_a6 *)temp_a6)->mField0C * 0x8C);
    temp_s0 = temp_a7 + 0xDD14;
    func_004A4088(&data_006C59F8, 1);
    if (((UnkObj4A6550_temp_s0 *)temp_s0)->mField7C == 0)
    {
        ((UnkObj4A6550_temp_s0 *)temp_s0)->mField7C = 1;
    }
    func_00159008(data_006C3E58, &data_006C6510);
}

void func_004A4218();
void func_004A4A48(s32 arg0);
extern s32 data_006C59F0;
extern char data_0082F3EC;
extern f32 data_00645100;
extern f32 data_00645110;
void func_0014EAD0(s32, s32, s32, s32, void *, f32, f32);
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_001582D8(s32, f32);
void func_00159588(s32, s32, s32, s32);

/* Synthesized from m2c (0x004A4B20) */
void func_004A4B20(void)
{
    func_00151C98(0x10400, 0, 0, func_004A4A48, 5e+01f);
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_00159588(1, func_00104B28(0xA5D), 0, 0);
    func_0014EAD0(0, 0, 4, 0, func_004A4218, 3e+01f, 3e+01f);
    func_0014EF40(func_00104B28(0xA37), 1, 0, 0, NULL);
    func_00159E30(0, 0, 0, 0, 0);
    func_0014F508(&data_0082F3EC, func_0014E360());
    func_0014EEA8();
    func_0014EF40(func_00104B28(0xA38), 2, 0, 0, NULL);
    func_00159E30(0, 0, 0, 0, 0);
    func_0014F508(&data_0082F3EC + 4, func_0014E360());
    func_0014EEA8();
    func_0014EF40(func_00104B28(0xA39), 3, 0, 0, NULL);
    func_00159E30(0, 0, 0, 0, 0);
    func_0014F508(&data_0082F3EC + 8, func_0014E360());
    func_0014EEA8();
    func_0014EF40(func_00104B28(0xA3A), 4, 0, 0, func_004A49F0);
    func_00159E30(0, 0, 0, 0, 0);
    func_0014F508(&data_006C59F0, func_0014E360());
    func_0014EEA8();
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110);
    return;
}

s32 func_00150B40();
void func_004A5DF0(s32 arg0);

/* Synthesized from m2c (0x004A6AF0) */
typedef struct UnkObj4A6AF0_var_s0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x2B];
    void *mField40; /* 0x40 */
} UnkObj4A6AF0_var_s0;

void func_004A6AF0(s32 arg0)
{
    void *temp_a0;
    void *var_s0;

    var_s0 = data_006C42C4;
    if (func_00150B40(arg0, 0x65) != 0)
    {
        func_004A5DF0(arg0);
    }
    temp_a0 = (*(void **)((u8 *)(data_006C3E60) + 0x2F18));
    if (temp_a0 != ((void *)0))
    {
        func_004A69D8(temp_a0);
    }
    while (var_s0 != ((void *)0))
    {
        if (((UnkObj4A6AF0_var_s0 *)var_s0)->mField14 & 2)
        {
            func_004A69D8(var_s0);
        }
        var_s0 = ((UnkObj4A6AF0_var_s0 *)var_s0)->mField40;
    }
}

void func_0014E9B0(s32, s32, s32);
void func_0014EA20();

/* Synthesized from m2c (0x004A6E38) */
void func_004A6E38(s32 arg0, s32 arg1)
{
    f32 temp_f20;

    temp_f20 = 7.0f;
    func_0014EF40(func_00104B28(0x96F), -1, 0, 0, 0);
    func_0014E9B0(0, 0, 2);
    func_0014EAD0(0, 0, 4, 0, func_004A5628, temp_f20, temp_f20);
    func_0014EAD0(0, 0, 0, 0, NULL, 0.0f, temp_f20);
    func_00159E30(0, 0xB, 0, 0, 0);
    func_0014E4D0(0xA8);
    func_0014F508(arg1 + 0x10, func_0014E360());
    func_0014EA20();
    func_0014EEA8();
}

/* Synthesized from m2c (0x004A66A0) */
void func_004A66A0(void)
{

    if (data_006C3E60->mField25C & 0x01000000)
    {
        func_00159588(2, func_00104B28(0xA19), 0, 0);
        func_00159588(3, func_00104B28(0xA1A), 0, 0);
        func_00159588(1, func_00104B28(0xA1B), 0, 0);
    }
    else
    {
        func_00159588(0, func_00104B28(0xA43), 0, 0);
        func_00159588(1, func_00104B28(0xA5D), 0, 0);
        func_00159588(2, func_00104B28(0xAAC), 0, 0);
        func_00159588(3, func_00104B28(0xA18), 0, 0);
    }
}

s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void *func_0014F290(f32);
s32 func_00152078();

/* Synthesized from m2c (0x004A74C0) */
typedef struct UnkObj4A74C0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4A74C0;

void func_004A74C0(UnkObj4A74C0 *arg0)
{
    f32 temp_f21;
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = data_006C3E60->mField2F18;
    func_00151C98(0x8400, 0, 0, func_004806C8, 5e+01f);
    arg0->mField214 = 1;
    temp_f21 = 2.0f;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014EF40(func_00104B28(0x96F), -1, 0, 0, 0);
    func_00159E30(0, 0, 0, 0, 0);
    func_0014F508(temp_s1 + 0x28, func_0014E360());
    func_0014EEA8();
    func_0014EF40(func_00104B28(0x96C), -1, 0, 0, 0);
    temp_s0 = func_00104B28(0x96D);
    func_00159E30(0, 0, temp_s0, func_00104B28(0x96E), 0);
    func_0014F508(temp_s1 + 0x24, func_0014E360());
    func_0014EEA8();
    func_0014F290(temp_f21);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004806C8, 0, temp_f21);
    func_00152078();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
    return;
}

/* Synthesized from m2c (0x004A4138) */
s32 func_004A4138(s32 arg0)
{
    s32 *var_t0;
    s32 temp_t3;
    s32 var_t1;
    s32 var_v0;

    var_t0 = &data_006C5A28;
    var_t1 = 0;
    while (1)
    {
        temp_t3 = *((s32 *)((u8 *)(&data_006C5A28) + var_t1 * 4));
        var_v0 = var_t1 & 0xFF;
        if (!((temp_t3 & ~0xFF) != (arg0 & ~0xFF)))
        {
            break;
        }
        var_t1 += 1;
        if (var_t1 >= 0x40)
        {
            var_v0 = 0;
            break;
        }
    }
    return var_v0;
}

void func_00159488(s32, s32, s32);
void func_001594C8(s32, s32, s32);

/* Synthesized from m2c (0x004A5D28) */
void func_004A5D28(s32 arg0, s32 arg1)
{

    if (data_006C3E60->mField25C & 0x01000000)
    {
        func_00159488(arg1, 2, arg0);
        func_00159488(arg1, 3, arg0);
        func_00159488(arg1, 1, arg0);
    }
    else
    {
        func_001594C8(arg1, 0, func_00104B28((arg0 == 1) ? 0xA3C : 0xA43));
        func_00159488(arg1, 2, arg0);
        func_00159488(arg1, 3, arg0);
    }
}

extern s32 data_006C5978;
extern s32 data_006C5988;
void func_00480338(void *);

/* Synthesized from m2c (0x004A5C70) */
typedef struct UnkObj4A5C70
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4A5C70;

void func_004A5C70(UnkObj4A5C70 *arg0)
{
    s32 temp_t2;

    temp_t2 = arg0->mField04;
    if ((temp_t2 == &data_006C59C8) || (temp_t2 == &data_006C59A8) || (temp_t2 == &data_006C59B8) || (temp_t2 == &data_006C5988))
    {
        func_00159190(arg0);
        return;
    }
    if (temp_t2 == &data_006C5978)
    {
        func_004A5C30(arg0);
        func_00480338(arg0);
    }
}

void func_0014DFD0(s32, f32, f32, f32);
void func_0014E008();
struct UnkObj4A6F40_arg1;
void func_004A6F40(s32 arg0, struct UnkObj4A6F40_arg1 *arg1);

/* Synthesized from m2c (0x004A71A8) */
typedef struct UnkObj4A71A8
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj4A71A8;

void func_004A71A8(UnkObj4A71A8 *arg0)
{
    f32 temp_f20;

    temp_f20 = 3.0f;
    func_004A6A28();
    arg0->mField214 = 1;
    func_00151C98(0x8400, 0, 0, func_004A7120, 5e+01f);
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014DFD0(0, 88.5f - (((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110), 0.0f, 0.0f);
    func_0014F290(temp_f20);
    func_004A6CC8(arg0, &data_006C59F8);
    func_004A6D90(arg0, &data_006C59F8);
    func_004A6E38(arg0, &data_006C59F8);
    func_004A6F40(arg0, &data_006C59F8);
    func_0014F290(temp_f20);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004A7120, 0, 2.0f);
    func_0014E008();
    func_001582D8(data_00643674, 9.5f);
}

void func_004A5060();
void func_004A5180();
f32 func_00151768();

/* Synthesized from m2c (0x004A6F40) */
typedef struct UnkObj4A6F40_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4A6F40_arg1;

void func_004A6F40(s32 arg0, UnkObj4A6F40_arg1 *arg1)
{
    s32 *var_a3;
    f32 temp_f20;

    temp_f20 = 10.799999f;
    func_0014EF40(func_00104B28(0x961), -1, 0, 0, 0);
    func_0014E9B0(0, 0, 3);
    func_0014EAD0(0, 0xB2D, 4, ((void *)0), func_004A5060, func_00151768() - 17.279999f, temp_f20);
    func_0014EAD0(0, -1, 0, func_004A63A0, func_004A5180, 8.639999f, temp_f20);
    if (arg1->mField04 != 0)
    {
        var_a3 = func_004A63D0;
    }
    else
    {
        var_a3 = func_004A6B90;
    }
    func_0014EAD0(0, 0x66, 0, var_a3, func_004A5180, 8.639999f, 10.799999f);
    func_0014EA20();
    func_0014EEA8();
}

s32 func_004A3FE0(void *);

/* Synthesized from m2c (0x004A5808) */
typedef struct UnkObj4A5808
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
} UnkObj4A5808;
typedef struct UnkObj4A5808_var_s0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x2B];
    void *mField40; /* 0x40 */
} UnkObj4A5808_var_s0;

s32 func_004A5808(UnkObj4A5808 *arg0)
{
    s32 var_s1;
    void *var_s0;
    var_s1 = 0;
    if (arg0->mField14 & 2)
    {
        for (var_s0 = data_006C42C4; var_s0 != ((void *)0); var_s0 = ((UnkObj4A5808_var_s0 *)var_s0)->mField40)
        {
            if (((UnkObj4A5808_var_s0 *)var_s0)->mField14 & 2)
            {
                if (func_004A3FE0(var_s0 + 0x18) == 0)
                {
                    var_s1 = 1;
                    break;
                }
            }
        }
    }
    else
    {
        var_s1 = func_004A3FE0(((u8 *)arg0) + 0x18) == 0;
    }
    return var_s1;
}

s32 func_00150C60(s32, s32);

/* Synthesized from m2c (0x004A4A48) */
void func_004A4A48(s32 arg0)
{
    s32 *temp_s0;
    s32 temp_s2;

    if (func_00150C60(arg0, 1) != 0)
    {
        temp_s0 = (*(u8 *)&data_006C59F8 * 4) + &data_006C5A28;
        temp_s2 = *temp_s0;
        *temp_s0 = colourHSVtoRGBA(&data_006C59E8);
        if ((temp_s2 != *(s32 *)((*(u8 *)&data_006C59F8 * 4) + &data_006C5A28)) && !(data_006C3E60->mField238 & 0x20))
        {
            func_004CCDF8(0xB);
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
        }
    }
    func_00159190(arg0);
    return;
}

/* Synthesized from m2c (0x004A7B58) */
typedef struct UnkObj4A7B58_temp_t2
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x20];
    s32 mField58; /* 0x58 */
} UnkObj4A7B58_temp_t2;

s32 func_004A7B58(void)
{
    s32 i;
    for (i = 0; i < data_006C3E60->mField280; i++)
    {
        UnkObj4A7B58_temp_t2 *e = (void *)((u8 *)data_006C3E60 + i * 0xE4 + 0x288);
        if (e->mField34 == 5 && e->mField58 > 0)
            return 1;
    }
    return 0;
}

void *func_0014F8D0(void *, s32, void *, s32);

/* Synthesized from m2c (0x004A5990) */
typedef struct UnkObj4A5990
{
    char pad00[0x188];
    u8 mField188; /* 0x188 */
} UnkObj4A5990;

void func_004A5990(UnkObj4A5990 *arg0)
{
    func_0014F8D0(arg0, func_00104B28(0xB68), func_004A58F8, 0);
    *(u8 *)&data_006C59F8 = arg0->mField188;
    return;
}

s32 func_005CAB00(s32);
s32 floor(s32);
s32 func_005D01B8(f32);
s32 func_005D0A18(s32);
extern f32 data_006C5A08;

/* Synthesized from m2c (0x004A53F8) */
typedef struct UnkObj4A53F8
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
} UnkObj4A53F8;

s32 func_004A53F8(UnkObj4A53F8 *arg0)
{
    f32 temp_f20;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_v0;

    temp_f20 = (arg0 != NULL ? arg0->mField28 : data_006C5A08) * 11.0f;
    temp_v0 = func_005D01B8(temp_f20);
    temp_s1 = func_005D0A18(func_005CAB00(temp_v0));
    var_v0 = func_005D0A18(floor(temp_v0));
    if (!((temp_f20 - (f32) var_v0) < ((f32) temp_s1 - temp_f20)))
    {
        var_v0 = temp_s1;
    }
    return var_v0;
}

void *memAlloc(s32, s32);

/* Synthesized from m2c (0x004A70B0) */
typedef struct UnkObj4A70B0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A70B0;
typedef struct UnkObj4A70B0_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A70B0_temp_v0;

void func_004A70B0(UnkObj4A70B0 *arg0)
{
    s32 *tmp1 = &data_0082F3F8;
    void *temp_v0;

    temp_v0 = memAlloc(0x14, 0);
    (*tmp1) = temp_v0;
    ((UnkObj4A70B0_temp_v0 *)temp_v0)->mField00 = (s32) arg0->mField00;
    ((UnkObj4A70B0_temp_v0 *)temp_v0)->mField04 = (s32) arg0->mField04;
    ((UnkObj4A70B0_temp_v0 *)temp_v0)->mField08 = (s32) arg0->mField08;
    ((UnkObj4A70B0_temp_v0 *)temp_v0)->mField0C = (s32) arg0->mField0C;
    ((UnkObj4A70B0_temp_v0 *)temp_v0)->mField10 = (s32) arg0->mField10;
}

extern char data_006C3DA8;
void func_00158D08(s32, s32, s32);

/* Synthesized from m2c (0x004A7C70) */
void func_004A7C70(void)
{
    *(void **)&data_006C3E60->mField238 = (void *)((s32) (data_006C3E60->mField238 | 1));
    func_00158D08(data_006C3E58, *(s32 *)((data_006C3E60->mField254 * 4) + &data_006C3DA8), -1);
}

s32 func_004B90D0(void *);

/* Synthesized from m2c (0x004A64B0) */
typedef struct UnkObj4A64B0_temp_t0
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
    char pad260[0x115F8];
    void *mField11858; /* 0x11858 */
} UnkObj4A64B0_temp_t0;
typedef struct UnkObj4A64B0_temp_t2
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4A64B0_temp_t2;
typedef struct UnkObj4A64B0_elem
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4A64B0_elem;

void func_004A64B0(void)
{
    UnkObj4A64B0_temp_t0 *menu = data_006C3E60;
    UnkObj4A64B0_temp_t2 *entry = (void *)((u8 *)menu + ((UnkObj4A64B0_elem *)menu->mField11858)->mField0C * 0x8C + 0xDD14);

    if (entry->mField7C == 0)
    {
        func_004A4088(func_004B90D0(entry), 1);
    }
    *(void **)&((UnkObj4A64B0_temp_t0 *)data_006C3E60)->mField25C = (void *)(((UnkObj4A64B0_temp_t0 *)data_006C3E60)->mField25C | 0x10000000);
    func_00159008(data_006C3E58, &data_006C5988);
}

void *func_00151020();

/* Synthesized from m2c (0x004A5DF0) */
typedef struct UnkObj4A5DF0_temp_s1
{
    char pad00[0x48];
    void *mField48; /* 0x48 */
} UnkObj4A5DF0_temp_s1;
typedef struct UnkObj4A5DF0_temp_v0
{
    char pad00[0x38];
    void *mField38; /* 0x38 */
} UnkObj4A5DF0_temp_v0;

void func_004A6B90();

void func_004A5DF0(s32 arg0)
{
    s32 *a = (s32 *)func_00151020(arg0, 0x65);
    s32 *b = (s32 *)func_00151020(arg0, 0x66);

    if (b != ((void *)0))
    {
        b[14] = *(s32 *)a[18] > 0 ? (s32)func_004A63D0 : (s32)func_004A6B90;
    }
    return;
}

/* Synthesized from m2c (0x004A54B0) */
typedef struct UnkObj4A54B0
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
} UnkObj4A54B0;

void func_004A54B0(UnkObj4A54B0 *arg0, s32 arg1)
{
    f32 v = arg0->mField28;
    f32 step = 0.090909086f;

    if (arg1 != 1)
    {
        v -= step;
    }
    else
    {
        v += step;
    }
    arg0->mField28 = v;
    if (v > 1.0f)
    {
        arg0->mField28 = 1.0f;
    }
    if (arg0->mField28 < 0.0f)
    {
        arg0->mField28 = 0.0f;
    }
}

extern s32 data_006C3E5C;

/* Synthesized from m2c (0x004A5BE8) */
typedef struct { char pad[0x25C]; void *f; } UnkObj4A5BE8_t;
#define OBJ_4A5BE8 (*(UnkObj4A5BE8_t **)&data_006C3E60)

void func_004A5BE8(void)
{
    UnkObj4A5BE8_t *p = OBJ_4A5BE8;
    s32 v = (s32)p->f;

    data_006C3E5C = 0x10;
    p->f = (void *)(v & 0xFEFFFFFF);
}

/* Synthesized from m2c (0x004A65F0) */
typedef struct UnkObj4A65F0
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj4A65F0;
typedef struct UnkObj4A65F0_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A65F0_temp_v0;
typedef struct UnkObj4A65F0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s16 mField0C; /* 0x0C */
    char pad0E[0x2];
    s32 mField10; /* 0x10 */
} UnkObj4A65F0_elem;

void func_004A65F0(UnkObj4A65F0 *arg0)
{
    if (**(s32 **)((u8 *)arg0->mField2C + 0x170) != data_006C59B8)
    {
        UnkObj4A65F0_temp_v0 *to = (UnkObj4A65F0_temp_v0 *)&data_006C59F8;
        UnkObj4A65F0_temp_v0 *from = (UnkObj4A65F0_temp_v0 *)func_004B90D0((u8 *)data_006C3E60 + (((UnkObj4A65F0_elem *)data_006C3E60->mField11858)->mField0C * 0x8C) + 0xDD14);

        *to = *from;
    }
    return;
}

extern s32 data_006C5868;
s32 func_004A3F78();

/* Synthesized from m2c (0x004A6408) */
typedef struct { s32 v[64]; } UnkObj4A6408_s256;

void func_004A6408(void)
{
    s32 *var_t2;
    s32 *var_t3_2;
    void *temp_t1;

    if (func_004A3F78() != 0)
    {
        if (!(data_006C3E60->mField238 & 0x20))
        {
            func_004CCDF8(0xC);
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
            goto block_3;
        }
    }
    else
    {
block_3:
    }
    var_t3_2 = &data_006C5868;
    var_t2 = &data_006C5A28;
    *(UnkObj4A6408_s256 *)var_t2 = *(UnkObj4A6408_s256 *)var_t3_2;
    temp_t1 = (u8 *)var_t3_2 + 0x100;

    return;
}
