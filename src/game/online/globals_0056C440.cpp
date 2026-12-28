#define FESL_INLINE
#include "game/online/game_browser_listeners.h"
#include "game/online/packet_sender.h"

extern FeslPacketSenderImpl data_006FCD88;
extern s32 data_0066EBA8;
extern u8 data_006E41B0[];
extern s32 data_006E6358;
extern s32 data_006FEBCC;
extern s32 data_006FEBD0;
extern s32 data_006FEBD4;
extern s32 data_006FEBD8;
extern s32 data_006FEBE0;
extern s32 data_006FEBE4;
extern s32 data_006FEBE8;
extern s32 data_006FEBEC;
extern s32 data_006FEBF0;
extern s32 data_006FEBF4;
extern s32 data_006FEBFC;
extern s32 data_006FEC00;
extern s32 data_006FEC04;
extern void *data_006FEC0C;
extern void *data_006FEC10;
extern s32 data_006FEC14;
extern s32 data_006FEC18;
extern s32 data_006FEC1C;
extern s32 data_006FEC20;
extern s32 data_006FEC24;
extern s16 data_006FEC50;
extern s32 data_006FEDE4;
extern s32 data_006FEDE8;
extern s32 data_006FEDEC;
extern s32 data_006FEDF0;
extern s32 data_006FEDF8;
extern s32 data_006FEE04;
extern s32 data_0084DF24;
extern u8 data_0084DF40[];
extern u8 data_0084E090[];
extern s32 data_0084E3B0[];
extern u8 data_0084E4B0[];
extern struct UnkObj84E590 {
    u8 pad00[0xCC];
    s32 mFieldCC;
    s32 mFieldD0;
    u8 mFieldD4[0x150];
    u8 mField224[0x320];
    s32 mField544[8];
    s32 mField564[8];
    s32 mField584;
    s32 mField588;
    s32 mField58C;
} data_0084E590;
extern s32 data_0084EB20;
extern s32 data_0084EB24;
extern struct UnkObj84EB28 {
    s32 mField00;
    s32 mField04;
} data_0084EB28;
extern struct UnkObj6FFFA0 {
    u8 pad00[4];
    u8 mField04;
    u8 mField05;
    u8 mField06;
    u8 mField07;
} data_006FFFA0;
extern s32 D_00771028;

extern "C" {
void *func_005D7F08(void *, s32, u32) throw();
void *func_005D7D54(void *, const void *, u32) throw();
void func_00501FE0(void);
const char *func_004F0A28(s32);
char *func_005DA918(char *, const char *, u32) throw();
void func_00303340(void *);
void func_0056A440(s32, s32);
void func_0056B6B0(s32, s32);
s32 func_0056BCB8(s32);
void func_005680A0(s32);
void func_0056C3B0(void);
void func_00597078(s32);
void func_005F8180(void *);
class TimeSource56BCB8 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Sleep(s32 ms);
};
TimeSource56BCB8 *func_005982E8(void);
}

/* The global objects of the file that ends at 0x0056C4F0 (.ctors): the game we are in, its lobby, and the listener of the Internet. */

Fesl::GameRef data_0084DF30;
Fesl::LobbyRef data_0084DF38;
myGameBrowserListener data_0084E3D8;

