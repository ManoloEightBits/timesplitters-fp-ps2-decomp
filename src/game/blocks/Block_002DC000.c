#include "common/types.h"

// Functions of 0x002DC000..0x002DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00671DF8;
extern s32 data_00671E10;
extern s32 data_00671E28;
extern s32 data_006726BC;
extern s32 data_00672DA0;
extern s32 data_00672DB0;
extern s32 data_00672E54;
extern s32 data_0076E8B4;
extern s32 gfxtag;
extern s32 data_0081DEA8;
extern s32 data_0081DEAC;

void func_002DD9E0(s32 arg0)
{
    data_006726BC = gfxtag;
    gfxtag = arg0;
}

void func_002DDA10()
{
    gfxtag = data_006726BC;
    data_006726BC = 0;
}

void func_002DE250()
{
    data_0076E8B4 = 1;
}

void func_002DE278()
{
    data_0076E8B4 = 0;
}

s32 func_002DE2F0()
{
    return data_0076E8B4;
}

void func_002DE318(s32 arg0, s32 arg1)
{
    data_0081DEA8 = arg1;
    data_0081DEAC = arg0;
}

void func_002DE4D8()
{
    data_00672DB0 = 0;
    data_00672E54 = 0;
}

void func_002DE508()
{
}

void func_002DE868()
{
    data_00672DA0 = 0;
    data_00671DF8 = data_00671E28 + 0xC;
}

s32 func_002DFBE0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = data_00671E10;
    data_00671E10 = arg0;
    return temp_v0;
}

/* Synthesized from m2c (0x002DE700) */
typedef struct UnkObj2DE700_data_00671E28
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2DE700_data_00671E28;

void func_002DE700(void)
{
    ((UnkObj2DE700_data_00671E28 *)data_00671E28)->mField00 = 0x10000000;
    ((UnkObj2DE700_data_00671E28 *)data_00671E28)->mField04 = 0xE;
    ((UnkObj2DE700_data_00671E28 *)data_00671E28)->mField08 = 0;
    data_00671DF8 = data_00671E28 + 0xC;
    data_00672DA0 = 0;
}

extern s32 * data_00672DB4;
extern void * data_00672DB8;
extern s32 data_0081DEB0;
extern char data_0081DEC0;

/* Synthesized from m2c (0x002DE528) */
typedef struct UnkObj2DE528
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2DE528;

void func_002DE528(UnkObj2DE528 *arg0, s32 arg1)
{
    data_00672DB4 = (s32 *)&data_0081DEC0;
    data_00672DB8 = &data_0081DEC0 + 0x3FF0;
    func_002DD9E0((s32)&data_0081DEC0);
    arg0->mField04 = 0;
    data_00672DB0 = (s32)arg0;
    data_0081DEB0 = data_00672E54;
    data_00672E54 = arg1;
}

/* Synthesized from m2c (0x002DE498) */
typedef struct UnkObj2DE498_temp_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2DE498_temp_t2;

void func_002DE498(void)
{
    void *temp_t2;

    temp_t2 = gfxtag;
    ((UnkObj2DE498_temp_t2 *)temp_t2)->mField00 = 0x70000000;
    ((UnkObj2DE498_temp_t2 *)temp_t2)->mField04 = 0;
    ((UnkObj2DE498_temp_t2 *)temp_t2)->mField08 = 0;
    gfxtag = temp_t2 + 0x10;
    ((UnkObj2DE498_temp_t2 *)temp_t2)->mField0C = 0;
}

void func_002DE5A8();

/* Synthesized from m2c (0x002DE668) */
void func_002DE668(void)
{
    func_002DE5A8();
    func_002DDA10();
    data_00672DB0 = 0;
    data_00672E54 = data_0081DEB0;
}

/* Synthesized from m2c (0x002DE2A0) */
void func_002DE2A0(void)
{
    if (data_0076E8B4 != 0)
    {
        func_002DE278();
        return;
    }
    func_002DE250();
    return;
}

