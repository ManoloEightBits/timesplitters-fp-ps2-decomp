#include "common/types.h"

namespace Fesl {
struct LobbyRef { s32 mId; };
struct GameRef { s32 mId; };
struct PlayerRef { s32 mId; };
}

extern "C" void func_0056A268();
extern "C" void func_00502888(s32);
extern "C" void func_0055BE48(s32, s32);

extern s32 data_006B3CD4;
extern s32 data_006FDE38;
extern s32 data_006FDE40;
extern s32 data_006FDE44;
extern s32 data_006FDE60;
extern s32 data_006FDE64;
extern s32 data_006FE548;
extern s32 data_006FE9F8;
extern s32 data_006FEBDC;
extern s32 data_006FEBE4;
extern s32 data_006FEBF8;
extern s32 data_006FEC00;
extern s32 data_006FEC08;
extern s32 data_006FEC28;
extern s32 data_006FF6B8;
extern s32 data_0084C6E0;
extern s32 data_0084DF20;
extern s32 data_0084DF28;
extern s32 data_0084DF30;

struct UnkObj6FEBCC {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8();
    virtual s32 Slot9();
    virtual s32 Slot10();
};
extern UnkObj6FEBCC *data_006FEBCC;

struct UnkObj6FCD84 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(Fesl::PlayerRef player, s32 a, s32 b);
};
extern UnkObj6FCD84 *data_006FCD84;

class myLANGameBrowserListener {
public:
    virtual void OnConnect(s32);
    virtual void OnDisconnect(s32);
    virtual void OnLogin(s32);
    virtual void OnLobbyTemplateList(s32);
    virtual void OnLobbyList(s32);
    virtual void OnGameList(Fesl::LobbyRef, s32);
    virtual void OnPlayerList(Fesl::LobbyRef, Fesl::GameRef);
    virtual void OnGameData(Fesl::LobbyRef, Fesl::GameRef, s32);
    virtual void OnGamePing(Fesl::LobbyRef, Fesl::GameRef);
    virtual void OnGameDetails(Fesl::LobbyRef, Fesl::GameRef);
    virtual void OnPlayerData(Fesl::LobbyRef, Fesl::GameRef, Fesl::PlayerRef);
    virtual void OnLeaveGame(Fesl::LobbyRef, Fesl::GameRef, s32);
    virtual void OnHostGameRemoved(s32);
    virtual void OnHostPlayerRequestedEntry(Fesl::PlayerRef);
    virtual void OnHostPlayerActivated(Fesl::PlayerRef, s32);
    virtual void OnHostPlayerRemoved(Fesl::PlayerRef);
    virtual void OnHostPlayersReserved(s32);
    virtual void OnHostGameKeepAlive(s32);
};

void myLANGameBrowserListener::OnConnect(s32) { data_006FDE38 = 1; }
void myLANGameBrowserListener::OnDisconnect(s32) {}
void myLANGameBrowserListener::OnLogin(s32) { data_006FDE44 = 1; }
void myLANGameBrowserListener::OnLobbyTemplateList(s32) {}
void myLANGameBrowserListener::OnLobbyList(s32) {}
void myLANGameBrowserListener::OnGameList(Fesl::LobbyRef, s32) { data_006FDE40 = 1; data_006FDE60 = -1; }
void myLANGameBrowserListener::OnPlayerList(Fesl::LobbyRef, Fesl::GameRef) {}
void myLANGameBrowserListener::OnGameData(Fesl::LobbyRef, Fesl::GameRef, s32) {}
void myLANGameBrowserListener::OnGamePing(Fesl::LobbyRef, Fesl::GameRef) {}
void myLANGameBrowserListener::OnGameDetails(Fesl::LobbyRef, Fesl::GameRef) {}
void myLANGameBrowserListener::OnPlayerData(Fesl::LobbyRef, Fesl::GameRef, Fesl::PlayerRef) {}
void myLANGameBrowserListener::OnLeaveGame(Fesl::LobbyRef, Fesl::GameRef, s32) { data_006FDE64 = 1; }
void myLANGameBrowserListener::OnHostGameRemoved(s32) {}
void myLANGameBrowserListener::OnHostPlayerRequestedEntry(Fesl::PlayerRef player) { data_006FCD84->Slot29(player, 1, 0); }
void myLANGameBrowserListener::OnHostPlayerActivated(Fesl::PlayerRef, s32) {}
void myLANGameBrowserListener::OnHostPlayerRemoved(Fesl::PlayerRef) {}
void myLANGameBrowserListener::OnHostPlayersReserved(s32) {}
void myLANGameBrowserListener::OnHostGameKeepAlive(s32) {}

