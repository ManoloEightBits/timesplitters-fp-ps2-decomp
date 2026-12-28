#include "common/types.h"

extern "C" {
    void func_005DA918(char *, const char *, s32);
    void func_005FEA10(s32, s32, s32);
    u32 func_005DA340(s32);
    u32 func_005A0120();
    void func_005A0B00(s32);
    s32 GetThreadId();
    s32 WaitSema(s32);
    s32 SignalSema(s32);
    void func_0058FF40(void *);
    void func_0058FFC8(void *);
    void func_00592EC0(void *, u32);
    void func_00598720(void *, const char *, s32);
    s32 func_00598768(void *, const char *, s32);
    bool func_00598988(const void *, const char *, char *, u32);
    void func_00599020(void *);
}

const char *D_00771F5C = "errorCode";
const char *D_00771F60 = "localizedMessage";
const char *D_00771F64 = "decodedSize";
const char *D_0077218C = "ID";
const char *D_007723B4 = "TID";

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Log(const char *msg);
    virtual void Log2(int level, const char *msg);
    virtual s32 Assert(const char *expr, const char *file, int line);
};
} // namespace Fesl

extern "C" Fesl::AssertLogger *func_00592198();

namespace Fesl {
class Allocator {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void *Alloc(s32 size, s32 align);
    virtual void Free(void *p, s32 align);
};
} // namespace Fesl

extern "C" Fesl::Allocator *func_0058FD98();