extern s32 data_00671E0C;
extern s32 data_00672DA4;
extern s64 data_00672DA8;
s32 func_001042B0(s32);

/* Synthesized from m2c (0x002DE8A0) */
void func_002DE8A0(void)
{
    data_00671E0C = 5;
    data_00672DA4 = 0;
    data_00672DA8 = 0;
    data_00671E28 = func_001042B0(4);
    func_002DE868();
    return;
}

/* Synthesized from m2c (0x002DE750) */
void func_002DE750(void)
{
    data_00671E0C = 4;
    data_00671E28 = func_001042B0(4);
    func_002DE700();
    return;
}

/* A packet of the DMA chain (docs/BINARY.md). Only as a union do its stores stay before the one to gfxtag. */
typedef union UnkObj2DDCF8_packet
{
    struct
    {
        s16 mField00; /* 0x00 */
        char pad02[0x1];
        s8 mField03; /* 0x03 */
        s32 mField04; /* 0x04 */
        s32 mField08; /* 0x08 */
        s32 mField0C; /* 0x0C */
    } t;
    s32 w[4];
} UnkObj2DDCF8_packet;

extern s32 data_00672710;
void func_002DDBC0(s32, s32, s32, s32, s32);
void func_005E2D00(s32);

void func_002DDCF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    UnkObj2DDCF8_packet *temp_t2;

    func_005E2D00(0);
    func_002DDBC0(arg0, arg1, arg2, arg3, arg4);
    ((UnkObj2DDCF8_packet *)gfxtag)->t.mField03 = 0x30;
    temp_t2 = (UnkObj2DDCF8_packet *)gfxtag;
    temp_t2->t.mField00 = 6;
    temp_t2->t.mField04 = (s32)&data_00672710;
    temp_t2->t.mField08 = 0x11000000;
    temp_t2->t.mField0C = 0;
    gfxtag = (s32)(temp_t2 + 1);
}

extern u8 data_00671E24;

/* Synthesized from m2c (0x002DF310) */
s32 func_002DF310(u8 arg0)
{
    s32 temp_v0;

    temp_v0 = data_00671E24;
    data_00671E24 = arg0;
    return temp_v0 & 0xFF;
}

/* Synthesized from m2c (0x002DDA40) */
typedef struct UnkObj2DDA40_temp_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2DDA40_temp_t2;

void func_002DDA40(void)
{
    void *temp_t2;

    temp_t2 = gfxtag;
    ((UnkObj2DDA40_temp_t2 *)temp_t2)->mField00 = 0x60000000;
    ((UnkObj2DDA40_temp_t2 *)temp_t2)->mField04 = 0;
    *(f32 *)&((UnkObj2DDA40_temp_t2 *)temp_t2)->mField08 = 0.0f;
    *(f32 *)&((UnkObj2DDA40_temp_t2 *)temp_t2)->mField0C = 0.0f;
    gfxtag = temp_t2 + 0x10;
    func_002DDA10();
    return;
}

void func_002DDE60();

/* Synthesized from m2c (0x002DDDB8) */
typedef struct UnkObj2DDDB8_temp_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj2DDDB8_temp_t2;

void func_002DDDB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    void *temp_t2;

    func_002DDE60();
    temp_t2 = gfxtag;
    ((UnkObj2DDDB8_temp_t2 *)temp_t2)->mField00 = 0x10000000;
    ((UnkObj2DDDB8_temp_t2 *)temp_t2)->mField04 = 0;
    ((UnkObj2DDDB8_temp_t2 *)temp_t2)->mField0C = 0.0f;
    gfxtag = temp_t2 + 0x10;
    ((UnkObj2DDDB8_temp_t2 *)temp_t2)->mField08 = 0x1400006D;
    func_002DDE60(arg0, arg1, arg2, arg3, arg4);
}