class myGameBrowserListener {
public:
    virtual void OnConnect(s32);
    virtual void OnDisconnect(s32);
    virtual void OnLogin(s32);
    virtual void OnLobbyTemplateList(s32);
    virtual void OnLobbyList(s32);
    virtual void OnGameList(Fesl::LobbyRef, s32);
    virtual void OnPlayerList(Fesl::LobbyRef, Fesl::GameRef);
    virtual void OnGamePing(Fesl::LobbyRef, Fesl::GameRef);
    virtual void OnLeaveGame(Fesl::LobbyRef, Fesl::GameRef, s32);
    virtual void OnHostGameRemoved(s32);
    virtual void OnHostPlayerActivated(Fesl::PlayerRef, s32);
    virtual void OnHostPlayerRemoved(Fesl::PlayerRef);
    virtual void OnHostPlayersReserved(s32);
    virtual void OnHostGameKeepAlive(s32);
};

void myGameBrowserListener::OnConnect(s32)
{
    if (data_006FEBCC != NULL && data_006FEBCC->Slot9())
        data_0084DF20 = 2;
    else
        data_0084DF20 = -1;
}

void myGameBrowserListener::OnDisconnect(s32) { func_0056A268(); }

void myGameBrowserListener::OnLogin(s32)
{
    if (data_006FEBCC != NULL && data_006FEBCC->Slot10())
        data_006FEBF8 = 1;
}

void myGameBrowserListener::OnLobbyTemplateList(s32) {}
void myGameBrowserListener::OnLobbyList(s32) { data_006FEC28 = 0; data_0084DF28 = 2; }
void myGameBrowserListener::OnGameList(Fesl::LobbyRef, s32) { data_006FEBE4 = 1; }
void myGameBrowserListener::OnPlayerList(Fesl::LobbyRef, Fesl::GameRef) {}
void myGameBrowserListener::OnGamePing(Fesl::LobbyRef, Fesl::GameRef) {}

void myGameBrowserListener::OnLeaveGame(Fesl::LobbyRef, Fesl::GameRef, s32)
{
    data_006FEC00 = 1;
    data_006FEC08 = 1;
    data_0084DF30 = 0;
}

void myGameBrowserListener::OnHostGameRemoved(s32) { data_006FEBDC = 1; }
void myGameBrowserListener::OnHostPlayerActivated(Fesl::PlayerRef, s32) {}
void myGameBrowserListener::OnHostPlayerRemoved(Fesl::PlayerRef) {}
void myGameBrowserListener::OnHostPlayersReserved(s32) {}
void myGameBrowserListener::OnHostGameKeepAlive(s32) {}

class MessengerListener {
public:
    virtual void OnStateChange(s32, void *, void *);
};

void MessengerListener::OnStateChange(s32 state, void *, void *)
{
    if (state == 3)
        data_006FE9F8 = 2;
}

class AccountListener {
public:
    virtual void OnStateChange(s32, void *, void *);
};

void AccountListener::OnStateChange(s32 state, void *, void *arg3)
{
    if (state == 0)
    {
        data_006FF6B8 = 1;
        if (arg3 != NULL)
        {
            s32 code = *(s32 *)arg3;

            if (code != -0xCC)
            {
                if (code >= -0xCB)
                {
                    if (code < -0xC8)
                    {
                        func_0055BE48(data_006B3CD4, 0xB0);
                    }
                }
            }
            else
            {
                func_00502888(1);
            }
        }
        else if (data_0084C6E0 != 0)
        {
            data_006FE548 = -1;
            func_00502888(2);
        }
    }
    if (state == 4)
    {
        data_006FE548 = 2;
    }
    data_0084C6E0 = state;
}
