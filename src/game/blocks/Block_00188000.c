#include "common/types.h"

// Functions of 0x00188000..0x0018BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064AEBC;
extern s32 data_007DDF00;

void func_00189E90()
{
}

void func_00189EB0()
{
}

s32 func_0018A058()
{
    return 0;
}

void func_0018A078()
{
}

void func_0018A098()
{
}

void func_0018A0B8()
{
}

void func_0018A0D8()
{
}

void func_0018A0F8()
{
}

void func_0018A118()
{
}

void func_0018A208()
{
}

s32 func_0018B558()
{
    return data_0064AEBC;
}

void func_0018B7B0(s32 arg0)
{
    data_007DDF00 = arg0;
}

extern s32 data_0064A344;
extern s32 data_0064A194;

/* Synthesized from m2c (0x001890C8) */
typedef struct UnkObj1890C8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1890C8_arg1;
typedef struct UnkObj1890C8_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1890C8_temp_t3;

void func_001890C8(s32 arg0, UnkObj1890C8_arg1 *arg1)
{
    void *temp_t3;

    temp_t3 = *(s32 *)((arg0 * 4) + data_0064A344);
    arg1->mField00 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField0C;
    arg1->mField04 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField10;
    arg1->mField08 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField14;
}

/* Synthesized from m2c (0x00189258) */
typedef struct UnkObj189258_temp_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj189258_temp_a0;

void func_00189258(s32 arg0)
{
    void *temp_a0;

    temp_a0 = ((arg0 - 0x209E) << 5) + data_0064A194;
    ((UnkObj189258_temp_a0 *)temp_a0)->mField04 = (s32) (((UnkObj189258_temp_a0 *)temp_a0)->mField04 & ~1);
}

/* Synthesized from m2c (0x0018BF80) */
typedef struct UnkObj18BF80
{
    char pad00[0x24];
    void *mField24; /* 0x24 */
} UnkObj18BF80;
typedef struct UnkObj18BF80_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj18BF80_elem;

s32 func_0018BF80(UnkObj18BF80 *arg0)
{
    return ((UnkObj18BF80_elem *)(u8 *)(arg0->mField24))->mField0C;
}

f32 func_00188488(s32, s32);

/* Synthesized from m2c (0x001884F8) */
typedef struct UnkObj1884F8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj1884F8;

f32 func_001884F8(UnkObj1884F8 *arg0)
{
    f32 var_f0;

    var_f0 = 5e+04f;
    if (!(arg0->mField00 & 0x20000))
    {
        var_f0 = arg0->mField0C * func_00188488(arg0->mField04, arg0->mField08);
    }
    return var_f0;
}

extern void * data_0064A188;
extern s32 data_0064A1C4;

/* Synthesized from m2c (0x00188C10) */
typedef struct UnkObj188C10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj188C10;
typedef struct UnkObj188C10_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj188C10_var_t2;

s32 func_00188C10(UnkObj188C10 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f1;
    f32 var_f5;
    s32 var_t1;
    s32 var_v0;
    void *var_t2;

    var_f1 = 0.0f;
    var_v0 = -1;
    var_f5 = 3.4028235e+38f;
    if (!(fparg0 <= 0.0f))
    {
        var_f1 = (fparg0 * fparg0) + 0.01f;
    }
    var_t1 = 0;
    if (data_0064A1C4 > 0)
    {
        var_t2 = data_0064A188;
        do
        {
            if (((UnkObj188C10_var_t2 *)var_t2)->mField04 & 1)
            {
                temp_f2 = ((UnkObj188C10_var_t2 *)var_t2)->mField0C - arg0->mField00;
                temp_f1 = ((UnkObj188C10_var_t2 *)var_t2)->mField10 - arg0->mField04;
                temp_f0 = ((UnkObj188C10_var_t2 *)var_t2)->mField14 - arg0->mField08;
                temp_f0_2 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
                if ((temp_f0_2 < var_f5) && (var_f1 <= temp_f0_2))
                {
                    var_f5 = temp_f0_2;
                    var_v0 = var_t1;
                }
            }
            var_t1 += 1;
            var_t2 += 0x20;
        } while (var_t1 < data_0064A1C4);
    }
    return var_v0;
}

/* Synthesized from m2c (0x00188F50) */
typedef struct UnkObj188F50
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj188F50;
typedef struct UnkObj188F50_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x2];
    s16 mField0A; /* 0x0A */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj188F50_var_t2;

