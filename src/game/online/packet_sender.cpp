#define FESL_INLINE
#define FESL_EMITS_ADDRESS
#include "game/online/packet_sender.h"

/* The socket of the online game. The packets that are not Fesl's are of two kinds: those of a game under way, which go as
   they are, and those that start with 0xFF. After it, another 0xFF marks one of Fesl's that this class wrapped, and 0x00 one of
   those with which a player enters a game; the next byte says which. */

/* What the game knows of a player; only what is used here. */
enum UnkEnum6E41CC { UNK_6E41CC_0, UNK_6E41CC_1 };

struct UnkObj6E41B0 {
    u8 pad00[0x1C];
    UnkEnum6E41CC mField1C; /* 0x1C: an enum, as the order of its store tells */
    u8 pad20[0x14];
    u8 mField34;            /* 0x34 */
    u8 pad35[0x30C - 0x35];
};

extern "C" {
s32 func_004F5A40(s32);
void func_004F5AD8(s32, s32, s32);
s32 func_0052E5D0();
void func_0052E900();
void func_0052F2F8(s32, const void *, s32);
s32 func_0052F7F0(s32, void *, s32, const char *, s32);
s32 func_0052F858(s32, void *, s32);
s32 func_0052F898(const void *, s32 *, char *, u8 *);
void func_005697C8(s32, const char *, s32);
void func_00570120(s32, const void *);
void func_0058E9B0(s32);
s32 func_005B20E0(void *, s32, void *);
s32 func_005B2158(void *, s32, s32, s32);
s32 func_005B22B0(void *, s32, s32, void *, s32, s32, void *, s32 *, s32);
s32 func_005B26D8(void *, s32, s32, s32, void *, s32);
s32 func_005B2B28(void *, u32, s32, s32);
s32 func_005D7CC0(const void *, const void *, u32) throw(); /* memcmp */
}

extern s32 data_0066EBA8;
extern s32 data_006B3CD0;
extern UnkObj6E41B0 data_006E41B0[];
extern s32 data_006E3EAC;
extern s32 data_006E3EB0;
extern UnkObj6E41B0 *data_006E6350; /* our own player */
extern s32 data_006E6358;           /* the number of the host */
extern s32 data_006EECBC;
extern s32 data_006EFE00[];         /* the players who are in the game */
extern UnkObj6FFF00 data_006FFF00[]; /* and their addresses */
extern UnkObj6FFF00 data_006FFFA0;
extern u8 data_006FFFC0[];

/* The player at an address, or -1. An inline function, so the name is ours. */
static inline int FindPlayer(const void *from, s32 port)
{
    UnkObj6FFF00 who;

    func_005D7D54(who.mAddress, from, 0x10);
    who.mPort = port;
    for (int i = 0; i < 8; i++) {
        if (data_006EFE00[i] != 0 && i != data_006EECBC && func_005D7CC0(&who, &data_006FFF00[i], sizeof(who)) == 0) {
            return i;
        }
    }
    return -1;
}

/* Keeps the address of a player. Ours as well. */
static inline void KeepAddress(u32 player, const void *from, s32 port, s32 key)
{
    if (player < 8) {
        func_005D7D54(data_006FFF00[player].mAddress, from, 0x10);
        data_006FFF00[player].mPort = port;
        func_004F5AD8(player, player, key);
    }
}

static inline bool IsOfTheGame(const u8 *data)
{
    return data[0] != 0xFF;
}

void FeslPacketSenderImpl::Create(int port, int)
{
    s32 options[0x10];

    mPort = port;
    func_0052E900();
    func_0058E9B0(0);
    func_005B2B28(mField1020, 0x800, 0x2000, 0x20);
    data_006FFFB4 = (s32)data_006FFFC0;
    func_005D7F08(options, 0, sizeof(options));
    options[0] = 0;
    options[1] = port;
    options[6] = 0;
    func_005D7F08((void *)data_006FFFB4, 0, 0x800);
    mField105C = func_005B20E0(mField1020, data_006FFFB4, options);
    func_005B2158(mField1020, data_006FFFB4, mField105C, -1);
    if (func_005B26D8(mField1020, data_006FFFB4, func_0052E5D0(), 9, &data_006FFFA0, 0x10) == 0) {
        data_006FFFA0.mPort = 3000;
        func_00570120(0, &data_006FFFA0);
    }
    mField1064 = 0;
    mField1068 = 0;
    mField106C = 0;
    mField1060 = 1;
}

