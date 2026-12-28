#include "common/types.h"

extern "C" {
void func_005FEB08(void *);
}

namespace Fesl {

class PlayerEntryRequestImpl {
public:
    s32 GetGameBrowser();
    s32 GetState() const;
    s32 GetQueueLength() const;
    s32 GetQueuePosition() const;
    s32 GetPlayerRef() const;
    void GetTicket() const;
    s32 GetGameRef() const;
    s32 GetLobbyRef() const;
    s32 GetHostAddress() const;
    s32 GetRejectionCode() const;
    const char *GetPersistentId() const;

private:
    u8 pad00[0x04];
    s32 mGameBrowser;          /* 0x04 */
    s32 mState;                /* 0x08 */
    s32 mQueueLength;          /* 0x0C */
    s32 mQueuePosition;        /* 0x10 */
    s32 mPlayerRef;            /* 0x14 */
    u8 mTicket[0x08];          /* 0x18 */
    s32 mGameRef;              /* 0x20 */
    s32 mLobbyRef;             /* 0x24 */
    u8 pad28[0x4C];
    s32 mHostAddress;          /* 0x74 */
    s32 mRejectionCode;        /* 0x78 */
    char mPersistentId[0x20];  /* 0x7C */
};

s32 PlayerEntryRequestImpl::GetGameBrowser()
{
    return mGameBrowser;
}

s32 PlayerEntryRequestImpl::GetState() const
{
    return mState;
}

s32 PlayerEntryRequestImpl::GetQueueLength() const
{
    return mQueueLength;
}

s32 PlayerEntryRequestImpl::GetQueuePosition() const
{
    return mQueuePosition;
}

s32 PlayerEntryRequestImpl::GetPlayerRef() const
{
    return mPlayerRef;
}

void PlayerEntryRequestImpl::GetTicket() const
{
    func_005FEB08((void *)mTicket);
}

s32 PlayerEntryRequestImpl::GetGameRef() const
{
    return mGameRef;
}

s32 PlayerEntryRequestImpl::GetLobbyRef() const
{
    return mLobbyRef;
}

s32 PlayerEntryRequestImpl::GetHostAddress() const
{
    return mHostAddress;
}

s32 PlayerEntryRequestImpl::GetRejectionCode() const
{
    return mRejectionCode;
}

const char *PlayerEntryRequestImpl::GetPersistentId() const
{
    return mPersistentId;
}

class PlayerRef {
public:
    PlayerRef();
    s32 GetPlayerId() const;
    void SetPlayerId(int id);
    bool operator<(PlayerRef &o);
    bool operator==(PlayerRef &o);

private:
    s32 mPlayerId; /* 0x00 */
};

PlayerRef::PlayerRef()
{
    mPlayerId = 0;
}

s32 PlayerRef::GetPlayerId() const
{
    return mPlayerId;
}

void PlayerRef::SetPlayerId(int id)
{
    mPlayerId = id;
}

bool PlayerRef::operator<(PlayerRef &o)
{
    return mPlayerId < o.mPlayerId;
}

bool PlayerRef::operator==(PlayerRef &o)
{
    return mPlayerId == o.mPlayerId;
}

class PlayerSortField {
public:
    enum Type {};
    PlayerSortField(Type type, bool ascending, const char *name);
    PlayerSortField();
    void SetAscendingSort(bool ascending);
    bool IsAscendingSort() const;
    void SetAttributeNamePtr(const char *name);
    const char *GetAttributeNamePtr() const;
    Type GetType() const;
    void SetType(Type type);

private:
    Type mType;                /* 0x00 */
    bool mAscending;           /* 0x04 */
    const char *mAttributeName;/* 0x08 */
};

PlayerSortField::PlayerSortField(Type type, bool ascending, const char *name)
{
    mType = type;
    mAscending = ascending;
    mAttributeName = name;
}

PlayerSortField::PlayerSortField()
{
    mType = (Type)0;
    mAscending = true;
    mAttributeName = 0;
}

void PlayerSortField::SetAscendingSort(bool ascending)
{
    mAscending = ascending;
}

bool PlayerSortField::IsAscendingSort() const
{
    return mAscending;
}

void PlayerSortField::SetAttributeNamePtr(const char *name)
{
    mAttributeName = name;
}

const char *PlayerSortField::GetAttributeNamePtr() const
{
    return mAttributeName;
}

PlayerSortField::Type PlayerSortField::GetType() const
{
    return mType;
}

void PlayerSortField::SetType(Type type)
{
    mType = type;
}

} // namespace Fesl