s32 func_00188F50(UnkObj188F50 *arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f1;
    f32 var_f5;
    s32 var_t1;
    s32 var_v0;
    void *var_t2;

    var_f1 = 0.0f;
    var_v0 = -1;
    var_f5 = 3.4028235e+38f;
    if (!(fparg0 <= 0.0f))
    {
        var_f1 = (fparg0 * fparg0) + 0.01f;
    }
    var_t1 = 0;
    if (data_0064A1C4 > 0)
    {
        var_t2 = data_0064A188;
        do
        {
            if ((((UnkObj188F50_var_t2 *)var_t2)->mField0A == arg1) && (((UnkObj188F50_var_t2 *)var_t2)->mField04 & 1))
            {
                temp_f2 = ((UnkObj188F50_var_t2 *)var_t2)->mField0C - arg0->mField00;
                temp_f1 = ((UnkObj188F50_var_t2 *)var_t2)->mField10 - arg0->mField04;
                temp_f0 = ((UnkObj188F50_var_t2 *)var_t2)->mField14 - arg0->mField08;
                temp_f0_2 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
                if (!(temp_f0_2 < var_f1) && (temp_f0_2 < var_f5))
                {
                    var_f5 = temp_f0_2;
                    var_v0 = var_t1;
                }
            }
            var_t1 += 1;
            var_t2 += 0x20;
        } while (var_t1 < data_0064A1C4);
    }
    return var_v0;
}

/* Synthesized from m2c (0x0018A038) */
void func_0018A038(void)
{

}

/* Synthesized from m2c (0x0018A1E8) */
void func_0018A1E8(void)
{

}

/* Synthesized from m2c (0x0018BC58) */
void func_0018BC58(void)
{

}

extern s32 data_00685E90;

/* Synthesized from m2c (0x0018BFA8) */
typedef struct UnkObj18BFA8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj18BFA8_elem;

s32 func_0018BFA8(s32 arg0)
{
    return ((UnkObj18BFA8_elem *)(u8 *)(((arg0 * 0x30) + data_00685E90)))->mField0C;
}

extern s32 data_007DDA70;
extern s32 data_007DDA78;
extern s32 data_007DDA80;
extern s32 data_007DDA84;

/* Synthesized from m2c (0x00188228) */
void func_00188228(void)
{
    data_007DDA80 = -1;
    data_007DDA78 = -1;
    data_007DDA84 = 0;
    data_007DDA70 = -1;
}

/* Synthesized from m2c (0x00189110) */
s32 func_00189110(s32 arg0, void **arg1)
{
    s32 *temp_t3;

    temp_t3 = *(s32 *)((arg0 * 4) + data_0064A344);
    *arg1 = (u8 *)temp_t3 + 0x18;
    return *temp_t3;
}

extern char data_0064A390;

/* Synthesized from m2c (0x0018B510) */
typedef struct UnkObj18B510
{
    char pad00[0x1C];
    u32 mField1C; /* 0x1C */
} UnkObj18B510;

f32 func_0018B510(UnkObj18B510 *arg0)
{
    f32 var_f0;
    u32 temp_t3;

    var_f0 = 0.0f;
    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField1C;
        if (temp_t3 < 0x14U)
        {
            var_f0 = *(f32 *)((temp_t3 * 4) + (u8 *)&data_0064A390);
        }
    }
    return var_f0;
}

extern char data_007DDAA0;

/* Synthesized from m2c (0x0018B580) */
s32 func_0018B580(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_007DDAA0);
}

extern char data_007DDBF0;

/* Synthesized from m2c (0x0018B5B0) */
void func_0018B5B0(s32 arg0, s32 arg1)
{
    *(s32 *)((arg0 * 4) + (u8 *)&data_007DDBF0) = arg1;
}

extern char data_007DDC00;
s32 func_0018B628();

/* Synthesized from m2c (0x0018B6C8) */
s32 func_0018B6C8(s32 arg0, s32 arg1)
{
    return *(s32 *)((((func_0018B628() * 6) + arg1) * 4) + (u8 *)&data_007DDC00) != 0;
}

s32 func_00185F38();

/* Synthesized from m2c (0x0018B4E0) */
void func_0018B4E0(void)
{
    func_0018B510(func_00185F38());
}

extern s32 data_0064A4D8;
extern s32 data_0064A4D4;
extern s32 data_0064DC98;
extern s32 data_0064DCC0;
extern s32 data_0064DCC4;
extern s32 data_0076E880;
void func_0018B5E0(s32 arg0, s32 arg1);
void func_001A2110();
void func_001A2468();

/* Synthesized from m2c (0x0018BF08) */
void func_0018BF08(void)
{
    if (data_0076E880 == 0)
    {
        data_0064A4D4 = 0;
        data_0064DC98 = 0;
        data_0064DCC0 = 0;
        data_0064A4D8 = 0;
        data_0064DCC4 = 0;
    }
    func_001A2468();
    func_0018B5E0(2, 0);
    func_001A2110();
    return;
}

