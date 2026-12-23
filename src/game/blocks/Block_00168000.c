#include "common/types.h"
#include "game/view.h"

// Functions of 0x00168000..0x0016BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00170718();         // 0x00170718
void func_00193E18(s32, s32); // 0x00193E18
void func_00220CB0(s32);      // 0x00220CB0
void func_00244088();         // 0x00244088
s32 func_002CFD50(s32);       // 0x002CFD50
s32 func_002D0488(s32);       // 0x002D0488
s32 func_002D0960(s32);       // 0x002D0960
void func_00309990(s32);      // 0x00309990
extern s32 data_006460C4;

void func_0016B0F0()
{
    s32 temp_s1;

    temp_s1 = data_006460C4;
    data_006460C4 = 0;
    func_00170718();
    data_006460C4 = temp_s1;
}

void func_0016B870()
{
    func_002D0960(0);
    func_002CFD50(4);
    func_00193E18(0xD5, 0);
    func_002D0960(1);
    func_002CFD50(5);
    func_00193E18(0xD5, 2);
    func_002D0960(1);
    func_002CFD50(2);
    func_00193E18(0xD5, 1);
    func_00220CB0(0xD5);
}

void func_0016BD08()
{
    s32 temp_s0;

    temp_s0 = func_002D0488(0);
    func_00309990(2);
    func_00309990(1);
    func_002CFD50(4);
    func_00244088();
    func_002D0488(temp_s0);
}

void memAlloc(s32, s32);
void func_0016AFB8(s32 arg0)
{
    memAlloc(arg0, 1);
}

/* Synthesized from m2c (0x00168640) */
typedef struct UnkObj168640
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    char pad18[0x14];
    s32 mField2C; /* 0x2C */
} UnkObj168640;
typedef struct UnkObj168640_var_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj168640_var_t1;

void func_00168640(UnkObj168640 *arg0)
{
    s32 **var_a7;
    s32 *temp_t3;
    s32 *var_t1;
    s32 temp_t2;
    s32 var_a6;
    s32 var_t0;

    var_a6 = 0;
    if (arg0->mField14 > 0)
    {
        var_a7 = arg0->mField00 + 0xB8;
        do
        {
            temp_t3 = *var_a7;
            temp_t2 = *temp_t3;
            if (temp_t2 > 0)
            {
                var_t1 = temp_t3;
                var_t0 = temp_t2;
                do
                {
                    var_t0 -= 1;
                    ((UnkObj168640_var_t1 *)var_t1)->mField04 = (s32) (((UnkObj168640_var_t1 *)var_t1)->mField04 + arg0->mField2C);
                    var_t1 = (s32 *)((u8 *)var_t1 + 4);
                } while (var_t0 != 0);
            }
            var_a6 += 1;
            var_a7 = (s32 **)((u8 *)var_a7 + 0xB4);
        } while (var_a6 < arg0->mField14);
    }
}

extern s32 data_00646060;
extern s32 data_007CC280;
extern s32 data_007CC2A8;
extern s32 data_00645FF8;
extern s32 data_00646008;
extern s32 data_00646034;
extern s32 data_0064605C;
extern s32 data_0064606C;
extern s32 data_00646070;
extern s32 data_0076E880;
void func_002C7E20(s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0016B260) */
void func_0016B260(void)
{
    if (data_0076E880 == 0)
    {
        data_00646008 = 0;
        data_007CC280 = 0;
        data_00645FF8 = 0;
        data_0064606C = 0;
        data_00646060 = 0;
        data_0064605C = 0;
        if ((data_00646070 != 0) && (data_00646034 != -1))
        {
            func_002C7E20(data_00646034);
            data_00646034 = -1;
        }
        func_005D7F08(&data_007CC2A8, 0, 0x20);
    }
    return;
}

extern s32 data_00628E50;
void func_0016B4E8(s32);
void func_00198550();
void func_002262D8();
void func_0022ED68();
void func_002313F8();
void func_002D0BF8(s32, s32, s32, s32);
void func_00309828(s32);
void func_00383DF8();
void func_005E2D00(s32);

/* Synthesized from m2c (0x0016B8F0) */
typedef struct UnkObj16B8F0_currentview
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
    char pad218[0x4];
    s32 mField21C; /* 0x21C */
    char pad220[0xBE4];
    s32 mFieldE04; /* 0xE04 */
} UnkObj16B8F0_currentview;
typedef struct UnkObj16B8F0_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj16B8F0_temp_t3;
typedef struct UnkObj16B8F0_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj16B8F0_elem;

