#include "common/types.h"

// Functions of 0x002BC000..0x002BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0010DFC8(s32);            // 0x0010DFC8
void func_002BCD38(void);              // 0x002BCD38
void func_002BE650(s32 arg0);           // 0x002BE650
s32 func_002BEBF8(void);               // 0x002BEBF8
s32 func_004F5550();               // 0x004F5550
void func_005D7E04(s32, s32, s32); // 0x005D7E04
extern s32 data_0066EB94;
extern s32 data_0066EB98;
extern s32 data_0066EB9C;
extern s32 lvlevelnum;
extern s32 data_006B3CD0;

void func_002BCEE0()
{
    func_002BCD38();
}

void func_002BCF08()
{
    func_005D7E04(data_0066EB94, data_0066EB9C, data_0066EB98);
}

void func_002BE7C0()
{
    func_002BE650(0);
}

s32 func_002BF088(s32 arg0)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    temp_v0 = func_002BEBF8();
    if (temp_v0 > 0)
    {
loop_1:
        temp_v0_2 = func_0010DFC8(var_s0);
        var_s0 += 1;
        if (((temp_v0_2 >> 2) != arg0) || (var_v0 = 1, ((temp_v0_2 & 3) <= 0)))
        {
            if (var_s0 >= temp_v0)
            {
                goto block_4;
            }
            goto loop_1;
        }
    }
    else
    {
block_4:
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_002BF270()
{
    s32 var_v0;

    if (data_006B3CD0 >= 2)
    {
        if ((func_004F5550() == 0) || (var_v0 = 0x9C40, (lvlevelnum != 0x65)))
        {
            goto block_4;
        }
    }
    else
    {
block_4:
        var_v0 = 0xEA60;
    }
    return var_v0;
}

s32 func_002BF2D8(s32, s32);
s32 func_002BF550(s32, s32);
typedef struct UnkObj2BF8A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2BF8A8;
void func_002BF8A8(UnkObj2BF8A8 *arg0)
{
    if (func_002BF2D8(0x08000000, -1) == -1)
    {
        arg0->mField00 = func_002BF550(0x08000000, 0);
        arg0->mField04 = func_002BF550(0x08000000, 0);
    }
}

extern char data_0066EE80;
void func_0057ECA0(s32, s32, void *);

/* Synthesized from m2c (0x002BE5E8) */
typedef struct UnkObj2BE5E8_temp_t1
{
    char pad00[0x100];
    s32 mField100; /* 0x100 */
    s32 mField104; /* 0x104 */
} UnkObj2BE5E8_temp_t1;

void func_002BE5E8(s32 arg0)
{
    s32 var_t2;
    s8 *var_t3;
    void *temp_t1;

    var_t2 = 5;
    temp_t1 = (arg0 * 0x140) + &data_0066EE80;
    var_t3 = temp_t1 + 0x11C;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 += 1;
    } while (var_t2 >= 0);
    func_0057ECA0(((UnkObj2BE5E8_temp_t1 *)temp_t1)->mField100, ((UnkObj2BE5E8_temp_t1 *)temp_t1)->mField104, temp_t1);
}

extern s32 data_00815390;
struct UnkObj2BD800_arg1;
struct UnkObj2BD800_arg2;
void func_002BD800(s32 arg0, struct UnkObj2BD800_arg1 *arg1, struct UnkObj2BD800_arg2 *arg2);

/* Synthesized from m2c (0x002BE458) */
void func_002BE458(void)
{
    func_002BD800("host0:testtex.raw.gz", 0x01B13370, &data_00815390);
}

extern s32 data_0066EE40;
s32 scePadGetSlotMax(s32);

/* Synthesized from m2c (0x002BF030) */
typedef struct UnkObj2BF030_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2BF030_elem;

void func_002BF030(void)
{
    ((UnkObj2BF030_elem *)(u8 *)(&data_0066EE40))->mField00 = scePadGetSlotMax(0);
    ((UnkObj2BF030_elem *)(u8 *)(&data_0066EE40))->mField04 = scePadGetSlotMax(1);
}

extern s32 data_00617678;
extern u16 data_006176A0;

/* Synthesized from m2c (0x002BF168) */
typedef struct UnkObj2BF168_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2BF168_elem;