/* Synthesized from m2c (0x0018BFE0) */
typedef struct UnkObj18BFE0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj18BFE0_elem;

s32 func_0018BFE0(s32 arg0)
{
    return ((UnkObj18BFE0_elem *)(u8 *)(((arg0 * 0x30) + data_00685E90)))->mField10;
}

/* Synthesized from m2c (0x00188488) */
typedef struct UnkObj188488_temp_a1
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj188488_temp_a1;
typedef struct UnkObj188488_temp_t2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj188488_temp_t2;

f32 func_00188488(s32 arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_t2;

    temp_t2 = data_0064A188 + (arg0 << 5);
    temp_f2 = ((UnkObj188488_temp_a1 *)(data_0064A188 + (arg1 << 5)))->mField0C - ((UnkObj188488_temp_t2 *)temp_t2)->mField0C;
    temp_f1 = ((UnkObj188488_temp_a1 *)(data_0064A188 + (arg1 << 5)))->mField10 - ((UnkObj188488_temp_t2 *)temp_t2)->mField10;
    temp_f0 = ((UnkObj188488_temp_a1 *)(data_0064A188 + (arg1 << 5)))->mField14 - ((UnkObj188488_temp_t2 *)temp_t2)->mField14;
    return sqrtf((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0));
}

/* Synthesized from m2c (0x0018B668) */
void func_0018B668(s32 arg0, s32 arg1, s32 arg2)
{
    *(s32 *)((((func_0018B628() * 6) + arg1) * 4) + (u8 *)&data_007DDC00) = arg2;
}

/* Synthesized from m2c (0x0018B720) */
typedef struct UnkObj18B720
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj18B720;

s32 func_0018B720(UnkObj18B720 *arg0, s32 arg1, s32 arg2)
{
    s32 (*temp_v0)(void *, s32);
    s32 var_t2;

    temp_v0 = *(s32 *)((((func_0018B628(arg0->mField20) * 6) + arg1) * 4) + (u8 *)&data_007DDC00);
    var_t2 = 0;
    if (temp_v0 != ((void *)0))
    {
        temp_v0(arg0, arg2);
        var_t2 = 1;
    }
    return var_t2;
}

/* Synthesized from m2c (0x0018B5E0) */
void func_0018B5E0(s32 arg0, s32 arg1)
{
    s32 (*temp_t3)(s32);

    temp_t3 = *(s32 *)((arg0 * 4) + (u8 *)&data_007DDBF0);
    if (temp_t3 != NULL)
    {
        temp_t3(arg1);
    }
}

extern s32 data_0064A4DC;
extern s32 data_0064ABB0;
extern s32 data_0064AEB0;
extern s32 data_0064AEC0;
extern s32 data_0064B078;
extern s32 data_0064B07C;
extern s32 data_0064B3E0;
extern s32 data_0064B740;
extern s32 data_0064BA98;
extern s32 data_007DDBE8;
extern s32 data_0064A4D0;
extern s32 data_0064AEB4;
extern s32 data_0064AEB8;
void func_001278D8();
void func_0018D880();
void func_00193848();
void func_001A20D0();
void func_001A2428();
void func_001A4430();
void func_001A7450();
void func_001A88E0();
void func_001BB648();
void func_00240C98();
void func_002AAB28();
void func_0039D418();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0018BC78) */
void func_0018BC78(void)
{
    data_007DDBE8 = 1;
    data_0064AEB4 = 0;
    data_0064B078 = 0;
    data_0064B07C = 0;
    data_0064AEBC = 0;
    data_0064AEB8 = 0;
    func_005D7F08(&data_0064B3E0, 0, 0x358);
    func_005D7F08(&data_0064B740, 0, 0x358);
    func_005D7F08(data_0064A4D4, 0, data_0064A4D0 * 0x300);
    func_005D7F08(&data_0064AEC0, 0, 0x1C0);
    func_005D7F08(data_0064A4D8, 0, 0x190);
    func_0018D880();
    func_001A4430();
    func_001A2428();
    func_001A88E0();
    func_0039D418();
    func_001BB648();
    func_002AAB28();
    data_0064ABB0 = 0;
    data_0064AEB0 = 0;
    data_0064BA98 = 0;
    data_0064A4DC = 0;
    func_0018B5E0(0, 0);
    func_001A7450();
    func_00240C98();
    func_001A20D0();
    func_0018B668(8, 2, func_001278D8);
    func_00193848();
    return;
}
