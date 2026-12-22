#include "common/types.h"

typedef struct UnkObj5FB070
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FB070;

typedef struct UnkObj5FB190
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj5FB190;

typedef struct UnkObj5FB198
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FB198;

typedef struct UnkObj5FB1B0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FB1B0;

typedef struct UnkObj5FB1B8
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5FB1B8;

typedef struct UnkObj5FB1C0
{
    char pad00[0x28];
    s64 mField28; /* 0x28 */
} UnkObj5FB1C0;

typedef struct UnkObj5FB208
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj5FB208;

typedef struct UnkObj5FB210
{
    char pad00[0x8C];
    f32 mField8C; /* 0x8C */
} UnkObj5FB210;

typedef struct UnkObj5FB218
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj5FB218;

typedef struct UnkObj5FB260
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FB260;

typedef struct UnkObj5FB268
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FB268;

typedef struct UnkObj5FB270
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FB270;

typedef struct UnkObj5FB278
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj5FB278;

namespace Fesl {
class BlobGetBlobContentResult {
public:
    s64 GetBlobId() const;
    s32 GetBlobSize() const;
};

s64 BlobGetBlobContentResult::GetBlobId() const
{
    return ((UnkObj5FB260 *)this)->mField08;
}

s32 BlobGetBlobContentResult::GetBlobSize() const
{
    return ((UnkObj5FB268 *)this)->mField10;
}

class BlobGetBlobInfoResult {
public:
    void Reset();
    s64 GetBlobId() const;
    s32 GetBlobType() const;
    s32 GetBlobFormat() const;
    s64 GetThumbnailBlobId() const;
    s32 GetDownloadCount() const;
    f32 GetRating() const;
    s32 GetReviewCount() const;
};

void BlobGetBlobInfoResult::Reset()
{
    ((UnkObj5FB190 *)this)->mField224 = 0;
}

s64 BlobGetBlobInfoResult::GetBlobId() const
{
    return ((UnkObj5FB198 *)this)->mField08;
}

s32 BlobGetBlobInfoResult::GetBlobType() const
{
    return ((UnkObj5FB1B0 *)this)->mField20;
}

s32 BlobGetBlobInfoResult::GetBlobFormat() const
{
    return ((UnkObj5FB1B8 *)this)->mField24;
}

s64 BlobGetBlobInfoResult::GetThumbnailBlobId() const
{
    return ((UnkObj5FB1C0 *)this)->mField28;
}

s32 BlobGetBlobInfoResult::GetDownloadCount() const
{
    return ((UnkObj5FB208 *)this)->mField88;
}

f32 BlobGetBlobInfoResult::GetRating() const
{
    return ((UnkObj5FB210 *)this)->mField8C;
}

s32 BlobGetBlobInfoResult::GetReviewCount() const
{
    return ((UnkObj5FB218 *)this)->mField90;
}

class BlobListBlobInfoResult {
public:
    void Reset();
    u8 ThereAreMoreBlobChunks();
};

void BlobListBlobInfoResult::Reset()
{
    ((UnkObj5FB270 *)this)->mField04 = 0;
}

u8 BlobListBlobInfoResult::ThereAreMoreBlobChunks()
{
    return ((UnkObj5FB278 *)this)->mField08;
}

class BlobQueryElement {
public:
    BlobQueryElement();
};

BlobQueryElement::BlobQueryElement()
{
    ((UnkObj5FB070 *)this)->mField00 = 0;
    ((UnkObj5FB070 *)this)->mField04 = 0;
}

} // namespace Fesl
