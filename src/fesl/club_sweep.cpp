#include "common/types.h"

namespace Fesl {
class ClubGetClubResult {
public:
    s32 GetName();
    s32 GetDescription();
};

s32 ClubGetClubResult::GetName()
{
    return ((s32)this) + 0x28;
}

s32 ClubGetClubResult::GetDescription()
{
    return ((s32)this) + 0x68;
}

class ClubListItem {
public:
    s32 GetName();
    s32 GetDescription();
};

s32 ClubListItem::GetName()
{
    return ((s32)this) + 0x10;
}

s32 ClubListItem::GetDescription()
{
    return ((s32)this) + 0x50;
}

class ClubMemberListItem {
public:
    s32 GetName();
};

s32 ClubMemberListItem::GetName()
{
    return ((s32)this) + 4;
}

} // namespace Fesl
