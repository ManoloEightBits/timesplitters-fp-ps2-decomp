#include "common/types.h"

extern "C" {
    void func_005FEB08(s32);
}

namespace Fesl {
class PlayerEntryRequestImpl {
public:
    void GetTicket() const;
    s32 GetPersistentId() const;
};

void PlayerEntryRequestImpl::GetTicket() const
{
    func_005FEB08(((s32)this) + 0x18);
}

s32 PlayerEntryRequestImpl::GetPersistentId() const
{
    return ((s32)this) + 0x7C;
}

class PlayerRef {
public:
    PlayerRef();
    s32 GetPlayerId() const;
    void SetPlayerId(int arg1);
};

PlayerRef::PlayerRef()
{
    *((s32 *)this) = 0;
}

s32 PlayerRef::GetPlayerId() const
{
    return *((s32 *)this);
}

void PlayerRef::SetPlayerId(int arg1)
{
    *((s32 *)this) = arg1;
}

class PlayerSortField {
public:
    s32 GetType() const;
};

s32 PlayerSortField::GetType() const
{
    return *((s32 *)this);
}

} // namespace Fesl
