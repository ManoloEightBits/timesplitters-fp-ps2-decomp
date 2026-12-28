#define FESL_INLINE
#include "fesl/gamebrowser.h"
#include "game/online/packet_sender.h"

/* The two classes Fesl tells what happens in the lists of games, one for the local network and one for the Internet,
   and the listeners of the messenger and of the account. */

using namespace Fesl;

extern "C" {
const char *func_00104B28(s32);
void func_004F0760(s32);
void func_004FF080(s32);
s32 func_005021D0();
s32 func_00502210();
void func_00502238(s32, s32, s32);
void func_00502888(s32);
s32 func_0052F7F0(s32, void *, PlayerRef, const char *, s32);
void func_0055BE48(s32, s32);
s32 func_00569300(s32, long *);
s32 func_00569768(char *, s32, s32);
void func_0056A268();
void func_0056C3B0();
}

extern s32 data_0066EBA8;
extern s32 data_006B3CD4;
extern s32 data_006E64AC;
extern s32 data_006FDE38;
extern s32 data_006FDE40;
extern s32 data_006FDE44;
extern s32 data_006FDE4C;
extern s32 data_006FDE60;
extern s32 data_006FDE64;
extern s32 data_006FE548;
extern s32 data_006FE9F8;
extern s32 data_006FEBD8;
extern s32 data_006FEBDC;
extern s32 data_006FEBE4;
extern s32 data_006FEBE8;
extern s32 data_006FEBEC;
extern s32 data_006FEBF0;
extern s32 data_006FEBF4;
extern s32 data_006FEBF8;
extern s32 data_006FEC00;
extern s32 data_006FEC08;
extern s32 data_006FEC0C;
extern s32 data_006FEC10;
extern s32 data_006FEC14;
extern s32 data_006FEC18;
extern s32 data_006FEC1C;
extern s32 data_006FEC20;
extern s32 data_006FEC24;
extern s32 data_006FEC28;
extern s32 data_006FF6B8;
extern s32 data_007007C0;
extern s32 data_0084C6E0;
extern s32 data_0084DF20;
extern s32 data_0084DF24;
extern s32 data_0084DF28;
extern u8 *data_006E6350;
extern UnkObj6FFF00 data_006FFF00[];
extern FeslPacketSenderImpl data_006FCD88;
extern GameBrowser *data_006FCD84;      /* of the local network */
extern GameBrowser *data_006FEBCC;      /* of the Internet */
extern GameBrowserLobbyImpl *data_006FDE58;
extern GameBrowserGameImpl *data_006FDE54;
extern GameRef data_0084DF30;
extern LobbyRef data_0084DF38;
extern GameRef data_0084E3D0;
extern GameRef data_0084E3D4;           /* the game whose players are asked for */
extern s32 data_0084E3B0[];             /* the rank of each player */
extern char data_0084DF40[][0x2A];      /* and the name */
extern char data_0084E090[][100];       /* and the score, as text */

class myLANGameBrowserListener : public GameBrowserListener {
public:
    virtual void OnConnect(int error);
    virtual void OnDisconnect(int error);
    virtual void OnLogin(int error);
    virtual void OnLobbyTemplateList(int error);
    virtual void OnLobbyList(int error);
    virtual void OnGameList(LobbyRef lobby, int error);
    virtual void OnPlayerList(LobbyRef lobby, GameRef game);
    virtual void OnGameData(LobbyRef lobby, GameRef game, int error);
    virtual void OnGamePing(LobbyRef lobby, GameRef game);
    virtual void OnGameDetails(LobbyRef lobby, GameRef game);
    virtual void OnPlayerData(LobbyRef lobby, GameRef game, PlayerRef player);
    virtual void OnPlayerEntryUpdate(const PlayerEntryRequest *request, int error);
    virtual void OnLeaveGame(LobbyRef lobby, GameRef game, int error);
    virtual void OnHostGameCreated(int error);
    virtual void OnHostGameRemoved(int error);
    virtual void OnHostPlayerRequestedEntry(PlayerRef player);
    virtual void OnHostPlayerActivated(PlayerRef player, int error);
    virtual void OnHostPlayerRemoved(PlayerRef player);
    virtual void OnHostPlayersReserved(int error);
    virtual void OnHostGameKeepAlive(int error);
};

