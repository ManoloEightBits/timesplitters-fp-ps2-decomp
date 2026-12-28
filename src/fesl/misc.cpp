#include "common/types.h"

extern "C" {
void func_00592EC0(void *, u32);
void func_005A0EA0(s32);
void func_005ABE98();
void func_005DA918(void *, const char *, s32);
}

typedef struct UnkObj5FE768
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE768;

typedef struct UnkObj5FE770
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE770;

typedef struct UnkObj5FE7A8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE7A8;

typedef struct UnkObj5FE8F8
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8F8;

typedef struct UnkObj5FE920
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
} UnkObj5FE920;

typedef struct UnkObj5FE928
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj5FE928;

typedef struct UnkObj5FE930
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE930;

typedef struct UnkObj5FE938
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE938;

typedef struct UnkObj5FE9B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE9B0;

typedef struct UnkObj5FE9C0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE9C0;

typedef struct UnkObj5FEDF0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FEDF0;

typedef struct UnkObj5FEDF8
{
    char pad00[0x830];
    s32 mField830; /* 0x830 */
} UnkObj5FEDF8;

typedef struct UnkObj5FEE00
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5FEE00;

typedef struct UnkObj5FEE08
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5FEE08;

typedef struct UnkObj600318
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj600318;

typedef struct UnkObj6027F8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj6027F8;

typedef struct UnkObj602970
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj602970;

typedef struct UnkObj605138
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
} UnkObj605138;

typedef struct UnkObj60BAF0
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
} UnkObj60BAF0;

typedef struct UnkObj60C2A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60C2A8;

typedef struct UnkObj60C410
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60C410;

typedef struct UnkObj60C6D8
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj60C6D8;

typedef struct UnkObj60C6E0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj60C6E0;

typedef struct UnkObj60C6E8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj60C6E8;

typedef struct UnkObj60C778
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj60C778;

typedef struct UnkObj60C780
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj60C780;

typedef struct UnkObj60C788
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj60C788;

typedef struct UnkObj60C790
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj60C790;

typedef struct UnkObj60C7C8
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj60C7C8;

typedef struct UnkObj60C7D0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj60C7D0;

typedef struct UnkObj60CC70
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj60CC70;

typedef struct UnkObj60CC78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60CC78;

