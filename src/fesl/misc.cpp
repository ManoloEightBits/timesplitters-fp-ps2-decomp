#include "common/types.h"

extern "C" {
void func_00592EC0(void *, u32);
void func_005ABE98();
void *memset(void *, int, u32);
}

namespace Fesl {
class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Sleep(int ms);
    virtual u64 GetCurMillis();
};
} // namespace Fesl

extern "C" Fesl::TimeSource *func_005982E8();

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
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

class ConfigObjectImpl {
public:
    ConfigObjectImpl();
    ~ConfigObjectImpl();

private:
    u8 pad00[0x08];
    u8 mField08; /* 0x08 */
};

ConfigObjectImpl::ConfigObjectImpl()
{
    mField08 = 0;
}

ConfigObjectImpl::~ConfigObjectImpl()
{
}

class FeedbackReputationResult {
public:
    FeedbackReputationResult();
    void Clear();
    void SetUserId(long userId);
    s64 GetUserId();
    void SetScore(int score);
    s32 GetScore();

private:
    s64 mUserId; /* 0x00 */
    s32 mScore;  /* 0x08 */
};

FeedbackReputationResult::FeedbackReputationResult()
{
    Clear();
}

void FeedbackReputationResult::Clear()
{
    mUserId = 0;
    mScore = 0;
}

void FeedbackReputationResult::SetUserId(long userId)
{
    mUserId = userId;
}

s64 FeedbackReputationResult::GetUserId()
{
    return mUserId;
}

void FeedbackReputationResult::SetScore(int score)
{
    mScore = score;
}

s32 FeedbackReputationResult::GetScore()
{
    return mScore;
}

class Transaction;

class FeedbackReputationScoreResult {
public:
    FeedbackReputationScoreResult(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
};

FeedbackReputationScoreResult::FeedbackReputationScoreResult(Transaction *t)
{
    mTransaction = t;
    Reset();
}

void FeedbackReputationScoreResult::Reset()
{
    mField04 = 0;
}

class GameSortField {
public:
    enum Type {};
    GameSortField(Type type, bool ascending, const char *name);
    GameSortField();
    void SetAscendingSort(bool ascending);
    bool IsAscendingSort() const;
    void SetAttributeNamePtr(const char *name);
    const char *GetAttributeNamePtr() const;
    Type GetType() const;
    void SetType(Type type);

private:
    Type mType;                 /* 0x00 */
    bool mAscending;            /* 0x04 */
    const char *mAttributeName; /* 0x08 */
};

GameSortField::GameSortField(Type type, bool ascending, const char *name)
{
    mType = type;
    mAscending = ascending;
    mAttributeName = name;
}

GameSortField::GameSortField()
{
    mType = (Type)0;
    mAscending = true;
    mAttributeName = 0;
}

void GameSortField::SetAscendingSort(bool ascending)
{
    mAscending = ascending;
}

bool GameSortField::IsAscendingSort() const
{
    return mAscending;
}

void GameSortField::SetAttributeNamePtr(const char *name)
{
    mAttributeName = name;
}

const char *GameSortField::GetAttributeNamePtr() const
{
    return mAttributeName;
}

GameSortField::Type GameSortField::GetType() const
{
    return mType;
}

void GameSortField::SetType(Type type)
{
    mType = type;
}

class ServiceHubImpl;

class Address {
public:
    virtual ~Address();

protected:
    u32 mAddress; /* 0x04 */
    s32 mPort;    /* 0x08 */
    s32 mType;    /* 0x0C */
};

class InternetAddress : public Address {
public:
    InternetAddress();
    InternetAddress &operator=(const InternetAddress &other)
    {
        mAddress = other.mAddress;
        mPort = other.mPort;
        mType = other.mType;
        return *this;
    }
    virtual void KeyFunc();
};

class Transaction {
public:
    Transaction(char *buf, unsigned int size);

private:
    InternetAddress mAddress; /* 0x00 */
    u8 pad10[0x30];
};

class StateListener {
public:
    virtual void OnStateChange(int state, void *cbData, void *userData);
};

class ListenerData {
public:
    ListenerData();
    StateListener *mField00;
    void *mField04;
};

ListenerData::ListenerData()
{
    mField00 = 0;
    mField04 = 0;
}

class NameValuePair {
public:
    const char *GetName() const;
    void SetName(const char *name);
    const char *GetValue() const;
    void SetValue(const char *value);
    void Set(const char *name, const char *value);

private:
    const char *mName;  /* 0x00 */
    const char *mValue; /* 0x04 */
};

const char *NameValuePair::GetName() const
{
    return mName;
}

void NameValuePair::SetName(const char *name)
{
    mName = name;
}

const char *NameValuePair::GetValue() const
{
    return mValue;
}

void NameValuePair::SetValue(const char *value)
{
    mValue = value;
}

void NameValuePair::Set(const char *name, const char *value)
{
    SetName(name);
    SetValue(value);
}

class StateMachineListener;
class StateMachineImpl {
public:
    StateMachineImpl();
    virtual void Dummy();
    virtual ~StateMachineImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
    s32 GetState();
    void AddListener(StateMachineListener *listener, void *data);
    void RemoveListener(StateMachineListener *listener);
    void ChangeState(int state, void *data);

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
    return mField04;
}

void StateMachineImpl::AddListener(StateMachineListener *listener, void *data)
{
    ListenerData *p = mField08;
    ListenerData *end = &mField08[8];
    while (p < end) {
        if (p->mField00 == 0) {
            p->mField00 = (StateListener *)listener;
            p->mField04 = data;
            return;
        }
        p++;
    }
    func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/statemachine.cpp", 0x6B);
}

void StateMachineImpl::RemoveListener(StateMachineListener *listener)
{
    ListenerData *p = mField08;
    ListenerData *end = &mField08[8];
    while (p < end) {
        if (p->mField00 == (StateListener *)listener) {
            p->mField00 = 0;
            p->mField04 = 0;
            return;
        }
        p++;
    }
}

void StateMachineImpl::ChangeState(int state, void *data)
{
    if (state != mField04) {
        mField04 = state;
        ListenerData *p = mField08;
        ListenerData *end = &mField08[8];
        while (p < end) {
            if (p->mField00 != 0) {
                p->mField00->OnStateChange(state, p->mField04, data);
            }
            p++;
        }
    }
}

} // namespace Fesl