s32 func_002BF168(void)
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_006176A0 != 0) || (((UnkObj2BF168_elem *)(u8 *)(&data_00617678))->mField00 != 0) || (((UnkObj2BF168_elem *)(u8 *)(&data_00617678))->mField04 != 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002BEFB8) */
s32 func_002BEFB8(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_0066EE40);
}

extern s32 data_0066EB88;
void func_002BCA58(s32);
void sceSifInitRpc(s32);
void sceFsReset();
s32 func_0057BA08();
s32 sceSifRebootIop(const char *);
void func_005C6C88(s32);
void func_005C7188(s32);
void func_005C77C8(s32);

/* Synthesized from m2c (0x002BCCA8) */
void func_002BCCA8(void)
{
    do
    {

    } while (sceSifRebootIop("cdrom0:\\MODULES\\DNAS300.IMG;1") == 0);
    do
    {

    } while (func_0057BA08() == 0);
    sceSifInitRpc(0);
    func_005C6C88(0);
    func_005C77C8((data_0066EB88 != 0) ? 2 : 1);
    sceFsReset();
    func_005C7188(0);
    func_002BCA58(1);
}

void *func_003960C0();

/* Synthesized from m2c (0x002BC9B8) */
typedef struct UnkObj2BC9B8_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2BC9B8_temp_v0;
typedef struct UnkObj2BC9B8_elem
{
    char pad00[0x114];
    s32 mField114; /* 0x114 */
} UnkObj2BC9B8_elem;

void func_002BC9B8(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0();
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj2BC9B8_elem *)(u8 *)(((UnkObj2BC9B8_temp_v0 *)temp_v0)->mField7C))->mField114 = 1;
    }
}

/* Synthesized from m2c (0x002BF238) */
s32 func_002BF238(void)
{
    return (!(lvlevelnum != 0x65)) ? 0x1A000 : 0x1000;
}

extern char data_008155E0;

/* Synthesized from m2c (0x002BF910) */
void func_002BF910(s32 arg0)
{
    *(s32 *)((arg0 * 4) + (u8 *)&data_008155E0) = 0;
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
void func_002BD428(s32, void *, s32);
s32 func_005DABB8();

/* Synthesized from m2c (0x002BD800) */
typedef struct UnkObj2BD800_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2BD800_arg1;
typedef struct UnkObj2BD800_arg2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    void *mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj2BD800_arg2;

void func_002BD800(s32 arg0, UnkObj2BD800_arg1 *arg1, UnkObj2BD800_arg2 *arg2)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_t2;
    s32 temp_t3;

    temp_s0 = data_0066EBAC * data_0066EBB0 * 0xC;
    temp_s0_2 = temp_s0 >> 8;
    func_002BD428(arg0, arg1, func_005DABB8(arg0, ".gz"));
    temp_t3 = arg1->mField08;
    arg2->mField08 = (void *) (((u8 *)arg1) + 0x410);
    arg2->mField00 = temp_t3;
    arg2->mField0C = (void *) (((u8 *)arg1) + 0x10);
    temp_t2 = arg1->mField0C;
    arg2->mField10 = temp_s0_2;
    arg2->mField04 = temp_t2;
    arg2->mField14 = (s32) (temp_s0_2 + ((s32) (temp_t3 * temp_t2) >> 8));
}

extern s32 data_00628EA0;
s32 netGetNumLocalPlayers();
s32 func_0044B7A0();
extern s32 lvnumplayers;

/* Synthesized from m2c (0x002BEBF8) */
s32 func_002BEBF8(void)
{
    s32 var_s0;
    s32 var_v0;

    if (lvlevelnum < 0x65)
    {
        if (!(data_00628EA0 & 0x20000000))
        {
            if (func_004F5550() != 0)
            {
                var_s0 = netGetNumLocalPlayers();
            }
            else
            {
                var_s0 = lvnumplayers;
            }
        }
        else
        {
            goto block_12;
        }
    }
    else
    {
block_12:
        var_s0 = data_006B3CD0;
    }
    if (func_0044B7A0() == 0)
    {
        if ((lvlevelnum == 0x65) || (var_v0 = var_s0, (lvlevelnum == 0x67)))
        {
            var_s0 = 1;
            goto block_8;
        }
    }
    else
    {
block_8:
        var_v0 = var_s0;
    }
    return var_v0;
}

