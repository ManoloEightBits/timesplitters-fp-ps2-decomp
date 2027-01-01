#include "common/types.h"

// Functions of 0x00104000..0x00107FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00104418(s32);   // 0x00104418
void func_00104668(s32);   // 0x00104668
void func_001047C0(s32);   // 0x001047C0
void func_00107D98();      // 0x00107D98
s32 sceDmaGetChan(s32);    // 0x00571968
extern char data_0077F000;
extern s32 data_0060D788;
extern s32 data_0060D78C;
extern s32 data_0060D790;
extern s32 data_0060D798;
extern s32 data_0060D79C;
extern s32 data_0060D7C8;
extern s32 data_00614DA8;
extern s32 data_00614DAC;
extern s32 data_00614DB4;
extern s32 data_00614DB8;
extern s32 data_00614DBC;
extern s32 data_00614DC0;
extern s32 restart;
extern s32 data_00775000;
extern s32 data_0077D000;
extern s32 data_0077F008;
extern s32 data_0077F040;
extern u8 data_0060D784;

void func_00104160()
{
}

void *func_00104180()
{
    return &data_00775000;
}

void *func_001041A8()
{
    return &data_0077D000;
}

s32 func_001041D0()
{
    return 0x9000;
}

s32 func_001041F0()
{
    return 0x2000;
}

void func_00104418(s32 arg0)
{
    data_0060D784 &= ~*(((s32) (arg0 + 0x8FFFF000) / 3072) + &data_0077F000);
}

void func_00104510()
{
    data_0077F008 = sceDmaGetChan(8);
    data_0077F040 = sceDmaGetChan(9);
}

void func_00104758()
{
    func_00104668(data_0060D78C);
    data_0060D78C = 0;
    data_0060D790 = 0;
    if (data_0060D788 != 0)
    {
        func_00104418(data_0060D788);
        data_0060D788 = 0;
    }
}

void func_001048B0()
{
    func_001047C0(data_0060D798);
    data_0060D798 = 0;
    data_0060D79C = 0;
}

void func_00104E40()
{
    data_0060D7C8 = 0;
}

void func_001076F8()
{
}

void func_001078D0()
{
    if (restart == 0)
    {
        data_00614DB4 = 0;
        data_00614DB8 = 0;
        data_00614DBC = 0;
        data_00614DC0 = 0;
    }
}

// name: TS2 OPM53 SCUS-97176 symtab memTick (mem/mem.c)
void memTick()
{
}

void func_00107938()
{
    func_00107D98();
}

void func_00107CD8()
{
    s32 temp_t3;

    temp_t3 = data_00614DB8 - data_00614DC0;
    data_00614DC0 = data_00614DB8;
    data_00614DBC += temp_t3;
}

s32 func_00107D20()
{
    return data_00614DBC;
}

s32 func_00107D48()
{
    return data_00614DAC - data_00614DA8;
}

void func_00107D78()
{
}

s32 func_00107FB0()
{
    return 0x28F0C0;
}

s32 func_00107FD8()
{
    return 0x131800;
}

/* Synthesized from m2c (0x00104558) */
void func_00104558(void)
{
    func_00104758();
    func_001048B0();
}

s32 func_001057A8(s32);
s8 *func_001056D8(s8 *arg0);

/* Synthesized from m2c (0x00105AD0) */
s32 func_00105AD0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_001056D8(arg0);
    if (temp_v0 != 0)
    {
        return func_001057A8(temp_v0 + 2);
    }
    return -1;
}

extern s32 data_00614DD0;
s32 func_00108190();

/* Synthesized from m2c (0x00107960) */
void func_00107960(void)
{
    data_00614DD0 = func_00108190();
}

/* Synthesized from m2c (0x00107998) */
s32 func_00107998(void)
{
    return data_00614DD0 != func_00108190();
}

extern s32 * data_0060D7BC;
extern s32 data_0060D7C0;

/* Synthesized from m2c (0x00104B28) */
s32 *func_00104B28(s32 arg0)
{
    if (data_0060D7C0 != 0)
    {
        if (arg0 >= 0xD2C)
        {
            return ((s32 **)data_0060D7C0)[arg0 - 0xD2C];
        }
        if (arg0 == 0)
        {
            return (s32 *)"";
        }
        if (data_0060D7C8 != 0)
        {
            return ((s32 **)data_0060D7C8)[arg0];
        }
    }
    return (s32 *)data_0060D7BC;
}

s32 func_0057BDB0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00104068) */
void func_00104068(void)
{
    func_0057BDB0(0x2F, 0x6000, 0x6FFF8000, ((u32) &data_00775000 >> 6) | 0x1F, ((u32) ((u8 *)&data_00775000 + 0x4000) >> 6) | 0x1F);
    return;
}

