#include "common/types.h"

typedef struct UnkObj5FB2E8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FB2E8;

typedef struct UnkObj5FB2F0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FB2F0;

typedef struct UnkObj5FB2F8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FB2F8;

namespace Fesl {
class HTTPFileGetFileResult {
public:
    s32 GetFileSize() const;
    s32 GetResultCode() const;
    s32 GetHeaderSize() const;
    s32 GetFileContent();
};

s32 HTTPFileGetFileResult::GetFileSize() const
{
    return *(s32 *)this;
}

s32 HTTPFileGetFileResult::GetResultCode() const
{
    return ((UnkObj5FB2E8 *)this)->mField04;
}

s32 HTTPFileGetFileResult::GetHeaderSize() const
{
    return ((UnkObj5FB2F0 *)this)->mField08;
}

s32 HTTPFileGetFileResult::GetFileContent()
{
    return ((UnkObj5FB2F8 *)this)->mField0C;
}

} // namespace Fesl