extern s32 data_0066EBF0;
extern s32 data_0066EC00;
void func_002BDDB8(s32, s32, s32, s32, s32, s32, s32, s32, s32, void *);
void func_002BE0A0(s32, s32, s32, s32, s32);
void func_002BE260();
void sceGsSwapDBuff(void *, s32);
s32 sceGsSyncV(s32);
void FlushCache(s32);

/* Synthesized from m2c (0x002BE498) */
typedef struct UnkObj2BE498_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2BE498_elem;

void func_002BE498(void)
{
    s32 var_s2;

    do
    {
    } while (sceGsSyncV(0) == 1);
    var_s2 = 0;
    do
    {
        func_002BE260();
        func_002BDDB8(0, 0, data_0066EBAC, data_0066EBB0, 0, 0, ((UnkObj2BE498_elem *)(u8 *)(&data_00815390))->mField00, ((UnkObj2BE498_elem *)(u8 *)(&data_00815390))->mField04, 0x7F7F7F7F, &data_00815390);
        func_002BE0A0(0x64, 0x64, 0xC8, 0xC8, 0x7F12437F);
        func_002BE0A0(0x96, 0x96, 0xFA, 0xFA, 0x3F72434F);
        do
        {
        } while (sceGsSyncV(0) == data_0066EBF0);
        var_s2 += 1;
        FlushCache(0);
        sceGsSwapDBuff(&data_0066EC00, data_0066EBF0);
        data_0066EBF0 = 1 - data_0066EBF0;
    } while (var_s2 < 2);
}

/* Synthesized from m2c (0x002BF1B8) */
s32 func_002BF1B8(s32 arg0)
{
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s2 = arg0;
loop_1:
    var_s1 = 0x5010;
    var_s0 = 0;
loop_2:
    if (var_s0 != var_s2)
    {
        if (var_s0 < 2)
        {
            var_s1 += func_002BF238();
        }
        else
        {
            var_s1 += 0x1000;
        }
        var_s0 += 1;
        if (var_s0 >= 9)
        {
            var_s2 = 2;
            goto loop_1;
        }
        goto loop_2;
    }
    return var_s1;
}