extern s32 data_0060D794;
extern char data_0077F010;
void func_00104210(void);
void func_00571E38(void *, s32, s32);

/* Synthesized from m2c (0x00104588) */
typedef struct UnkObj104588_data_0077F008
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj104588_data_0077F008;
typedef struct UnkObj104588_temp_t2_2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj104588_temp_t2_2;

s32 func_00104588(s32 arg0, s32 *arg1, s32 arg2)
{
    s32 temp_s0;
    s32 temp_s4;
    void *temp_t2_2;

    temp_s4 = *arg1;
    temp_s0 = data_0060D78C + 1;
    data_0060D78C = temp_s0;
    if (data_0060D794 > 0)
    {
        func_00104210();
    }
    if (data_0060D794 == 0)
    {
        ((UnkObj104588_data_0077F008 *)data_0077F008)->mField80 = temp_s4;
        func_00571E38(data_0077F008, arg0, arg2 >> 4);
    }
    else
    {
        temp_t2_2 = ((temp_s0 & 3) * 0xC) + &data_0077F010;
        ((UnkObj104588_temp_t2_2 *)temp_t2_2)->mField00 = arg0;
        ((UnkObj104588_temp_t2_2 *)temp_t2_2)->mField04 = temp_s4;
        ((UnkObj104588_temp_t2_2 *)temp_t2_2)->mField08 = (s32) (arg2 >> 4);
    }
    data_0060D794 += 1;
    return temp_s0;
}

extern s32 data_0077F004;

/* Synthesized from m2c (0x00104478) */
typedef struct UnkObj104478_elem
{
    s32 mField00; /* 0x00 */
} UnkObj104478_elem;

void func_00104478(s32 arg0, s32 arg1)
{
    s32 temp_a0;

    if (((UnkObj104478_elem *)(u8 *)(&data_0060D788))->mField00 != 0)
    {
        func_00104418(((UnkObj104478_elem *)(u8 *)(&data_0060D788))->mField00);
        ((UnkObj104478_elem *)(u8 *)(&data_0060D788))->mField00 = arg0;
        temp_a0 = data_0077F004;
        data_0077F004 = arg1;
        func_00104668(temp_a0);
        return;
    }
    (*(s32 *)((u8 *)&data_0060D788)) = arg0;
    data_0077F004 = arg1;
}

/* Synthesized from m2c (0x00105500) */
typedef struct UnkObj105500
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj105500;

s32 func_00105500(UnkObj105500 *arg0)
{
    s32 temp_t2;

    temp_t2 = arg0->mField00;
    if (!(temp_t2 == 0x23) || (arg0->mField01 != temp_t2))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x00105540) */
typedef struct UnkObj105540
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj105540;

s32 func_00105540(UnkObj105540 *arg0)
{
    s32 temp_t2;

    temp_t2 = arg0->mField00;
    if (!(temp_t2 == 0x7B) || (arg0->mField01 != temp_t2))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x00105580) */
typedef struct UnkObj105580
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj105580;

s32 func_00105580(UnkObj105580 *arg0)
{
    s32 temp_t2;

    temp_t2 = arg0->mField00;
    if (!(temp_t2 == 0x7D) || (arg0->mField01 != temp_t2))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x001055C0) */
typedef struct UnkObj1055C0
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj1055C0;

s32 func_001055C0(UnkObj1055C0 *arg0)
{
    s32 temp_t2;

    temp_t2 = arg0->mField00;
    if (!(temp_t2 == 0x2F) || (arg0->mField01 != temp_t2))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x00105600) */
typedef struct UnkObj105600
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj105600;

s32 func_00105600(UnkObj105600 *arg0)
{
    if (!(arg0->mField00 == 0x2F) || (arg0->mField01 != 0x2A))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x00105640) */
typedef struct UnkObj105640
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj105640;

s32 func_00105640(UnkObj105640 *arg0)
{
    if (!(arg0->mField00 == 0x2A) || (arg0->mField01 != 0x2F))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x00105680) */
typedef struct UnkObj105680
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
    s8 mField02; /* 0x02 */
    s8 mField03; /* 0x03 */
} UnkObj105680;