void myLANGameBrowserListener::OnConnect(s32) { data_006FDE38 = 1; }
void myLANGameBrowserListener::OnDisconnect(s32) {}
void myLANGameBrowserListener::OnLogin(s32) { data_006FDE44 = 1; }
void myLANGameBrowserListener::OnLobbyTemplateList(s32) {}
void myLANGameBrowserListener::OnLobbyList(s32) {}
void myLANGameBrowserListener::OnGameList(LobbyRef, s32) { data_006FDE40 = 1; data_006FDE60 = -1; }
void myLANGameBrowserListener::OnPlayerList(LobbyRef, GameRef) {}
void myLANGameBrowserListener::OnGameData(LobbyRef, GameRef, s32) {}
void myLANGameBrowserListener::OnGamePing(LobbyRef, GameRef) {}
void myLANGameBrowserListener::OnGameDetails(LobbyRef, GameRef) {}
void myLANGameBrowserListener::OnPlayerData(LobbyRef, GameRef, PlayerRef) {}

/* Once the host lets us in, tells it who we are; if the game is our own there is nothing to tell. */
void myLANGameBrowserListener::OnPlayerEntryUpdate(const PlayerEntryRequest *request, int error)
{
    if (error != 0) {
        data_006E64AC = 0;
        data_006FDE54 = 0;
        return;
    }
    if (request->GetState() == 5) {
        data_006FDE4C = 1;
        data_006FDE54 = data_006FDE58->func_005A7B68(request->GetGameRef());
        GameBrowserHostedGameImpl *hosted = data_006FCD84->func_005A6038();
        if (!hosted) {
            char unused[2];
            unused[0] = 'a';
            unused[1] = 0;
            const Address *host = request->GetHostAddress();
            InternetAddress address;
            if (host != 0 && host->GetType() == 0) {
                address.SetAddress(host->GetAddress());
                address.SetPort(host->GetPort());

                PlayerRef player = request->GetPlayerRef();
                const char *ticket = request->GetTicket();
                u8 packet[0x100];
                FeslPacketSenderImpl *sender = &data_006FCD88;

                sender->Convert(&address, sender->mHost.mAddress);
                sender->mHost.mPort = address.GetPort();
                int size = func_0052F7F0(0, packet + 2, player, ticket, 0);
                sender->mPlayerId = player.GetPlayerId();
                sender->mField10A9 = false;
                func_005DA918(sender->mTicket, ticket, sizeof(sender->mTicket));
                int length = size + 2;
                packet[0] = 0xFF;
                packet[1] = 0;
                func_005B2468(sender->mField1020, data_006FFFB4, sender->mField105C, packet, length, 0, sender->mHost.mAddress,
                              sender->mHost.mPort, 0);
                sender->mField1064 = data_0066EBA8 * 3;
                sender->mField1068 = 10;
                sender->mField106C = 1;
            }
        }
    }
}

void myLANGameBrowserListener::OnLeaveGame(LobbyRef, GameRef, s32) { data_006FDE64 = 1; }
void myLANGameBrowserListener::OnHostGameRemoved(s32) {}
void myLANGameBrowserListener::OnHostPlayerRequestedEntry(PlayerRef player) { data_006FCD84->func_005A5790(player, true, 0); }
void myLANGameBrowserListener::OnHostPlayerActivated(PlayerRef, s32) {}
void myLANGameBrowserListener::OnHostPlayerRemoved(PlayerRef) {}
void myLANGameBrowserListener::OnHostPlayersReserved(s32) {}
void myLANGameBrowserListener::OnHostGameKeepAlive(s32) {}