extern s32 data_00814EE8;
extern s32 data_00814FB8;
void func_002219C0(f32, f32);
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_002219F0(f32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221D78(s32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F10(f32);

/* Synthesized from m2c (0x002BC7D8) */
void func_002BC7D8(void)
{
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;

    temp_f22 = 1.0f;
    func_00221B20(&data_00814EE8, 0, 0, 1, 0x324, 0, 0.5f, temp_f22);
    temp_f21 = 0.1f;
    temp_f23 = 5.0f;
    func_00221C60(0xFFA01000, 0x202020FF, 0x101010FF, temp_f22, 0.0f, 0.0f, 0.4f);
    func_00221D78(0x7F, 0.3f);
    func_00221E18(1.8e+02f, 3.6e+02f, temp_f21, temp_f21);
    func_00221ED8(1.4f, 0.75f, -0.4f, 0.0f);
    func_00221DA8(0.25f, 0.05f, 0.9f, temp_f21, temp_f22, 3.0f);
    func_00221F10(1e+02f);
    func_002217F0(&data_00814FB8, &data_00814EE8, 0, 0, 6.0f, 0.0f, temp_f21);
    func_002219F0(temp_f23, 0.0f, 1.5e+02f, 0.0f);
    func_002219C0(temp_f23, 0.0f);
}

extern s32 data_0066EBA0;
extern s32 data_0066EBC4;
extern s32 data_0066EBC8;
extern s32 data_0066EBA4;
extern s32 data_0066EBA8;
void func_002BD6E0(s32, s32, s32, s32, s32, s32, s32);
void clearvram(s32, s32, s32, s32);
void sceGsResetGraph(s32, s32, s32, s32);
void sceGsResetPath();
s32 sceDmaGetChan(s32);
void sceDmaReset(s32);
s32 func_005C7650();
void func_005D81E8(const char *);
extern s32 data_0071D658;

/* Synthesized from m2c (0x002BCD38) */
typedef struct UnkObj2BCD38_elem
{
    s32 mField00; /* 0x00 */
} UnkObj2BCD38_elem;

void func_002BCD38(void)
{
    s32 temp_v0;

    if (data_0066EBA0 == 0)
    {
        data_0066EBA8 = 0x32;
        ((UnkObj2BCD38_elem *)(u8 *)(&data_0066EBA4))->mField00 = 1;
        data_0066EBB0 = 0x200;
    }
    else
    {
        (*(s32 *)((u8 *)&data_0066EBA4)) = 0;
        data_0066EBA8 = 0x3C;
        data_0066EBB0 = 0x1C0;
    }
    data_0066EBAC = 0x200;
    sceSifInitRpc(0);
    func_005C6C88(0);
    temp_v0 = func_005C7650();
    switch (temp_v0)                                /* irregular */
    {
    case 20:
        func_005D81E8("on dvd");
        data_0066EB88 = 1;
        break;
    default:
        func_005D81E8((s32 *)&data_0071D658);
        break;
    case 18:
        func_005D81E8("on cd");
        data_0066EB88 = 0;
        break;
    }
    func_005C77C8((data_0066EB88 != 0) ? 2 : 1);
    func_002BCCA8();
    sceGsResetPath();
    sceDmaReset(1);
    data_0066EBC4 = sceDmaGetChan(1);
    data_0066EBC8 = sceDmaGetChan(8);
    sceGsResetGraph(0, 1, (!(((UnkObj2BCD38_elem *)(u8 *)(&data_0066EBA4))->mField00 == 0)) ? 3 : 2, 0);
    clearvram(0, 0, 0, 0);
    func_002BD6E0(0, data_0066EBAC, data_0066EBB0, 2, 0x30, 0, 0);
}

extern s32 data_00617684;
extern char data_006176A8;
extern char data_006176E8;
extern s32 data_0066F880;
s32 func_002BF110(s32);

/* Synthesized from m2c (0x002BECB0) */
typedef struct UnkObj2BECB0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x100];
    s32 mField108; /* 0x108 */
} UnkObj2BECB0_elem;

void func_002BECB0(void)
{
    s32 *temp_s0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_3;
    s32 temp_t0;
    s32 var_s6;
    s32 temp_v0_5;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s3;
    s8 var_s4;
    u32 temp_t3_2;

    var_s4 = 0;
    var_s6 = 0;
    if (data_0066F880 == 0)
    {
        ((UnkObj2BECB0_elem *)(u8 *)(&data_0066EE40))->mField00 = scePadGetSlotMax(0);
        goto block_2;
    }
    if (data_0066F880 == 0x3C)
    {
        ((UnkObj2BECB0_elem *)(u8 *)(&data_0066EE40))->mField04 = scePadGetSlotMax(1);
block_2:
    }
    var_s0 = 0;
    data_0066F880 = (s32) (data_0066F880 + 1) % 120;
    temp_v0 = func_002BEBF8();
    if (temp_v0 > 0)
    {
        do
        {
            temp_v0_2 = func_0010DFC8(var_s0);
            var_s0 += 1;
            var_s4 = (((UnkObj2BECB0_elem *)(u8 *)(((temp_v0_2 * 0x140) + &data_0066EE80)))->mField108 == 0) ? 1 : var_s4;
        } while (var_s0 < temp_v0);
    }
    for (var_s3 = 0; var_s3 < 2; var_s3++)
    {
        if (var_s4 || (*(s32 *)((var_s3 * 4) + (u8 *)&data_00617678) != 0))
        {
            temp_s0_2 = (var_s3 * 4) + (u8 *)&data_00617678;
            temp_s1 = *temp_s0_2;
            temp_v0_3 = func_002BF110(var_s3);
            *temp_s0_2 = temp_v0_3;
            if (temp_s1 != temp_v0_3)
            {
                for (var_s0_2 = 0; var_s0_2 < temp_v0; var_s0_2++)
                {
                    temp_v0_4 = func_0010DFC8(var_s0_2);
                    if ((temp_v0_4 >> 2) == var_s3)
                    {
                        *(s32 *)((temp_v0_4 * 4) + &data_006176E8) = data_0066EBA8;
                    }
                }
            }
        }
    }
    var_s0_3 = 0;
    if (temp_v0 > 0)
    {
        do
        {
            temp_v0_5 = func_0010DFC8(var_s0_3);
            char *tmp1 = ((temp_v0_5 * 0x140) + &data_0066EE80);
            temp_t0 = 1 << temp_v0_5;
            var_s6 |= temp_t0;
            if (!((UnkObj2BECB0_elem *)(u8 *)tmp1)->mField108)
            {
                if ((*(s32 *)(((temp_v0_5 >> 2) * 4) + (u8 *)&data_00617678) == 0) && (*(s32 *)((temp_v0_5 * 4) + &data_006176E8) == 0))
                {
                    data_00617684 |= temp_t0;
                }
            }
            else if ((((s32) data_006176A0 >> temp_v0_5) & 1) && (6 == ((UnkObj2BECB0_elem *)(u8 *)tmp1)->mField108))
            {
                s32 temp_t3 = temp_v0_5 * 4;
                if (!(*(s32 *)(temp_t3 + &data_006176A8) & 0x40))
                {
                    if (lvlevelnum == 0x67)
                    {
                        goto block_32;
                    }
                }
                else
                {
block_32:
                    temp_t3_2 = data_0066EBA8;
                    data_006176A0 &= ~temp_t0;
                    *(s32 *)(temp_t3 + &data_006176E8) = (s32) (temp_t3_2 + (temp_t3_2 >> 0x1F)) >> 1;
                }
            }
            var_s0_3 += 1;
        } while (var_s0_3 < temp_v0);
    }
    data_006176A0 = (data_006176A0 | (u16) data_00617684) & var_s6;
    if (lvlevelnum == 0x67)
    {
        data_006176A0 = 0;
    }
    return;
}