s32 func_00105680(UnkObj105680 *arg0)
{
    s8 temp_t2;
    s8 temp_t2_2;
    temp_t2 = arg0->mField00;
    if ((temp_t2 == 0x3C) && (arg0->mField01 == temp_t2))
    {
        temp_t2_2 = arg0->mField02;
        if (temp_t2_2 == 0x3E)
        {
            if (arg0->mField03 == temp_t2_2)
            {
                return 1;
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x00106048) */
s32 func_00106048(s32 arg0)
{
    s32 t = arg0 + 2;
    if (func_00105500(arg0) != 0)
    {
        if (func_001057A8(t) == 8 || func_001057A8(t) == 9 || func_001057A8(t) == 0xA)
            return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x00107C90) */
void memFree(void *arg0)
{
    s32 temp_t1;

    temp_t1 = (*(s32 *)((u8 *)arg0 - 0x8));
    data_00614DC0 = data_00614DC0 + temp_t1 + 0x10;
    data_00614DBC = data_00614DBC + temp_t1 + 0x10;
}

extern s32 data_00614DDC;
extern s32 data_00614DE0;
extern s32 data_00628F38;
extern s32 data_00614DC8;
extern s32 data_00628EE8;
extern s32 lvlevelnum;
void func_00108050();
void func_001081B8();
void func_004F02C0();
void func_00531540();
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00107718) */
typedef struct UnkObj107718_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x48];
    s8 mField4C; /* 0x4C */
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
    char pad54[0x4D74];
    s32 mField4DC8; /* 0x4DC8 */
} UnkObj107718_elem;

void func_00107718(void)
{
    s32 was = data_00614DC8;
    s32 end;
    s32 used;
    s32 size;

    if (((UnkObj107718_elem *)&data_00628EE8)->mField4C == 0x65)
    {
        data_00614DC8 = 1;
    }
    else if (((UnkObj107718_elem *)&data_00628EE8)->mField4D == 0xA)
    {
        data_00614DC8 = (((UnkObj107718_elem *)&data_00628EE8)->mField50 & 0x40) ? was : 0;
    }
    data_00614DB4 = data_00614DDC + 0xA8400;
    used = data_00614DC8 ? 0x1C2400 : 0;
    if (((UnkObj107718_elem *)&data_00628EE8)->mField4C == 0x65)
    {
        used += func_00107FB0();
    }
    end = data_00614DDC + data_00614DE0;
    data_00614DB8 = (((UnkObj107718_elem *)&data_00628EE8)->mField50 & 0x40) ? end - (used + func_00107FD8()) : end - used;
    if (data_00628F38 & 0x40)
    {
        func_001081B8();
    }
    size = data_00614DB8 - data_00614DB4;
    data_00614DBC = size;
    func_005D7F08(data_00614DB4, 0, size);
    data_00614DC0 = data_00614DB8;
    if (lvlevelnum != 0x65)
    {
        func_00531540();
    }
    func_001076F8();
    if (was == 0 && data_00614DC8 != 0)
    {
        ((s32 (*)())func_00108050)();
        func_004F02C0();
    }
    func_00107960();
    return;
}

/* Synthesized from m2c (0x001056D8) */
s8 *func_001056D8(s8 *arg0)
{
    s32 i;
    s8 *at;

    for (i = 0; at = arg0 + i, i++, func_00105500(at) == 0;)
    {
        if (*at == 0)
        {
            return NULL;
        }
    }
    return at;
}


/* Synthesized from m2c (0x001040C0) */
void func_001040C0(void)
{
    u32 *p;
    u32 *e;

    p = (u32 *)&data_00775000;
    e = (u32 *)((u8 *)&data_00775000 + 0x9000);
    while (p < e)
    {
        *p++ = 0x494E4954;
    }
    p = (u32 *)&data_0077D000;
    e = (u32 *)((u8 *)&data_0077D000 + 0x2000);
    while (p < e)
    {
        *p++ = 0x494E4954;
    }
}

s32 func_00571F38(void *, s32, s32);

/* Synthesized from m2c (0x00104210) */
typedef struct UnkObj104210_data_0077F008
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj104210_data_0077F008;
typedef struct UnkObj104210_word
{
    s32 at;
} UnkObj104210_word;
typedef struct UnkObj104210_temp_t2_2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj104210_temp_t2_2;

void func_00104210(void)
{
    s32 left;
    UnkObj104210_temp_t2_2 *e;
    u8 *frame;

    if (func_00571F38(data_0077F008, 1, 0) != 0)
    {
        return;
    }
    frame = (u8 *)data_0060D790;
    ((UnkObj104210_word *)&data_0060D790)->at += 1;
    data_0060D794 = left = ((UnkObj104210_word *)&data_0060D794)->at - 1;
    if (left <= 0)
    {
        return;
    }
    e = (UnkObj104210_temp_t2_2 *)((((s32)(frame + 2) & 3) * 0xC) + &data_0077F010);
    *(void **)&((UnkObj104210_data_0077F008 *)data_0077F008)->mField80 = (void *)e->mField04;
    func_00571E38(data_0077F008, e->mField00, e->mField08);
    return;
}
