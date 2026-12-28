#ifndef GAME_ONLINE_GAME_BROWSER_LISTENERS_H
#define GAME_ONLINE_GAME_BROWSER_LISTENERS_H

#include "fesl/gamebrowser.h"

/* The two classes Fesl tells what happens in the lists of games: that of the local network and that of the Internet. */

class myLANGameBrowserListener : public Fesl::GameBrowserListener {
public:
    virtual void OnConnect(int error);
    virtual void OnDisconnect(int error);
    virtual void OnLogin(int error);
    virtual void OnLobbyTemplateList(int error);
    virtual void OnLobbyList(int error);
    virtual void OnGameList(Fesl::LobbyRef lobby, int error);
    virtual void OnPlayerList(Fesl::LobbyRef lobby, Fesl::GameRef game);
    virtual void OnGameData(Fesl::LobbyRef lobby, Fesl::GameRef game, int error);
    virtual void OnGamePing(Fesl::LobbyRef lobby, Fesl::GameRef game);
    virtual void OnGameDetails(Fesl::LobbyRef lobby, Fesl::GameRef game);
    virtual void OnPlayerData(Fesl::LobbyRef lobby, Fesl::GameRef game, Fesl::PlayerRef player);
    virtual void OnPlayerEntryUpdate(const Fesl::PlayerEntryRequest *request, int error);
    virtual void OnLeaveGame(Fesl::LobbyRef lobby, Fesl::GameRef game, int error);
    virtual void OnHostGameCreated(int error);
    virtual void OnHostGameRemoved(int error);
    virtual void OnHostPlayerRequestedEntry(Fesl::PlayerRef player);
    virtual void OnHostPlayerActivated(Fesl::PlayerRef player, int error);
    virtual void OnHostPlayerRemoved(Fesl::PlayerRef player);
    virtual void OnHostPlayersReserved(int error);
    virtual void OnHostGameKeepAlive(int error);
};

class myGameBrowserListener : public Fesl::GameBrowserListener {
public:
    virtual void OnConnect(int error);
    virtual void OnDisconnect(int error);
    virtual void OnLogin(int error);
    virtual void OnLobbyTemplateList(int error);
    virtual void OnLobbyList(int error);
    virtual void OnGameList(Fesl::LobbyRef lobby, int error);
    virtual void OnPlayerList(Fesl::LobbyRef lobby, Fesl::GameRef game);
    virtual void OnGameData(Fesl::LobbyRef lobby, Fesl::GameRef game, int error);
    virtual void OnGamePing(Fesl::LobbyRef lobby, Fesl::GameRef game);
    virtual void OnGameDetails(Fesl::LobbyRef lobby, Fesl::GameRef game);
    virtual void OnPlayerData(Fesl::LobbyRef lobby, Fesl::GameRef game, Fesl::PlayerRef player);
    virtual void OnPlayerEntryUpdate(const Fesl::PlayerEntryRequest *request, int error);
    virtual void OnLeaveGame(Fesl::LobbyRef lobby, Fesl::GameRef game, int error);
    virtual void OnHostGameCreated(int error);
    virtual void OnHostGameRemoved(int error);
    virtual void OnHostPlayerRequestedEntry(Fesl::PlayerRef player);
    virtual void OnHostPlayerActivated(Fesl::PlayerRef player, int error);
    virtual void OnHostPlayerRemoved(Fesl::PlayerRef player);
    virtual void OnHostPlayersReserved(int error);
    virtual void OnHostGameKeepAlive(int error);
};

#endif