/* Reads every packet that has arrived, and asks the host again when it does not answer. */
int FeslPacketSenderImpl::Idle()
{
    Fesl::InternetAddress address;
    u8 data[0x100];
    u8 from[0x10];
    s32 port;
    int size;
    int player;
    int key;
    int slot;

    while ((size = func_005B22B0(mField1020, data_006FFFB4, mField105C, data, 0xFF, 0, from, &port, 0)) > 0) {
        address.SetAddress(from[7] << 24 | (from[5] << 8 | from[6] << 16) | from[4]);
        address.SetPort(port);
        if (mReceiver->IsIncomingRaw(&address, data, size)) {
            mReceiver->Received(&address, data, size);
        } else if (IsOfTheGame(data)) {
            player = FindPlayer(from, port);
            if (player != -1) {
                func_0052F2F8(player, data, size);
            }
        } else if (data[1] == 0xFF) {
            mReceiver->Received(&address, data + 2, size - 2);
        } else if (data[1] == 0) {
            switch (data[2]) {
            case 1: {
                s32 id;
                char name[0x30];
                u8 number;
                u8 reply[0x100];

                player = FindPlayer(from, port);
                func_0052F898(data + 2, &id, name, &number);
                if (player == -1) {
                    UnkObj6FFF00 who;
                    func_005D7D54(who.mAddress, from, 0x10);
                    who.mPort = port;
                    func_00570120(number, &who);
                    player = number;
                }
                data_006E41B0[number].mField34 |= 0x40;
                func_005697C8(id, name, player);
                int length = func_0052F858(3, reply + 2, player);
                length += 2;
                reply[0] = 0xFF;
                reply[1] = 0;
                func_005B2468(mField1020, data_006FFFB4, mField105C, reply, length, 0, from, data_006FFF00[player].mPort, 0);
                break;
            }
            case 0: { /* a player asks to enter: 2 is the answer, again if the first one was lost */
                s32 id;
                char name[0x30];
                u8 number;
                u8 reply[0x100];

                mField1010(0, mField1014);
                key = func_0052F898(data + 2, &id, name, &number);
                if (key != 0) {
                    player = FindPlayer(from, port);
                    if (player == -1) {
                        slot = func_004F5A40(key);
                        if (slot != -1) {
                            func_005697C8(id, name, slot);
                            KeepAddress(slot, from, port, key);
                            int length = func_0052F858(2, reply + 2, slot);
                            length += 2;
                            reply[0] = 0xFF;
                            reply[1] = 0;
                            func_005B2468(mField1020, data_006FFFB4, mField105C, reply, length, 0, from, data_006FFF00[slot].mPort, 0);
                            data_006EFE00[slot] = 1;
                            data_006E41B0[slot].mField1C = UNK_6E41CC_1;
                        }
                    } else {
                        int length = func_0052F858(2, reply + 2, player);
                        length += 2;
                        reply[0] = 0xFF;
                        reply[1] = 0;
                        func_005B2468(mField1020, data_006FFFB4, mField105C, reply, length, 0, from, data_006FFF00[player].mPort, 0);
                    }
                }
                break;
            }
            case 2: /* the host lets us in */
                if (mField106C != 0) {
                    mField1018(0, mField101C);
                    slot = data[3];
                    player = data[4];
                    key = data[5];
                    KeepAddress(player, from, port, key);
                    func_004F5AD8(slot, slot, data_006B3CD0);
                    func_00570120(slot, &data_006FFFA0);
                    data_006EFE00[slot] = 1;
                    data_006EFE00[player] = 1;
                    data_006E6350 = &data_006E41B0[slot];
                    data_006E6358 = player;
                    mField106C = 0;
                }
                break;
            case 3:
                mField106C = 0;
                data_006E3EB0 = 6;
                data_006E3EAC = 0;
                break;
            case 4:
                break;
            }
        }
    }

    if (mField106C != 0 && mField1064 != 0 && --mField1064 == 0) {
        mField1064 = data_0066EBA8 * 3;
        if (mField1068 != 0) {
            u8 packet[0x100];
            int length = func_0052F7F0(mField10A9, packet + 2, mPlayerId, mTicket, 0) + 2;
            packet[0] = 0xFF;
            packet[1] = 0;
            func_005B2468(mField1020, data_006FFFB4, mField105C, packet, length, 0, mHost.mAddress, mHost.mPort, 0);
            mField1068--;
        }
    }
    return 0;
}

FeslPacketSenderImpl::~FeslPacketSenderImpl()
{
    if (mField1060 != 0) {
        func_005B21A0(mField1020, data_006FFFB4, mField105C, -1);
    }
    mField1060 = 0;
}

void FeslPacketSenderImpl::SetReceiver(Fesl::PacketReceiver *receiver)
{
    mReceiver = receiver;
}

void FeslPacketSenderImpl::Destroy()
{
    if (mField1060 != 0) {
        func_005B21A0(mField1020, data_006FFFB4, mField105C, -1);
    }
    mField1060 = 0;
}

int FeslPacketSenderImpl::GetBroadcastAddress()
{
    return -1;
}

s32 FeslPacketSenderImpl::GetPort()
{
    return mPort;
}

/* Fesl's own packets go as they are; the others start with two bytes 0xFF. */
void FeslPacketSenderImpl::Send(const Fesl::InternetAddress *address, const void *data, int size, bool own)
{
    u8 to[0x10];
    u8 packet[0x100];
    int length;

    if (own) {
        func_005D7D54(packet, data, size);
        length = size;
    } else {
        func_005D7D54(packet + 2, data, size);
        packet[0] = 0xFF;
        packet[1] = 0xFF;
        length = size + 2;
    }
    Convert(address, to);
    func_005B2468(mField1020, data_006FFFB4, mField105C, packet, length, 0, to, (u16)address->GetPort(), 0);
}

void FeslPacketSenderImpl::Send(GamePacket *)
{
}
