#ifndef TSFP_GAME_UNK_006C3E60_H
#define TSFP_GAME_UNK_006C3E60_H

#include "common/types.h"

typedef struct UnkObj6C3E60_E4
{
    u8 pad00[0x2C];
    s32 mField2C;
    u8 pad30[0x8];
    s32 mField38;
    u8 pad3C[0x8];
    s32 mField44;
    u8 pad48[0x14];
    s32 mField5C;
    s32 mField60;
    s32 mField64;
    void *mField68;
    u8 pad6C[0x78];
} UnkObj6C3E60_E4;

typedef struct UnkObj6C3E60_220
{
    u8 pad00[0x50];
    s32 mField50;
    u8 pad54[0x34];
    s32 mField88;
    u8 pad8C[0x194];
} UnkObj6C3E60_220;

typedef struct UnkObj6C3E60_B4
{
    u8 pad00[0xB4];
} UnkObj6C3E60_B4;

/* The state of one part of the game (code 0x00480000 to 0x004D0000), 0x11948 bytes: func_0048C728 allocates and clears
   it. It holds counts, each followed by its array; the lengths are what fits between one count and the next. */
typedef struct UnkObj6C3E60
{
    s32 mField0;
    u8 pad4[0x1FC];
    s32 mField200;
    s32 mField204;
    s32 mField208;
    s32 mField20C;
    u16 mField210;
    u8 pad212[0x2];
    s32 mField214;
    s32 mField218;
    s32 mField21C;
    s32 mField220;
    u8 mField224;
    u8 pad225[0x3];
    s32 mField228;
    f32 mField22C;
    s32 mField230;
    s32 mField234;
    s32 mField238;
    s32 mField23C;
    s32 mField240;
    s32 mField244;
    s32 mField248;
    s32 mField24C;
    u8 pad250[0x4];
    s32 mField254;
    u8 pad258[0x4];
    s32 mField25C;
    u8 pad260[0x4];
    s32 mField264;
    s32 mField268;
    s32 mField26C;
    f32 mField270;
    f32 mField274;
    s32 mField278;
    s32 mField27C;
    s32 mField280;                 /* how many of the next array are in use */
    UnkObj6C3E60_E4 mField284[50];
    u8 pad2F0C[0x4];
    s16 mField2F10;
    u16 mField2F12;
    u8 pad2F14[0x4];
    void *mField2F18;
    void *mField2F1C;
    s32 mField2F20;
    u8 pad2F24[0x4];
    s16 mField2F28;
    s16 mField2F2A;
    s16 mField2F2C;
    s16 mField2F2E;
    s16 mField2F30;
    u8 pad2F32[0x2];
    s32 mField2F34;
    s32 mField2F38;
    s32 mField2F3C;
    u8 pad2F40[0xC];
    s32 mField2F4C;
    u8 pad2F50[0x4];
    s32 mField2F54;
    u8 pad2F58[0x18];
    s32 mField2F70;
    s32 mField2F74;
    s32 mField2F78;
    s32 mField2F7C;
    void *mField2F80;
    f32 mField2F84;
    f32 mField2F88;
    u8 pad2F8C[0x8];
    f32 mField2F94;
    f32 mField2F98;
    s32 mField2F9C;
    u8 pad2FA0[0xC8];
    u16 mField3068;
    u16 mField306A;
    u16 mField306C;
    u16 mField306E;
    u8 pad3070[0x7F8];
    s16 mField3868;
    s16 mField386A;
    s16 mField386C;
    s16 mField386E;
    u8 pad3870[0x8E0];
    void *mField4150;
    void *mField4154;
    s32 mField4158;
    u8 pad415C[0x7C];
    s32 mField41D8;
    u8 mField41DC;
    u8 pad41DD[0x3];
    s32 mField41E0;                /* the same: compared with 0x1E */
    UnkObj6C3E60_220 mField41E4[30];
    s32 mField81A4;                /* the same */
    UnkObj6C3E60_B4 mField81A8[130];
    s32 mFieldDD10;                /* the same, for elements of 0x8C bytes that follow */
    u8 padDD14[0x3770];
    s32 mField11484;
    s32 mField11488;
    s32 mField1148C;
    u8 pad11490[0x3AC];
    u8 mField1183C;
    u8 pad1183D[0x17];
    s8 mField11854;
    u8 pad11855[0x3];
    void *mField11858;
    s32 mField1185C;
    s32 mField11860;
    u8 pad11864[0xA4];
    s32 mField11908;
    u8 pad1190C[0x3C];
} UnkObj6C3E60;

extern UnkObj6C3E60 *data_006C3E60;

#endif