class myGameBrowserListener : public GameBrowserListener {
public:
    virtual void OnConnect(int error);
    virtual void OnDisconnect(int error);
    virtual void OnLogin(int error);
    virtual void OnLobbyTemplateList(int error);
    virtual void OnLobbyList(int error);
    virtual void OnGameList(LobbyRef lobby, int error);
    virtual void OnPlayerList(LobbyRef lobby, GameRef game);
    virtual void OnGameData(LobbyRef lobby, GameRef game, int error);
    virtual void OnGamePing(LobbyRef lobby, GameRef game);
    virtual void OnGameDetails(LobbyRef lobby, GameRef game);
    virtual void OnPlayerData(LobbyRef lobby, GameRef game, PlayerRef player);
    virtual void OnPlayerEntryUpdate(const PlayerEntryRequest *request, int error);
    virtual void OnLeaveGame(LobbyRef lobby, GameRef game, int error);
    virtual void OnHostGameCreated(int error);
    virtual void OnHostGameRemoved(int error);
    virtual void OnHostPlayerRequestedEntry(PlayerRef player);
    virtual void OnHostPlayerActivated(PlayerRef player, int error);
    virtual void OnHostPlayerRemoved(PlayerRef player);
    virtual void OnHostPlayersReserved(int error);
    virtual void OnHostGameKeepAlive(int error);
};

void myGameBrowserListener::OnConnect(s32)
{
    if (data_006FEBCC != NULL && data_006FEBCC->IsInternetConnected())
        data_0084DF20 = 2;
    else
        data_0084DF20 = -1;
}

void myGameBrowserListener::OnDisconnect(s32) { func_0056A268(); }

void myGameBrowserListener::OnLogin(s32)
{
    if (data_006FEBCC != NULL && data_006FEBCC->func_005A43E0())
        data_006FEBF8 = 1;
}

void myGameBrowserListener::OnLobbyTemplateList(s32) {}
void myGameBrowserListener::OnLobbyList(s32) { data_006FEC28 = 0; data_0084DF28 = 2; }
void myGameBrowserListener::OnGameList(LobbyRef, s32) { data_006FEBE4 = 1; }
void myGameBrowserListener::OnPlayerList(LobbyRef, GameRef) {}
void myGameBrowserListener::OnGameData(LobbyRef, GameRef game, int error)
{
    if (error == 'ngam') {
        data_006FEBF4 = 1;
    } else if (error != 0) {
        data_006FEBF4 = 1;
    } else if (data_006FEBE8 == 0) {
        if (data_006FEBE4 != 0) {
            data_006FEBE4 = 0;
            data_006FEC14 = 0;
        }
        data_0084E3D0 = game;
        data_006FEC14++;
    }
}

void myGameBrowserListener::OnGamePing(LobbyRef, GameRef) {}

void myGameBrowserListener::OnGameDetails(LobbyRef lobbyRef, GameRef gameRef)
{
    GameBrowserLobbyImpl *lobby = data_006FEBCC->func_005A48B0(lobbyRef);

    if (lobby != 0) {
        GameBrowserGameImpl *game = lobby->func_005A7B68(gameRef);
        if (game != 0) {
            const char *state = game->GetDetailedAttribute("netstate");
            data_006FEC24 = state != 0 ? func_005D5378(state) : -1;
            const char *start = game->GetDetailedAttribute("startframe");
            data_006FEC1C = start != 0 ? func_005D5378(start) : -1;
            const char *current = game->GetDetailedAttribute("currentframe");
            data_006FEC20 = current != 0 ? func_005D5378(current) : -1;
            data_006FEBF0 = 1;
        }
    }
}