namespace Fesl {
class Transaction {
public:
    s32 GetCode() const;
    s32 GetBuffer() const;
    s32 GetKind() const;
    s32 GetId() const;
};

class ServiceHubImpl {
public:
    s32 AccountServiceNoAlloc();
    s32 ClubServiceNoAlloc();
    s32 ConnectServiceNoAlloc();
    s32 MessengerServiceNoAlloc();
    s32 RankingServiceNoAlloc();
    s32 RecordServiceNoAlloc();
    s32 TheaterServiceNoAlloc();
    s32 FeedbackServiceNoAlloc();
};

class Address {
public:
    s32 GetAddress() const;
};

class InternetAddress : public Address {
};

class ConfigObjectImpl {
public:
    ~ConfigObjectImpl();
};

ConfigObjectImpl::~ConfigObjectImpl()
{

}

class FeedbackReputationResult {
public:
    void SetUserId(long arg1);
    s64 GetUserId();
};

void FeedbackReputationResult::SetUserId(long arg1)
{
    *((s64 *)this) = arg1;
}

s64 FeedbackReputationResult::GetUserId()
{
    return *((s64 *)this);
}

class FeslNamingImpl {
public:
    s32 GetDefaultMessengerHostname() const;
};

s32 FeslNamingImpl::GetDefaultMessengerHostname() const
{
    return ((s32)this) + 0x90;
}

class GameRef {
public:
    GameRef();
    s32 GetGameId() const;
    void SetGameId(int arg1);
    bool operator<(GameRef& o);
    bool operator==(GameRef& o);
};

GameRef::GameRef()
{
    *((s32 *)this) = 0;
}

s32 GameRef::GetGameId() const
{
    return *((s32 *)this);
}

void GameRef::SetGameId(int arg1)
{
    *((s32 *)this) = arg1;
}

bool GameRef::operator<(GameRef& o)
{
    return *((s32 *)this) < *((s32 *)&o);
}

bool GameRef::operator==(GameRef& o)
{
    return *((s32 *)this) == *((s32 *)&o);
}

class GameSortField {
public:
    enum Type {};
    s32 GetType() const;
    void SetType(Type arg1);
};

s32 GameSortField::GetType() const
{
    return *((s32 *)this);
}

void GameSortField::SetType(Type arg1)
{
    *((s32 *)this) = (s32)arg1;
}

class HeapList {
public:
    s32 NumElements();
};

s32 HeapList::NumElements()
{
    return *((s32 *)this);
}

class HeapListBlock {
public:
    s32 Next();
    void SetNext(Fesl::HeapListBlock* arg1);
    s32 Data();
};

s32 HeapListBlock::Next()
{
    return *((s32 *)this);
}

void HeapListBlock::SetNext(Fesl::HeapListBlock* arg1)
{
    *((s32 *)this) = ((s32)arg1);
}

s32 HeapListBlock::Data()
{
    return ((s32)this) + 4;
}

class HeapString {
public:
    s32 Get() const;
};

s32 HeapString::Get() const
{
    return *((s32 *)this);
}

class HostedLanGame {
public:
    s32 GetGameName();
    void SetPersistentId(char const* arg1);
    s32 GetPersistentId();
};

s32 HostedLanGame::GetGameName()
{
    return ((s32)this) + 0xC;
}

void HostedLanGame::SetPersistentId(char const* arg1)
{
    func_005FEA10(((s32)this) + 0x8C, 0x25, ((s32)arg1));
}

s32 HostedLanGame::GetPersistentId()
{
    return ((s32)this) + 0x8C;
}

class HostedLanPlayer {
public:
    s32 GetAddress();
    s32 GetRemoteIp();
};

s32 HostedLanPlayer::GetAddress()
{
    return ((s32)this);
}

s32 HostedLanPlayer::GetRemoteIp()
{
    return ((s32)this) + 0x18;
}

class LanGame {
public:
    s32 GetAddress();
};

s32 LanGame::GetAddress()
{
    return ((s32)this);
}

class LobbyRef {
public:
    LobbyRef();
    s32 GetLobbyId() const;
    void SetLobbyId(int arg1);
    bool operator<(const LobbyRef& o);
    bool operator==(const LobbyRef& o);
};

LobbyRef::LobbyRef()
{
    *((s32 *)this) = 0;
}

s32 LobbyRef::GetLobbyId() const
{
    return *((s32 *)this);
}

void LobbyRef::SetLobbyId(int arg1)
{
    *((s32 *)this) = arg1;
}

bool LobbyRef::operator<(const LobbyRef& o)
{
    return *((s32 *)this) < *((s32 *)&o);
}

bool LobbyRef::operator==(const LobbyRef& o)
{
    return *((s32 *)this) == *((s32 *)&o);
}

class LobbyTemplateRef {
public:
    LobbyTemplateRef();
    s32 GetLobbyTemplateId() const;
    void SetLobbyTemplateId(int arg1);
};

LobbyTemplateRef::LobbyTemplateRef()
{
    *((s32 *)this) = 0;
}

s32 LobbyTemplateRef::GetLobbyTemplateId() const
{
    return *((s32 *)this);
}

void LobbyTemplateRef::SetLobbyTemplateId(int arg1)
{
    *((s32 *)this) = arg1;
}

class NameValuePair {
public:
    s32 GetName() const;
    void SetName(char const* arg1);
    void SetValue(char const* arg1);
    void Set(char const* arg1, char const* arg2);
};

s32 NameValuePair::GetName() const
{
    return *((s32 *)this);
}

void NameValuePair::SetName(char const* arg1)
{
    *((s32 *)this) = ((s32)arg1);
}

void NameValuePair::Set(char const* arg1, char const* arg2)
{
    SetName(arg1);
    SetValue(arg2);
}

class TransactorPacketize {
public:
    bool GetErrorString(Fesl::Transaction const* arg1, char* arg2, unsigned int arg3);
    s32 IsFragment(Fesl::Transaction* arg1);
    s32 GetFragmentSize(Fesl::Transaction* arg1);
    s32 ShouldFragment(Fesl::Transaction* arg1);
};

bool TransactorPacketize::GetErrorString(Fesl::Transaction const* arg1, char* arg2, unsigned int arg3)
{
    return 0;
}

s32 TransactorPacketize::IsFragment(Fesl::Transaction* arg1)
{
    return 0;
}

s32 TransactorPacketize::GetFragmentSize(Fesl::Transaction* arg1)
{
    return 0;
}

s32 TransactorPacketize::ShouldFragment(Fesl::Transaction* arg1)
{
    return 0;
}

class TransactorPacketizeFeslConn {
public:
    TransactorPacketizeFeslConn();
    virtual void Dummy();
    virtual ~TransactorPacketizeFeslConn();
    void SetTransactionId(Fesl::Transaction* arg1, int arg2);
    s32 IsIncomingRequest(Fesl::Transaction* arg1);
    s32 GetTransactionId(Fesl::Transaction* arg1);
    s32 GetErrorCode(Fesl::Transaction* arg1);
    bool GetErrorString(const Fesl::Transaction* arg1, char* buf, u32 size);
    s32 GetFragmentSize(Fesl::Transaction* arg1);
    s32 GetOutgoingCode(Fesl::Transaction* t, bool a, bool b);
    s32 IsFragment(Fesl::Transaction* arg1);
    s32 ShouldFragment(Fesl::Transaction* arg1);
    s32 GetService(Fesl::ServiceHubImpl* hub, Fesl::Transaction* t);
};

TransactorPacketizeFeslConn::TransactorPacketizeFeslConn()
{
}

TransactorPacketizeFeslConn::~TransactorPacketizeFeslConn()
{
}

void TransactorPacketizeFeslConn::SetTransactionId(Fesl::Transaction* arg1, int arg2)
{

}

s32 TransactorPacketizeFeslConn::IsIncomingRequest(Fesl::Transaction* arg1)
{
    return 0;
}

s32 TransactorPacketizeFeslConn::GetTransactionId(Fesl::Transaction* arg1)
{
    return arg1->GetCode() & 0xFFFFFF;
}

s32 TransactorPacketizeFeslConn::GetErrorCode(Fesl::Transaction* arg1)
{
    return func_00598768(arg1, D_00771F5C, 0);
}

bool TransactorPacketizeFeslConn::GetErrorString(const Fesl::Transaction* arg1, char* buf, u32 size)
{
    return func_00598988(arg1, D_00771F60, buf, size);
}

s32 TransactorPacketizeFeslConn::GetFragmentSize(Fesl::Transaction* arg1)
{
    return func_00598768(arg1, D_00771F64, 0);
}

s32 TransactorPacketizeFeslConn::GetOutgoingCode(Fesl::Transaction* t, bool a, bool b)
{
    s32 code = (t->GetId() & 0xFFFFFF) | 0x80000000;
    if (b) {
        code |= 0x30000000;
    }
    return code;
}

s32 TransactorPacketizeFeslConn::IsFragment(Fesl::Transaction* arg1)
{
    return (arg1->GetCode() >> 0x1D) & 1;
}

s32 TransactorPacketizeFeslConn::ShouldFragment(Fesl::Transaction* arg1)
{
    return func_005DA340(arg1->GetBuffer()) >= 0x801U;
}

s32 TransactorPacketizeFeslConn::GetService(Fesl::ServiceHubImpl* hub, Fesl::Transaction* t)
{
    switch (t->GetKind()) {
    default:
        return 0;
    case 0x636C7562:
        return hub->ClubServiceNoAlloc();
    case 0x61636374:
        return hub->AccountServiceNoAlloc();
    case 0x66737973:
        return hub->ConnectServiceNoAlloc();
    case 0x72656370:
        return hub->RecordServiceNoAlloc();
    case 0x72616E6B:
        return hub->RankingServiceNoAlloc();
    case 0x6664626B:
        return hub->FeedbackServiceNoAlloc();
    }
}

class TransactorPacketizeMessengerConn {
public:
    TransactorPacketizeMessengerConn();
    virtual void Dummy();
    virtual ~TransactorPacketizeMessengerConn();
    void SetTransactionId(Fesl::Transaction* arg1, int arg2);
    s32 GetTransactionId(Fesl::Transaction* arg1);
    s32 GetOutgoingCode(Fesl::Transaction* arg1, bool arg2, bool arg3);
    s32 IsIncomingRequest(Fesl::Transaction* arg1);
    s32 GetErrorCode(Fesl::Transaction* arg1);
    s32 GetService(Fesl::ServiceHubImpl* arg1, Fesl::Transaction* arg2);
};

TransactorPacketizeMessengerConn::TransactorPacketizeMessengerConn()
{
}

TransactorPacketizeMessengerConn::~TransactorPacketizeMessengerConn()
{
}

void TransactorPacketizeMessengerConn::SetTransactionId(Fesl::Transaction* arg1, int arg2)
{
    func_00598720(arg1, D_0077218C, arg2);
}

s32 TransactorPacketizeMessengerConn::GetTransactionId(Fesl::Transaction* arg1)
{
    return func_00598768(arg1, D_0077218C, 0);
}

s32 TransactorPacketizeMessengerConn::GetOutgoingCode(Fesl::Transaction* arg1, bool arg2, bool arg3)
{
    return 0;
}

s32 TransactorPacketizeMessengerConn::IsIncomingRequest(Fesl::Transaction* arg1)
{
    return 0;
}

s32 TransactorPacketizeMessengerConn::GetErrorCode(Fesl::Transaction* arg1)
{
    return arg1->GetCode();
}

s32 TransactorPacketizeMessengerConn::GetService(Fesl::ServiceHubImpl* arg1, Fesl::Transaction* arg2)
{
    return arg1->MessengerServiceNoAlloc();
}

class TransactorPacketizeTheaterConn {
public:
    TransactorPacketizeTheaterConn();
    virtual void Dummy();
    virtual ~TransactorPacketizeTheaterConn();
    void SetTransactionId(Fesl::Transaction* arg1, int arg2);
    s32 GetTransactionId(Fesl::Transaction* arg1);
    s32 GetOutgoingCode(Fesl::Transaction* arg1, bool arg2, bool arg3);
    s32 IsIncomingRequest(Fesl::Transaction* arg1);
    s32 GetErrorCode(Fesl::Transaction* arg1);
    s32 GetService(Fesl::ServiceHubImpl* arg1, Fesl::Transaction* arg2);
};

TransactorPacketizeTheaterConn::TransactorPacketizeTheaterConn()
{
}

TransactorPacketizeTheaterConn::~TransactorPacketizeTheaterConn()
{
}

void TransactorPacketizeTheaterConn::SetTransactionId(Fesl::Transaction* arg1, int arg2)
{
    func_00598720(arg1, D_007723B4, arg2);
}

s32 TransactorPacketizeTheaterConn::GetTransactionId(Fesl::Transaction* arg1)
{
    return func_00598768(arg1, D_007723B4, 0);
}

s32 TransactorPacketizeTheaterConn::GetOutgoingCode(Fesl::Transaction* arg1, bool arg2, bool arg3)
{
    return 0;
}

s32 TransactorPacketizeTheaterConn::IsIncomingRequest(Fesl::Transaction* arg1)
{
    return 0;
}

s32 TransactorPacketizeTheaterConn::GetErrorCode(Fesl::Transaction* arg1)
{
    return arg1->GetCode();
}

s32 TransactorPacketizeTheaterConn::GetService(Fesl::ServiceHubImpl* arg1, Fesl::Transaction* arg2)
{
    return arg1->TheaterServiceNoAlloc();
}

class Utilities {
public:
    static void StringCopy(char *dst, unsigned int dstSize, const char *src);
    void SetFlags(int* arg1, int arg2);
    s32 CheckFlags(int arg1, int arg2);
    void ClearFlags(int* arg1, int arg2);
};

void Utilities::StringCopy(char *dst, unsigned int dstSize, const char *src)
{
    if (src == 0) {
        func_00592198()->Assert("src", "/home/dev/ssinha/jabba/fesl/source/include/fesl/internal/util.h", 0x21);
    }
    if (func_005DA340((s32)src) >= dstSize) {
        func_00592198()->Assert("strlen(src) < dstSize", "/home/dev/ssinha/jabba/fesl/source/include/fesl/internal/util.h", 0x22);
    }
    func_005DA918(dst, src, dstSize);
}

void Utilities::SetFlags(int* arg1, int arg2)
{
    *((s32 *)this) |= ((s32)arg1);
}

s32 Utilities::CheckFlags(int arg1, int arg2)
{
    return (((s32)this) & arg1) == arg1;
}

void Utilities::ClearFlags(int* arg1, int arg2)
{
    *((s32 *)this) &= ~((s32)arg1);
}

class AllocatorImpl {
public:
    static s32 InstanceNoCheck();
};

extern "C" s32 data_0076EFB4;

s32 AllocatorImpl::InstanceNoCheck()
{
    return data_0076EFB4;
}

class IncomingFragmentData {
public:
    IncomingFragmentData();
    ~IncomingFragmentData();
    void Clear();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
private:
    s32 mField00;
    s32 mField04;
    void *mField08;
};

IncomingFragmentData::IncomingFragmentData()
{
    Clear();
}

IncomingFragmentData::~IncomingFragmentData()
{
    func_0058FD98()->Free(mField08, 1);
    Clear();
}

void IncomingFragmentData::Clear()
{
    mField04 = 0;
    mField00 = 0;
    mField08 = 0;
}

class TransactionState {
public:
    TransactionState();
    ~TransactionState();
    void Clear();

private:
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    u8 pad14[0x04];
    u64 mField18;
    IncomingFragmentData *mField20;
};

TransactionState::TransactionState()
{
    Clear();
}

TransactionState::~TransactionState()
{
    delete mField20;
    Clear();
}

void TransactionState::Clear()
{
    mField04 = 0;
    mField00 = 0;
    mField08 = 0;
    mField0C = 0;
    mField10 = 0;
    mField18 = 0;
    mField20 = 0;
}

class FeslThreadsPs2 {
public:
    static u64 GetCurMillis();
    void Sleep(long ms);
    void Enter();
    void Leave();

private:
    u8 pad00[0x04];
    s32 mField04;
    s32 mField08;
};

u64 FeslThreadsPs2::GetCurMillis()
{
    return func_005A0120();
}

void FeslThreadsPs2::Sleep(long ms)
{
    func_005A0B00(ms);
}

void FeslThreadsPs2::Enter()
{
    if (mField08 != GetThreadId()) {
        if (WaitSema(mField04) != mField04) {
            func_00592198()->Log("Error entering critical section\n");
        }
        mField08 = GetThreadId();
    }
}

void FeslThreadsPs2::Leave()
{
    mField08 = -1;
    if (SignalSema(mField04) != mField04) {
        func_00592198()->Log("Error leaving critical section\n");
    }
}

class LookUpCallbackData {
public:
    LookUpCallbackData();
    void Clear();

private:
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
};

LookUpCallbackData::LookUpCallbackData()
{
    Clear();
}

void LookUpCallbackData::Clear()
{
    mField00 = 0;
    mField04 = 0;
    mField08 = 0;
    mField0C = 0;
}

class AsyncCallback {
public:
    AsyncCallback();

private:
    u8 mField00;
    u8 pad01[3];
    u8 pad04[0x0C];
    s32 mField10;
    s32 mField14;
};

AsyncCallback::AsyncCallback()
{
    mField00 = 0;
    func_00599020(pad04);
    mField10 = 0;
    mField14 = 0;
}

} // namespace Fesl
