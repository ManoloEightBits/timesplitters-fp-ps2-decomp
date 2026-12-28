#ifndef GAME_ONLINE_PACKET_SENDER_H
#define GAME_ONLINE_PACKET_SENDER_H

/* The socket the game shares with Fesl: it sends the library's packets and keeps the state of the entry to a game. */

#include "fesl/gamebrowser.h"

extern "C" {
/* The C library's functions cannot throw, and saying so changes the code around them (docs/MATCHING.md). */
s32 func_005D5378(const char *) throw();                    /* atoi */
void *func_005D7D54(void *, const void *, u32) throw();     /* memcpy */
void *func_005D7F08(void *, s32, u32) throw();              /* memset */
s32 func_005D9A18(char *, const char *, ...) throw();       /* sprintf */
s32 func_005D9A90(const char *, const char *, ...) throw(); /* sscanf */
char *func_005DA1B8(char *, const char *) throw();          /* strcpy */
u32 func_005DA340(const char *) throw();                    /* strlen */
char *func_005DA918(char *, const char *, u32) throw();     /* strncpy */

s32 func_005B1E68(void *, s32, s32, void *, const char *, s32, s32, ...);
void func_005B21A0(void *, s32, s32, s32);
s32 func_005B2468(void *, s32, s32, const void *, s32, s32, const void *, s32, s32);

extern s32 data_006FFFB4;
}

namespace Fesl {
/* The two classes the library gives to and wants from whoever has the socket. */
class PacketReceiver {
public:
    virtual ~PacketReceiver();
    virtual bool IsIncomingRaw(const InternetAddress *address, const void *data, int size) = 0;
    virtual bool Received(const InternetAddress *address, const void *data, int size) = 0;
};

class PacketSender {
public:
    virtual ~PacketSender();
    virtual int GetBroadcastAddress() = 0;
    virtual void Send(const InternetAddress *address, const void *data, int size, bool own) = 0;
    virtual void SetReceiver(PacketReceiver *receiver) = 0;
};
}

class GamePacket;

/* A libnet address and its port, as func_0055FC98 and the table data_006FFF00 have them. */
struct UnkObj6FFF00 {
    u8 mAddress[0x10];
    s32 mPort; /* 0x10 */
};

class FeslPacketSenderImpl : public Fesl::PacketSender {
public:
    virtual ~FeslPacketSenderImpl()
    {
        if (mField1060 != 0) {
            func_005B21A0(mField1020, data_006FFFB4, mField105C, -1);
        }
        mField1060 = 0;
    }
    virtual int GetBroadcastAddress();
    virtual void Send(const Fesl::InternetAddress *address, const void *data, int size, bool own);
    virtual void SetReceiver(Fesl::PacketReceiver *receiver);
    virtual void Create(int port, int);
    virtual void Destroy();
    virtual s32 GetPort();
    virtual void Send(GamePacket *packet);
    int Idle();

    /* Turns the address into the one libnet wants, by way of its text. An inline function, so the name is ours. */
    void Convert(const Fesl::InternetAddress *address, void *to)
    {
        char text[0x10];
        u32 ip = address->GetAddress();

        func_005D9A18(text, "%d.%d.%d.%d", ip >> 24, (ip >> 16) & 0xFF, (ip & 0xFF00) >> 8, ip & 0xFF);
        func_005B1E68(mField1020, data_006FFFB4, 4, to, text, 0, 0);
    }

    s32 mField04;                    /* 0x04 */
    Fesl::PacketReceiver *mReceiver; /* 0x08 */
    u8 pad0C[0x1000];
    s32 mPort;                       /* 0x100C */
    void (*mField1010)(s32, s32);    /* 0x1010: called when a player asks to enter, with mField1014 */
    s32 mField1014;                  /* 0x1014 */
    void (*mField1018)(s32, s32);    /* 0x1018: called when the host lets us in, with mField101C */
    s32 mField101C;                  /* 0x101C */
    u8 mField1020[0x3C];             /* 0x1020 */
    s32 mField105C;                  /* 0x105C: the connection the packets go through */
    s32 mField1060;                  /* 0x1060: not 0 while there is something to destroy */
    s32 mField1064;                  /* 0x1064: calls to Idle() left until we ask the host again */
    s32 mField1068;                  /* 0x1068: and times left to ask */
    u8 mField106C;                   /* 0x106C: 1 once we have asked a host to let us in */
    UnkObj6FFF00 mHost;              /* 0x1070 */
    s32 mPlayerId;                   /* 0x1084 */
    char mTicket[0x21];              /* 0x1088 */
    bool mField10A9;                 /* 0x10A9 */
};

#endif