/* The attributes of the player who asked for the list have those of everyone at the same console, up to four. */
void myGameBrowserListener::OnPlayerData(LobbyRef lobbyRef, GameRef gameRef, PlayerRef playerRef)
{
    char names[4][25];
    s32 ranks[4];
    int i = 0;
    int count;
    /* BUG?(null): neither the lobby nor the game is checked, as OnGameDetails does */
    GameBrowserLobbyImpl *lobby = data_006FEBCC->func_005A48B0(lobbyRef);
    GameBrowserGameImpl *game = lobby->func_005A7B68(gameRef);
    GameBrowserPlayerImpl *player = game->FindPlayer(playerRef);

    if (gameRef.GetGameId() != data_0084E3D4.GetGameId()) {
        return;
    }
    if (player != 0) {
        const char *score = player->GetAttribute("score");
        if (data_006FEC18 >= 8) {
            return;
        }
        if (score != 0) {
            func_005DA918(data_0084E090[data_006FEC18], score, 100);
            /* BUG(overflow): "%s" has no limit and the text is the other player's, but each name has 25 bytes */
            count = func_005D9A90(data_0084E090[data_006FEC18], "%s %s %s %s", names[0], names[1], names[2], names[3]);
            if (data_006FEC18 + count >= 8) {
                func_005D7F08(data_0084E090[data_006FEC18], 0, 100);
                return;
            }
            for (i = 0; i < count; i++) {
                func_005D7F08(data_0084DF40[data_006FEC18 + i], 0, 4);
                func_005D7F08(data_0084E090[data_006FEC18 + i], 0, 4);
                data_0084E3B0[data_006FEC18 + i] = 0;
                func_005DA1B8(data_0084E090[data_006FEC18 + i], names[i]);
                while (func_00569768(data_0084E090[data_006FEC18 + i], '_', ' ') != 0) {
                }
            }
        } else {
            count = 1;
            func_005D7F08(data_0084E090[data_006FEC18], 0, 100);
        }

        const char *rank = player->GetAttribute("rank");
        if (rank != 0) {
            int read = func_005D9A90(rank, "%d %d %d %d ", &ranks[0], &ranks[1], &ranks[2], &ranks[3]);
            for (i = 0; i < count; i++) {
                /* BUG(uninitialized): should be <=, nothing was read into ranks[read] */
                if (read < i) {
                    data_0084E3B0[data_006FEC18 + i] = 0;
                } else if (ranks[i] < 0) {
                    data_0084E3B0[data_006FEC18 + i] = 0;
                } else {
                    data_0084E3B0[data_006FEC18 + i] = ranks[i];
                }
            }
        }

        const char *clan = player->GetAttribute("clan");
        if (clan != 0) {
            /* BUG(overflow): the same, with the name of the clan */
            int read = func_005D9A90(clan, "%s", names[0]);
            for (i = 0; i < count; i++) {
                if (i == 0) {
                    if (read <= 0) {
                        func_005D9A18(data_0084DF40[data_006FEC18], "%s", player->GetName());
                    } else if (func_005DA340(names[0]) != 0) {
                        func_005D9A18(data_0084DF40[data_006FEC18], "[%s] %s", names[0], player->GetName());
                    } else {
                        func_005D9A18(data_0084DF40[data_006FEC18], "%s", player->GetName());
                    }
                } else {
                    func_005D9A18(data_0084DF40[data_006FEC18 + i], "%s %d : %s", func_00104B28(0x25), i, player->GetName());
                }
            }
        }
        data_006FEC18 += count;
    }
    data_006FEBEC = 1;
}