s32 func_00396398(s32, void **, s32);

/* Synthesized from m2c (0x002BC9F8) */
typedef struct UnkObj2BC9F8_temp_t2
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0xDC];
    s32 mField114; /* 0x114 */
} UnkObj2BC9F8_temp_t2;

void func_002BC9F8(s32 arg0)
{
    void *found[4];
    s32 i;
    s32 n = func_00396398(arg0, found, 4);

    for (i = 0; i < n; i++)
    {
        UnkObj2BC9F8_temp_t2 *obj = *(void **)((u8 *)found[i] + 0x7C);
        obj->mField114 = 1;
        obj->mField34 = 2;
    }
}

void func_0010F3D8(s32, s32);
s32 func_0057E848(s32);
void func_00580000();
void func_00580120(s32);
s32 func_005802E0(s32);

/* Synthesized from m2c (0x002BE650) */
typedef struct UnkObj2BE650_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2BE650_elem;

void func_002BE650(s32 arg0)
{
    s32 *var_t3;
    s32 var_s0;

    if (arg0 == 0)
    {
        data_006176A0 = 0;
        UnkObj2BE650_elem *first = ((UnkObj2BE650_elem *)(u8 *)(&data_00617678));
        *(f32 *)&first->mField00 = 0.0f;
        *(f32 *)&first->mField04 = 0.0f;
        var_s0 = 0;
        while (var_s0 < 8)
        {
            ((struct { s32 v; } *)&data_006176E8)[var_s0].v = 0;
            var_s0++;
        }
    }
    var_s0 = 0;
    func_00580000();
    func_00580120(0);
    func_00580120(1);
    func_00580120(2);
    func_00580120(3);
    func_0057E848(0);
    do
    {
        func_002BE5E8(var_s0);
        var_s0 += 1;
    } while (var_s0 < 8);
    if (arg0 == 0)
    {
        if (func_005802E0(0) != 0)
        {
            ((UnkObj2BE650_elem *)(u8 *)(&data_0066EE40))->mField00 = scePadGetSlotMax(0);
        }
        else
        {
            ((UnkObj2BE650_elem *)(u8 *)(&data_0066EE40))->mField00 = 1;
        }
        if (func_005802E0(1) != 0)
        {
            ((UnkObj2BE650_elem *)(u8 *)(&data_0066EE40))->mField04 = scePadGetSlotMax(1);
        }
        else
        {
            ((UnkObj2BE650_elem *)(u8 *)(((u8 *)&data_0066EE40)))->mField04 = 1;
        }
        func_0010F3D8(0, 0);
        func_0010F3D8(1, 4);
        func_0010F3D8(2, 4);
        func_0010F3D8(3, 0);
    }
}