extern "C" {

#ifdef NON_MATCHING
s32 func_0056B4A0(void)
{
    s32 ret;
    if (data_006FEBEC != 0 && data_006FEBF0 != 0)
    {
        return 2;
    }
    ret = -1;
    if (data_006FEBF4 == 0)
    {
        if (data_0066EBA8 * 0x1E < data_006FEDE4)
        {
            ret = -1;
        }
        else
        {
            data_006FEDE4++;
            ret = 1;
        }
    }
    return ret;
}

UnkObj84E590 *func_0056B520(void)
{
    s32 ping[8];
    if (data_006FEC18 != 0)
    {
        func_005D7D54(ping, data_0084E3B0, 0x20);
        func_005D7D54(data_0084E590.mFieldD4, data_0084DF40, 0x150);
        func_005D7D54(data_0084E590.mField224, data_0084E090, 0x320);
        func_005D7D54(data_0084E590.mField544, data_0084E3B0, 0x20);
        for (s32 i = 0; i < data_006FEC18; i++)
        {
            s32 bestIdx = -1;
            s32 bestVal = 0x7FFFFFFF;
            for (s32 j = 0; j < data_006FEC18; j++)
            {
                if (ping[j] < bestVal)
                {
                    bestVal = data_0084E3B0[j];
                    bestIdx = j;
                }
            }
            if (bestVal < 0x7FFFFFFF)
            {
                data_0084E590.mField564[i] = bestIdx;
                ping[bestIdx] = 0x7FFFFFFF;
            }
        }
        data_0084E590.mFieldCC = 1;
        data_0084E590.mFieldD0 = data_006FEC18;
        data_0084E590.mField588 = data_006FEC20;
        data_0084E590.mField58C = data_006FEC24;
        data_0084E590.mField584 = data_006FEC1C;
    }
    return &data_0084E590;
}

void func_0056B6D8(s32 arg0)
{
    if (data_006FEBCC != 0 && data_006FEC10 != NULL)
    {
        data_006FCD88.mField101C = 0;
        data_0084EB20 = 5;
        data_006FCD88.mField1018 = func_0056B6B0;
        data_0084DF38.SetLobbyId((*(s32 (**)(void *))((u8 *)(*(void **)data_006FEC10) + 0x14))(data_006FEC10));
        void **game = (*(void **(**)(void *, s32))((u8 *)(*(void **)data_006FEC10) + 0x38))(data_006FEC10, arg0);
        data_006FEC0C = game;
        data_0084DF30.SetGameId((*(s32 (**)(void **))((u8 *)(*game) + 0xC))(game));
        data_006FEDEC = 1;
        data_006FEBFC = 0;
        data_006FEC00 = 0;
        data_006FEBD8 = 0;
        data_006FEBE0 = 0;
        data_0084DF24 = 0;
        s32 lobbyId = (*(s32 (**)(void *))((u8 *)(*(void **)data_006FEC10) + 0x14))(data_006FEC10);
        s32 gameId = (*(s32 (**)(void *))((u8 *)(*(void **)data_006FEC0C) + 0xC))(data_006FEC0C);
        void **gb = (void **)data_006FEBCC;
        (*(void (**)(void **, s32, s32))((u8 *)(*gb) + 0x5C))(gb, lobbyId, gameId);
        data_006FEDE8 = 0;
    }
}
#endif

void func_0056B858(s32 unused, UnkObj84EB28 *arg1)
{
    if (data_006FEBCC != 0 && arg1 != NULL)
    {
        s32 lobbyId = arg1->mField00;
        data_0084DF38.SetLobbyId(lobbyId);
        data_0084DF30.SetGameId(arg1->mField04);
        data_0084EB20 = 1;
        void **gb = (void **)data_006FEBCC;
        void *lobby = (*(void *(**)(void **, s32))((u8 *)(*gb) + 0x58))(gb, lobbyId);
        data_006FEDEC = 1;
        data_006FEC10 = lobby;
        data_0084DF24 = 0;
        if (lobby != NULL)
        {
            data_006FCD88.mField1018 = func_0056B6B0;
            data_006FCD88.mField101C = 0;
            data_006FEDE8 = 0;
        }
    }
}

s32 func_0056BCB8(s32 arg0)
{
    if (arg0 != 0)
    {
        func_00597078(data_006FEE04);
        func_005F8180(&data_006FCD88);
        func_005982E8()->Sleep(0x32);
    }
    data_0084EB24--;
    if (data_0084EB24 <= 0)
    {
        data_006FEC00 = 1;
    }
    if (data_006FEC00 != 0)
    {
        data_006FEC0C = NULL;
        if (data_0084DF24 == 0)
        {
            data_006FEC10 = NULL;
        }
    }
    if (data_0084EB24 > 0)
    {
        data_006FEC00 = 0;
    }
    return data_006FEC00;
}

UnkObj84EB28 *func_0056BD78(void)
{
    if (data_0084DF38.GetLobbyId() != 0 && data_0084DF30.GetGameId() != 0)
    {
        data_0084EB28.mField00 = data_0084DF38.GetLobbyId();
        data_0084EB28.mField04 = data_0084DF30.GetGameId();
        return &data_0084EB28;
    }
    func_005D7F08(&data_0084EB28, 0, 8);
    return &data_0084EB28;
}

void func_0056BE98(s32 unused, const void *arg0)
{
    data_006FEBD0 = 1;
    func_005D7D54(&data_006FEDF0, arg0, 8);
}

#ifdef NON_MATCHING
void func_0056BF00(const void *arg0)
{
    char buf[0x34];

    if (data_006FEBCC != 0)
    {
        func_00501FE0();
        data_006FEC50 = 0;
        func_005DA918(buf, func_004F0A28(0), 0x32);
        buf[0x1F] = 0;
        data_006FEBD4 = 0;
        data_006FEBD8 = 0;
        func_005D7D54(data_0084E4B0, arg0, 0xCC);
        data_006FCD88.mField1014 = 0;
        data_006FCD88.mField1010 = func_0056A440;
        void **lobby = (void **)data_006FEC10;
        if (lobby == NULL)
        {
            func_00303340(data_006FEC10);
        }
        else
        {
            s32 lobbyId = (*(s32 (**)(void **))((u8 *)(*lobby) + 0x14))(lobby);
            D_00771028 = (data_006FFFA0.mField07 << 0x18) | data_006FFFA0.mField04 | (data_006FFFA0.mField05 << 8) | (data_006FFFA0.mField06 << 0x10);
            void **gb = (void **)data_006FEBCC;
            (*(void (**)(void **, s32, s32, char *, const char *, s32, s32, s32, s32, s32, s32, s32, s32, s32))((u8 *)(*gb) + 0x68))(
                gb, 0, lobbyId, buf, "", 0, 0, 8, 1, 0, 0, 0, 0, 0);
        }
    }
}

void func_0056C0D0(void)
{
    if (data_006FEBCC != 0)
    {
        data_006FEDEC = 1;
        data_0084EB20 = 0;
        data_006FCD88.mField101C = 0;
        data_006FCD88.mField1018 = func_0056B6B0;
        data_006FEBD8 = 0;
        data_006FEDE8 = 0;
        data_0084DF24 = 1;
    }
}

s32 func_0056C140(void)
{
    s32 ret;
    s32 tick = data_006FEDE8 + 1;
    data_006FEDE8 = tick;
    if (data_006FEC10 != NULL)
    {
        ret = -1;
        if (data_0066EBA8 * 0x1E >= tick)
        {
            if (data_006FEC04 == 0 && data_006FEBCC != 0)
            {
                switch (data_0084EB20)
                {
                case 0:
                    ret = 1;
                    data_0084EB20 = (func_0056BCB8(0) != 0) ? 1 : data_0084EB20;
                    break;
                case 1:
                    {
                        void **lobby = (void **)data_006FEC10;
                        u8 *entry = data_006E41B0 + data_006E6358 * 0x30C;
                        void *sub = *(void **)(entry + 0xC);
                        s32 val = *(s32 *)((u8 *)sub + 0x3C);
                        (*(void (**)(void **, s32, s32, s32, s32, s32, s32, const char *, s32, s32, s32, s32, s32, s32, s32))((u8 *)(*lobby) + 0x30))(
                            lobby, 1, 0, 0, 0, 0, 0, func_004F0A28(val), 0, 0, 0, 0, 0, 0xA, 0);
                        data_0084EB20 = 2;
                        ret = 1;
                        data_006FEC14 = 0;
                        data_006FEBE4 = 0;
                        data_006FEBE8 = 0;
                    }
                    break;
                case 2:
                    if (data_006FEBE4 != 0)
                    {
                        if (data_006FEC14 == 1)
                        {
                            void **lobby = (void **)data_006FEC10;
                            void **game = (*(void **(**)(void **, s32))((u8 *)(*lobby) + 0x38))(lobby, 0);
                            data_006FEC0C = game;
                            if (game != NULL)
                            {
                                data_0084EB20 = 3;
                                data_006FEBFC = 0;
                                data_006FEBD8 = 0;
                                data_006FEBE0 = 0;
                                data_006FEC00 = 0;
                                s32 lobbyId = (*(s32 (**)(void **))((u8 *)(*lobby) + 0x14))(lobby);
                                s32 gameId = (*(s32 (**)(void **))((u8 *)(*game) + 0xC))(game);
                                void **gb = (void **)data_006FEBCC;
                                (*(void (**)(void **, s32, s32))((u8 *)(*gb) + 0x5C))(gb, lobbyId, gameId);
                                ret = 1;
                                break;
                            }
                        }
                        func_0056C3B0();
                        ret = -1;
                        break;
                    }
                    ret = 1;
                    break;
                case 3:
                    if (data_006FEBD8 != 0)
                    {
                        func_005680A0(0);
                    }
                    ret = (data_006FEBD8 == 0) ? 1 : 2;
                    break;
                default:
                    ret = (data_006FEBD8 == 0) ? 1 : 2;
                    break;
                }
            }
            else
            {
                return -1;
            }
        }
        return ret;
    }
    return -1;
}
#endif

void func_0056C3B0(void)
{
    if (data_0084DF24 != 0)
    {
        data_006FEC04 = 1;
    }
    else
    {
        data_006FEDF8 = 1;
    }
}

} /* extern "C" */
