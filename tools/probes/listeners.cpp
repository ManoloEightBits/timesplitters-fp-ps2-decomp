#include "common/types.h"

namespace Fesl {
struct LobbyRef { s32 mId; };
struct GameRef { s32 mId; };
struct PlayerRef { s32 mId; };
}

// sym: 0x006FDE38 data_006FDE38
// sym: 0x006FDE40 data_006FDE40
// sym: 0x006FDE60 data_006FDE60
// sym: 0x006FEBCC data_006FEBCC
// sym: 0x0084DF20 data_0084DF20
// sym: 0x006FEC28 data_006FEC28
// sym: 0x0084DF28 data_0084DF28
// sym: 0x006FCD84 data_006FCD84
extern s32 data_006FDE38;
extern s32 data_006FDE40;
extern s32 data_006FDE60;
extern s32 data_0084DF20;
extern s32 data_006FEC28;
extern s32 data_0084DF28;

struct UnkObj6FEBCC {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8();
    virtual s32 Slot9();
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
    virtual void OnConnect(s32) { data_006FDE38 = 1; }
    virtual void OnDisconnect(s32) {}
    virtual void OnGameList(Fesl::LobbyRef, s32) { data_006FDE40 = 1; data_006FDE60 = -1; }
    virtual void OnHostPlayerRequestedEntry(Fesl::PlayerRef player) { data_006FCD84->Slot29(player, 1, 0); }
};

class myGameBrowserListener {
public:
    virtual void OnConnect(s32)
    {
        if (data_006FEBCC != NULL && data_006FEBCC->Slot9())
            data_0084DF20 = 2;
        else
            data_0084DF20 = -1;
    }
    virtual void OnLobbyList(s32) { data_006FEC28 = 0; data_0084DF28 = 2; }
};

myLANGameBrowserListener gProbeLan;
myGameBrowserListener gProbeGame;