void myGameBrowserListener::OnPlayerEntryUpdate(const PlayerEntryRequest *request, int error)
{
    if (error != 0 || request->GetState() == 0) {
        data_006FEC0C = 0;
        data_006FEC10 = 0;
        if (error == 'jden') {
            switch (request->GetRejectionCode()) {
            case -1001:
            case -200:
                func_004FF080(1);
                break;
            case -201:
            case -202:
            case -203:
                break;
            }
        }
        func_0056C3B0();
        return;
    }
    if (request->GetState() == 5) {
        GameBrowserHostedGameImpl *hosted = data_006FEBCC->func_005A6038();
        func_004F0760(1);
        if (hosted != 0) {
            data_006FEBD8 = 1;
            func_00502238(8, 0, -1);
            data_0084DF30 = request->GetGameRef();
            data_0084DF38 = hosted->GetLobbyRef();
            PlayerRef player = request->GetPlayerRef();
            data_006FEBCC->func_005A5A88(player, request->GetTicket());
        } else {
            char unused[2];
            unused[0] = 'a';
            unused[1] = 0;
            const Address *host = request->GetHostAddress();
            InternetAddress address;
            if (host != 0) {
                address.SetAddress(host->GetAddress());
                address.SetPort(host->GetPort());

                if (data_0084DF24 == 0) {
                    PlayerRef player = request->GetPlayerRef();
                    const char *ticket = request->GetTicket();
                    u8 packet[0x100];
                    FeslPacketSenderImpl *sender = &data_006FCD88;

                    sender->Convert(&address, sender->mHost.mAddress);
                    sender->mHost.mPort = address.GetPort();
                    int size = func_0052F7F0(0, packet + 2, player, ticket, 0);
                    sender->mPlayerId = player.GetPlayerId();
                    sender->mField10A9 = false;
                    func_005DA918(sender->mTicket, ticket, sizeof(sender->mTicket));
                    int length = size + 2;
                    packet[0] = 0xFF;
                    packet[1] = 0;
                    func_005B2468(sender->mField1020, data_006FFFB4, sender->mField105C, packet, length, 0, sender->mHost.mAddress,
                                  sender->mHost.mPort, 0);
                    sender->mField1064 = data_0066EBA8 * 3;
                    sender->mField1068 = 10;
                    sender->mField106C = 1;
                } else {
                    PlayerRef player = request->GetPlayerRef();
                    const char *ticket = request->GetTicket();
                    u8 packet[0x100];
                    FeslPacketSenderImpl *sender = &data_006FCD88;

                    sender->Convert(&address, sender->mHost.mAddress);
                    sender->mHost.mPort = address.GetPort();

                    UnkObj6FFF00 to;
                    func_005D7D54(to.mAddress, sender->mHost.mAddress, sizeof(to.mAddress));
                    to.mPort = sender->mHost.mPort;
                    func_005D7D54(&data_006FFF00[data_007007C0], &to, sizeof(to));

                    int size = func_0052F7F0(1, packet + 2, player, ticket, *data_006E6350);
                    sender->mPlayerId = player.GetPlayerId();
                    sender->mField10A9 = true;
                    func_005DA918(sender->mTicket, ticket, sizeof(sender->mTicket));
                    int length = size + 2;
                    packet[0] = 0xFF;
                    packet[1] = 0;
                    func_005B2468(sender->mField1020, data_006FFFB4, sender->mField105C, packet, length, 0, sender->mHost.mAddress,
                                  sender->mHost.mPort, 0);
                    sender->mField1064 = data_0066EBA8 * 3;
                    sender->mField1068 = 10;
                    sender->mField106C = 1;
                }
            }
        }
    }
}

void myGameBrowserListener::OnLeaveGame(LobbyRef, GameRef, s32)
{
    data_006FEC00 = 1;
    data_006FEC08 = 1;
    data_0084DF30.SetGameId(0);
}

void myGameBrowserListener::OnHostGameRemoved(s32) { data_006FEBDC = 1; }
/* Another player asks to enter the game we host. */
void myGameBrowserListener::OnHostPlayerRequestedEntry(PlayerRef player)
{
    GameBrowserHostedGameImpl *hosted = data_006FEBCC->func_005A6038();

    if (hosted != 0) {
        if (func_005021D0() <= 0) {
            if (func_00502210() > 0) {
                long user = hosted->FindPlayer(player)->GetUserId();
                if (func_00569300(0, &user) != 0) {
                    data_006FEBCC->func_005A5790(player, true, 0);
                    return;
                }
                data_006FEBCC->func_005A5790(player, false, -1001);
            } else {
                data_006FEBCC->func_005A5790(player, false, -1001);
            }
        }
        /* BUG?(logic): a player who has just been refused gets here too, and is accepted right after */
        data_006FEBCC->func_005A5790(player, true, 0);
    }
}

void myGameBrowserListener::OnHostPlayerActivated(PlayerRef, s32) {}
void myGameBrowserListener::OnHostPlayerRemoved(PlayerRef) {}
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