namespace Fesl {
class PacketSender;
class TransactorPacketize;

class AriesUdpImpl {
public:
    void SetSender(Fesl::PacketSender* arg1);
};

void AriesUdpImpl::SetSender(Fesl::PacketSender* arg1)
{
    ((UnkObj600318 *)this)->mField10 = ((s32)arg1);
}

class ConfigObjectImpl {
public:
    ConfigObjectImpl();
};

ConfigObjectImpl::ConfigObjectImpl()
{
    ((UnkObj605138 *)this)->mField08 = 0;
}

class FeedbackReputationResult {
public:
    void SetScore(int arg1);
    s32 GetScore();
};

void FeedbackReputationResult::SetScore(int arg1)
{
    ((UnkObj5FE768 *)this)->mField08 = arg1;
}

s32 FeedbackReputationResult::GetScore()
{
    return ((UnkObj5FE770 *)this)->mField08;
}

class Transaction;

class FeedbackReputationScoreResult {
public:
    FeedbackReputationScoreResult(Fesl::Transaction *arg1);
    void Reset();
};

FeedbackReputationScoreResult::FeedbackReputationScoreResult(Fesl::Transaction *arg1)
{
    *((s32 *)this) = (s32)arg1;
    Reset();
}

void FeedbackReputationScoreResult::Reset()
{
    ((UnkObj5FE7A8 *)this)->mField04 = 0;
}

class FeslNamingImpl {
public:
    s32 GetDefaultMessengerPort() const;
};

s32 FeslNamingImpl::GetDefaultMessengerPort() const
{
    return ((UnkObj60BAF0 *)this)->mFieldD4;
}

class GameSortField {
public:
    GameSortField();
    void SetAscendingSort(bool arg1);
    u8 IsAscendingSort() const;
    void SetAttributeNamePtr(char const* arg1);
    s32 GetAttributeNamePtr() const;
};

GameSortField::GameSortField()
{
    ((UnkObj5FE8F8 *)this)->mField00 = 0;
    ((UnkObj5FE8F8 *)this)->mField04 = 1;
    ((UnkObj5FE8F8 *)this)->mField08 = 0;
}

void GameSortField::SetAscendingSort(bool arg1)
{
    ((UnkObj5FE920 *)this)->mField04 = arg1;
}

u8 GameSortField::IsAscendingSort() const
{
    return ((UnkObj5FE928 *)this)->mField04;
}

void GameSortField::SetAttributeNamePtr(char const* arg1)
{
    ((UnkObj5FE930 *)this)->mField08 = ((s32)arg1);
}

s32 GameSortField::GetAttributeNamePtr() const
{
    return ((UnkObj5FE938 *)this)->mField08;
}

class ServiceHubImpl;
enum HTTPActionStatus {};

class HTTPAction {
public:
    HTTPAction(ServiceHubImpl *hub, HTTPActionStatus status);
    virtual void Dummy();
    virtual ~HTTPAction();
    s32 GetStatus() const;
};

HTTPAction::~HTTPAction()
{
}

s32 HTTPAction::GetStatus() const
{
    return ((UnkObj6027F8 *)this)->mField20;
}

class HTTPActionGet : public HTTPAction {
public:
    HTTPActionGet(ServiceHubImpl *hub, HTTPActionStatus status);
    virtual void Dummy();
    virtual ~HTTPActionGet();
    void CancelNonBlock();

private:
    u8 pad04[0x10];
    s32 mField14;
    u8 pad18[0x0C];
    s32 mField24;
    s32 mField28;
    s32 mField2C;
    s32 mField30;
    s32 mField34;
    s32 mField38;
};

HTTPActionGet::HTTPActionGet(ServiceHubImpl *hub, HTTPActionStatus status)
    : HTTPAction(hub, status)
{
    mField14 = 0;
    mField2C = 0;
    mField30 = 0;
    mField24 = 0;
    mField38 = 0;
}

HTTPActionGet::~HTTPActionGet()
{
    if (mField14 != 0) {
        func_005A0EA0(mField14);
    }
}

void HTTPActionGet::CancelNonBlock()
{
    ((UnkObj602970 *)this)->mField20 = 0;
}

class HostedLanGame {
public:
    s32 GetPlayers();
    s32 GetMaxPlayers();
    void SetGameName(const char *s);

private:
    u8 pad00[0x0C];
    char mField0C[0x80];
};

void HostedLanGame::SetGameName(const char *s)
{
    func_005DA918(mField0C, s, 0x80);
}

s32 HostedLanGame::GetPlayers()
{
    return ((UnkObj60CC70 *)this)->mField08;
}

s32 HostedLanGame::GetMaxPlayers()
{
    return ((UnkObj60CC78 *)this)->mField04;
}

class InternetAddress {
public:
    InternetAddress();
private:
    u8 pad00[0x10];
};

class HostedLanPlayer {
public:
    HostedLanPlayer();
    s32 GetPid();
    void SetPid(int arg1);
    s32 GetRemoteGid();
    void SetRemoteGid(int arg1);
    void SetRemoteIp(const char *s);
    s32 GetActivationTimeout();
    void SetActivationTimeout(int arg1);

private:
    InternetAddress mAddr;
    s32 mField10;
    s32 mField14;
    char mField18[0x20];
    s32 mField38;
};

HostedLanPlayer::HostedLanPlayer()
{
    mField10 = 0;
    mField38 = -1;
}

void HostedLanPlayer::SetRemoteIp(const char *s)
{
    func_005DA918(mField18, s, 0x20);
}

s32 HostedLanPlayer::GetPid()
{
    return ((UnkObj60C778 *)this)->mField10;
}

void HostedLanPlayer::SetPid(int arg1)
{
    ((UnkObj60C780 *)this)->mField10 = arg1;
}

s32 HostedLanPlayer::GetRemoteGid()
{
    return ((UnkObj60C788 *)this)->mField14;
}

void HostedLanPlayer::SetRemoteGid(int arg1)
{
    ((UnkObj60C790 *)this)->mField14 = arg1;
}

s32 HostedLanPlayer::GetActivationTimeout()
{
    return ((UnkObj60C7C8 *)this)->mField38;
}

void HostedLanPlayer::SetActivationTimeout(int arg1)
{
    ((UnkObj60C7D0 *)this)->mField38 = arg1;
}

class LanGame {
public:
    LanGame(int arg1);
    s32 GetGid();
    s32 GetGdatBuffer();
    s32 GetGdatBufferSize();

private:
    InternetAddress mAddr;
    s32 mField10;
    s32 mField14;
};

LanGame::LanGame(int arg1)
{
    mField10 = arg1;
    mField14 = 0;
}

s32 LanGame::GetGid()
{
    return ((UnkObj60C6D8 *)this)->mField10;
}

s32 LanGame::GetGdatBuffer()
{
    return ((UnkObj60C6E0 *)this)->mField14;
}

s32 LanGame::GetGdatBufferSize()
{
    return ((UnkObj60C6E8 *)this)->mField18;
}

class ListenerData {
public:
    ListenerData();
private:
    s32 mField00;
    s32 mField04;
};

ListenerData::ListenerData()
{
    ((UnkObj60C2A8 *)this)->mField00 = 0;
    ((UnkObj60C2A8 *)this)->mField04 = 0;
}

class NameValuePair {
public:
    s32 GetValue() const;
    void SetValue(char const* arg1);
};

s32 NameValuePair::GetValue() const
{
    return ((UnkObj5FE9B0 *)this)->mField04;
}

void NameValuePair::SetValue(char const* arg1)
{
    ((UnkObj5FE9C0 *)this)->mField04 = ((s32)arg1);
}

class StateMachineImpl {
public:
    StateMachineImpl();
    virtual void Dummy();
    virtual ~StateMachineImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
    s32 GetState();

private:
    s32 mField04;
    ListenerData mField08[8];
};

StateMachineImpl::StateMachineImpl()
{
    mField04 = 0;
}

StateMachineImpl::~StateMachineImpl()
{
    func_005ABE98();
}

s32 StateMachineImpl::GetState()
{
    return ((UnkObj60C410 *)this)->mField04;
}

class TransactorImpl {
public:
    s32 GetTransport();
    s32 GetStateMachine();
    s32 GetPacketize();
    void SetPacketize(Fesl::TransactorPacketize* arg1);
};

s32 TransactorImpl::GetTransport()
{
    return ((UnkObj5FEDF0 *)this)->mField20;
}

s32 TransactorImpl::GetStateMachine()
{
    return ((UnkObj5FEDF8 *)this)->mField830;
}

s32 TransactorImpl::GetPacketize()
{
    return ((UnkObj5FEE00 *)this)->mField28;
}

void TransactorImpl::SetPacketize(Fesl::TransactorPacketize* arg1)
{
    ((UnkObj5FEE08 *)this)->mField28 = ((s32)arg1);
}

} // namespace Fesl
