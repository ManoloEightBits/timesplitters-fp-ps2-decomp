#include "common/types.h"

namespace Fesl {
class BlobAddBlobResult {
public:
    s64 GetBlobId() const;
};

s64 BlobAddBlobResult::GetBlobId() const
{
    return *((s64 *)this);
}

class BlobGetBlobInfoResult {
public:
    s32 GetOwner() const;
    s32 GetCreateDate() const;
    s32 GetUpdateDate() const;
    s32 GetCreator() const;
    s32 GetBlobName() const;
    s32 GetVersion() const;
    s32 GetShortDescription() const;
    s32 GetLongDescription() const;
    s32 GetLocale() const;
};

s32 BlobGetBlobInfoResult::GetOwner() const
{
    return ((s32)this) + 0x10;
}

s32 BlobGetBlobInfoResult::GetCreateDate() const
{
    return ((s32)this) + 0x30;
}

s32 BlobGetBlobInfoResult::GetUpdateDate() const
{
    return ((s32)this) + 0x3C;
}

s32 BlobGetBlobInfoResult::GetCreator() const
{
    return ((s32)this) + 0x48;
}

s32 BlobGetBlobInfoResult::GetBlobName() const
{
    return ((s32)this) + 0x68;
}

s32 BlobGetBlobInfoResult::GetVersion() const
{
    return ((s32)this) + 0x94;
}

s32 BlobGetBlobInfoResult::GetShortDescription() const
{
    return ((s32)this) + 0xB4;
}

s32 BlobGetBlobInfoResult::GetLongDescription() const
{
    return ((s32)this) + 0x104;
}

s32 BlobGetBlobInfoResult::GetLocale() const
{
    return ((s32)this) + 0x203;
}

} // namespace Fesl