extern char data_00815420;
extern s32 data_008156A0;
s32 func_002C0388(s32, f32);
void func_002C3DD8(s32, s32);

/* Synthesized from m2c (0x002BF7E8) */
typedef struct UnkObj2BF7E8_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj2BF7E8_var_s0;
typedef struct UnkObj2BF7E8_var_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj2BF7E8_var_t2;

void func_002BF7E8(void)
{
    void *tmp1 = &data_00815420;
    s32 *var_s0;
    s32 temp_t3;
    s32 var_s1;
    void *var_t2;

    var_s1 = 7;
    var_t2 = tmp1 + 4;
    do
    {
        var_s1 -= 1;
        ((UnkObj2BF7E8_var_t2 *)var_t2)->mField10 = (s32) (((UnkObj2BF7E8_var_t2 *)var_t2)->mField10 & ~0x40);
        var_t2 += 0x38;
    } while (var_s1 >= 0);
    var_s1 = 0;
    var_s0 = &data_008156A0;
    do
    {
        temp_t3 = ((UnkObj2BF7E8_var_s0 *)var_s0)->mField10;
        if (temp_t3 & 0x40)
        {
            ((UnkObj2BF7E8_var_s0 *)var_s0)->mField10 = (s32) (temp_t3 & ~0x40);
            func_002C3DD8(var_s1, func_002C0388(((UnkObj2BF7E8_var_s0 *)var_s0)->mField00, ((UnkObj2BF7E8_var_s0 *)var_s0)->mField14));
        }
        var_s1 += 1;
        var_s0 += 12;
    } while (var_s1 < 0x30);
}

extern s32 data_0061772C;
s32 func_002C4E58(s32);

/* Synthesized from m2c (0x002BF6B8) */
typedef struct UnkObj2BF6B8_var_s2
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
} UnkObj2BF6B8_var_s2;
typedef struct UnkObj2BF6B8_var_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    char pad18[0x1C];
    s32 mField34; /* 0x34 */
} UnkObj2BF6B8_var_t1;
typedef struct UnkObj2BF6B8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2BF6B8_elem;

void func_002BF6B8(void)
{
    s32 *var_s2;
    s32 *var_t1;
    s32 *var_s1;
    s32 var_s0;

    var_t1 = &data_00815420;
    for (var_s0 = 0; var_s0 < 0x8; var_s0++)
    {
        if ((((UnkObj2BF6B8_var_t1 *)var_t1)->mField34) && !(((UnkObj2BF6B8_elem *)(u8 *)(((((UnkObj2BF6B8_var_t1 *)var_t1)->mField04 * 0x14) + data_0061772C)))->mField08 & 0x800))
        {
            ((UnkObj2BF6B8_var_t1 *)var_t1)->mField14 = (s32) (((UnkObj2BF6B8_var_t1 *)var_t1)->mField14 | 0x40);
        }
        var_t1 += 14;
    }
    var_s2 = &data_008156A0;
    var_s1 = &data_008155E0;
    var_s0 = 0;
    do
    {
        if (!(*var_s1 & 0x08000000) && (func_002C4E58(var_s0)) && !(((UnkObj2BF6B8_elem *)(u8 *)(((((UnkObj2BF6B8_var_s2 *)var_s2)->mField00 * 0x14) + data_0061772C)))->mField08 & 0x800))
        {
            ((UnkObj2BF6B8_var_s2 *)var_s2)->mField10 = (s32) (((UnkObj2BF6B8_var_s2 *)var_s2)->mField10 | 0x40);
            func_002C3DD8(var_s0, 0);
        }
        var_s2 += 12;
        var_s1 += 1;
        var_s0 += 1;
    } while (var_s0 < 0x30);
}

s32 func_0057FCE8();

/* Synthesized from m2c (0x002BEFE8) */
void func_002BEFE8(s32 arg0)
{
    s32 *slot = &((s32 *)&data_0066EE40)[arg0];

    *slot = func_0057FCE8();
}