void func_0016B8F0(s32 arg0)
{
    s32 temp_s3;
    void *temp_t3;

    temp_s3 = func_002CFD50(0xC);
    func_002D0960(0);
    if (!(currentview->flags & 0x8000))
    {
        if (((UnkObj16B8F0_currentview *)currentview)->mFieldE04 != 0)
        {
            func_00193E18(currentview->num + 0xCF, 0);
        }
        func_002D0960(1);
        func_002CFD50(0xC);
        if (((UnkObj16B8F0_currentview *)currentview)->mFieldE04 != 0)
        {
            func_00193E18(currentview->num + 0xCF, 1);
        }
        func_002313F8();
    }
    func_0022ED68();
    func_002CFD50(4);
    func_00309828(0);
    if (!(((UnkObj16B8F0_elem *)(u8 *)(&data_00628E50))->mField50 & 0x20000200))
    {
        func_0016B870();
    }
    func_0016B4E8(arg0);
    if (((UnkObj16B8F0_elem *)(u8 *)(&data_00628E50))->mField50 & 0x20000200)
    {
        func_0016B870();
    }
    func_00198550();
    if (((UnkObj16B8F0_elem *)(u8 *)(&data_00628E50))->mField50 & 0x40)
    {
        func_00383DF8();
    }
    temp_t3 = currentwindow;
    func_002D0BF8(((UnkObj16B8F0_temp_t3 *)temp_t3)->mField00, ((UnkObj16B8F0_temp_t3 *)temp_t3)->mField14, ((UnkObj16B8F0_temp_t3 *)temp_t3)->mField04, ((UnkObj16B8F0_temp_t3 *)temp_t3)->mField18);
    func_002D0960(1);
    func_002262D8();
    func_002CFD50(temp_s3);
    func_005E2D00(0);
    return;
}

extern s32 data_00646000;
extern s32 data_00646004;
void func_00176DE0(s32 *, s32, s32, s32, s32);

/* Synthesized from m2c (0x001686B8) */
typedef struct UnkObj1686B8
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    char pad18[0x18];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj1686B8;
typedef struct UnkObj1686B8_temp_s1
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
    char pad4A[0x2E];
    void *mField78; /* 0x78 */
} UnkObj1686B8_temp_s1;
typedef struct UnkObj1686B8_temp_t1_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1686B8_temp_t1_2;

void func_001686B8(UnkObj1686B8 *arg0)
{
    u32 var_t0;
    s16 temp_t2_2;
    s32 *temp_t2;
    s32 temp_t3;
    s32 var_s3;
    void **temp_t1;
    void **var_a7;
    void *temp_s1;
    void *temp_t1_2;

    var_s3 = 0;
    if (var_s3 < arg0->mField14)
    {
        do {
            int tmp2 = ((var_s3 * 0xB4));
            temp_t2 = (*(s32 **)((u8 *)((arg0->mField00 + tmp2)) + 0xB4));
            temp_s1 = (u8 *)temp_t2 - (*temp_t2 * 0xB0);
            func_00176DE0(temp_t2, data_00646000, arg0->mField30, data_00646004, arg0->mField34);
            temp_t1 = ((UnkObj1686B8_temp_s1 *)temp_s1)->mField78;
            if (temp_t1 != ((void *)0))
            {
                temp_t2_2 = (((UnkObj1686B8_temp_s1 *)temp_s1))->mField48;
                if (temp_t2_2 > 0)
                {
                    var_a7 = temp_t1;
                    var_t0 = temp_t2_2;
                    do
                    {
                        temp_t1_2 = *var_a7;
                        var_a7 = var_a7 + 1;
                        var_t0 -= 1;
                        temp_t3 = ((UnkObj1686B8_temp_t1_2 *)temp_t1_2)->mField04;
                        ((UnkObj1686B8_temp_t1_2 *)temp_t1_2)->mField04 = (s32) (temp_t3 + arg0->mField30);
                    } while (var_t0 != 0);
                }
            }
            var_s3++;
        } while (var_s3 < arg0->mField14);
    }
    return;
}

extern s32 data_00646074;
extern void * data_00646078;
extern s32 data_0064600C;
extern s32 data_00687670;
void func_00165200();
void func_00166328();
void func_0016AA98(s32);
void func_00170148();
void func_00309BD0();

/* Synthesized from m2c (0x0016AE98) */
typedef struct UnkObj16AE98_data_00646078
{
    char pad00[0xD5];
    s8 mFieldD5; /* 0xD5 */
} UnkObj16AE98_data_00646078;
typedef struct UnkObj16AE98_elem
{
    char pad00[0x16];
    s16 mField16; /* 0x16 */
    char pad18[0xB2];
    s8 mFieldCA; /* 0xCA */
    char padCB[0x4];
    s8 mFieldCF; /* 0xCF */
} UnkObj16AE98_elem;

void func_0016AE98(void)
{
    s32 i;

    func_00166328();
    func_00165200();
    func_00309BD0();
    if (data_00687670 < 0x65)
    {
        func_0016AA98(data_00687670 == 0x64);
        func_005D7F08(data_00646078, 0, 0xD6);
        ((UnkObj16AE98_data_00646078 *)data_00646078)->mFieldD5 = 1;
        for (i = 0; i < 5; i++)
        {
            ((UnkObj16AE98_elem *)(u8 *)(data_00646078 + i))->mFieldCA = 0;
        }
        for (i = 0; i < 6; i++)
        {
            ((UnkObj16AE98_elem *)(u8 *)(data_00646078 + i))->mFieldCF = 0;
        }
    }
    func_00170148();
    data_00646074 = 0;
    for (i = 0; i < data_00646060; i++)
    {
        ((UnkObj16AE98_elem *)(u8 *)(((void **)((u8 *)data_0064600C + 4))[i]))->mField16 = 0;
    }
    func_0016B0F0();
    return;
}
