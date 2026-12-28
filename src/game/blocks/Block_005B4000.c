#include "common/types.h"

// Functions of 0x005B4000..0x005B4FF7: the rest of the USB audio library (liblgaud).
// Names are address based.
// Compiled with ee-gcc2.96 (docs/MATCHING.md, "Two stretches with gcc 2.96").

typedef struct UnkObj702F5C
{
    s32 mField00; // the result
    s32 mField04;
    s32 mField08;
    s32 mField0C; // the device
    s8 mField10;
    s8 mField11;
    s8 mField12;
    char pad13[0xD];
    s32 mField20;
    char pad24[0xC];
    char mField30[4];
} UnkObj702F5C;

typedef struct UnkObj5B46A0
{
    s32 mField00[3];
    u16 mField0C;
    u16 mField0E;
} UnkObj5B46A0;

extern UnkObj702F5C *data_00702F5C;
extern s32 data_00702F64;
extern s32 data_00702F54;
extern s32 data_008622C0[];
s32 WaitSema(s32);
s32 SignalSema(s32);
s32 func_00576270(void *, s32, s32, void *, s32, void *, s32, void *, void *);
s32 func_00576470(void *);
s32 func_005D8110(const char *, ...);
void *func_005D7D54(void *, const void *, s32);

typedef struct UnkObj862480
{
    void *mField00; // the buffer
    s32 *mField04; // its size
    s32 mField08; // the result
} UnkObj862480;

extern UnkObj862480 data_00862480;

s32 func_005B4EB0(s32, s32 *);

extern s32 data_00702F58;
extern void (*data_00702F6C)(s32);
extern s32 data_00862300[];
s32 DeleteSema(s32);

/* Closes the library. */
s32 func_005B4118(void)
{
    if (data_00702F64 != -1)
    {
        WaitSema(data_00702F64);
        func_005B4EB0(0, 0);
        if (data_00702F58 != 0)
        {
            if (data_00702F6C != 0)
            {
                data_00702F6C(data_00702F58);
            }
            data_00702F58 = 0;
        }
        func_00576270(data_008622C0, 0x16, 0, data_00862300, 0x20, data_00862300, 0, 0, 0);
        data_008622C0[9] = 0;
        SignalSema(data_00702F64);
        DeleteSema(data_00702F64);
        data_00702F64 = -1;
    }
    return 0;
}

extern s32 *data_00702F60;

s32 func_005B41E8(s32 *arg0)
{
    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg0 == 0)
    {
        func_005D8110("lgAudEnumHint: invalid parameter (hint)\n");
        return 0x80000004;
    }
    *arg0 = *data_00702F60;
    *data_00702F60 = 0;
    return 0;
}

typedef struct UnkObj5B4258
{
    s32 mField00[0x55];
} UnkObj5B4258;

s32 func_005B4258(s32 arg0, UnkObj5B4258 *arg1)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg1 == 0)
    {
        func_005D8110("lgAudEnumerate: invalid parameter (description)\n");
        return 0x80000004;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField08 = arg0;
    if (func_00576270(data_008622C0, 1, 0, data_00702F5C, 0x20, data_00702F5C, 0x180, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        *arg1 = *(UnkObj5B4258 *) &data_00702F5C->mField20;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudEnumerate: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B4428(s32 arg0)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    if (func_00576270(data_008622C0, 3, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudClose: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B44F0(s32 arg0, s32 *arg1)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    if (func_00576270(data_008622C0, 0x13, 0, data_00702F5C, 0x20, data_00702F5C, 0x30, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        *arg1 = data_00702F5C->mField20;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudGetRemainingPlaybackBytes: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B45C8(s32 arg0, s32 *arg1)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    if (func_00576270(data_008622C0, 0x12, 0, data_00702F5C, 0x20, data_00702F5C, 0x30, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        *arg1 = data_00702F5C->mField20;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudGetAvailableRecordingBytes: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

#ifdef NON_MATCHING
// 11 of the 72 (70) words differ, all in the order: the game copies the 16 bytes of the mixer before it loads the last
// arguments of the call. Tried: other field types, memcpy, a local pointer, a field instead of the cast.
s32 func_005B46A0(s32 arg0, UnkObj5B46A0 *arg1)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg1 == 0)
    {
        func_005D8110("lgAudGetMixer: invalid parameter (mr)\n");
        return 0x80000004;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    *(UnkObj5B46A0 *) &data_00702F5C->mField20 = *arg1;
    if (func_00576270(data_008622C0, 0xB, 0, data_00702F5C, 0x30, data_00702F5C, 0x30, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        arg1->mField0C = ((UnkObj5B46A0 *) &data_00702F5C->mField20)->mField0C;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudGetMixer: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B47C0(s32 arg0, UnkObj5B46A0 *arg1)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg1 == 0)
    {
        func_005D8110("lgAudSetMixer: invalid parameter (mr)\n");
        return 0x80000004;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    *(UnkObj5B46A0 *) &data_00702F5C->mField20 = *arg1;
    if (func_00576270(data_008622C0, 0xC, 0, data_00702F5C, 0x30, data_00702F5C, 0x30, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudGetMixer: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}
#endif

s32 func_005B48D8(s32 arg0)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    if (func_00576270(data_008622C0, 4, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudStartRecording: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B49A0(s32 arg0)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    if (func_00576270(data_008622C0, 5, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudStartRecording: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B4A68(s32 arg0)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    if (func_00576270(data_008622C0, 6, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudStartPlayback: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B4B30(s32 arg0)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    if (func_00576270(data_008622C0, 7, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudStopPlayback: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B4BF8(s32 arg0)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    if (func_00576270(data_008622C0, 0x11, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudResumePlayback: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B4CC0(s32 arg0, u8 arg1, u8 arg2)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    data_00702F5C->mField10 = arg1;
    data_00702F5C->mField11 = arg2;
    if (func_00576270(data_008622C0, 0xD, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudStopPlayback: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B4DB8(s32 arg0, u8 arg1, u8 arg2)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    data_00702F5C->mField10 = arg1;
    data_00702F5C->mField11 = arg2;
    if (func_00576270(data_008622C0, 0xE, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudStopPlayback: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

/* Tells whether an asynchronous call is running, or waits for it to end. */
s32 func_005B4EB0(s32 arg0, s32 *arg1)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg0 == 0)
    {
        while ((result = func_00576470(data_008622C0)) != 0)
        {
        }
        if (arg1 != 0)
        {
            *arg1 = data_00862480.mField08;
        }
        return result;
    }
    result = func_00576470(data_008622C0);
    if (result == 0)
    {
        if (arg1 != 0)
        {
            *arg1 = data_00862480.mField08;
        }
    }
    return result;
}

s32 iSignalSema(s32);

/* End of an asynchronous read. */
void func_005B4F50(UnkObj862480 *arg0)
{
    func_005D7D54(arg0->mField00, data_00702F5C->mField30, data_00702F5C->mField20);
    *arg0->mField04 = data_00702F5C->mField20;
    arg0->mField08 = data_00702F5C->mField00;
    iSignalSema(data_00702F64);
}

/* End of an asynchronous write. */
void func_005B4FB8(UnkObj862480 *arg0)
{
    *arg0->mField04 = data_00702F5C->mField20;
    arg0->mField08 = data_00702F5C->mField00;
    iSignalSema(data_00702F64);
}
