#include "common/types.h"

typedef struct UnkObj607A80
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj607A80;

typedef struct UnkObj607B88
{
    char pad00[0x21];
    s8 mField21; /* 0x21 */
} UnkObj607B88;

namespace Fesl {
class AriesTransportListener;

class FeslAriesConnImpl {
public:
    void SetListener(Fesl::AriesTransportListener* arg1);
    void UseActivityTimeout(bool arg1);
};

void FeslAriesConnImpl::SetListener(Fesl::AriesTransportListener* arg1)
{
    ((UnkObj607A80 *)this)->mField04 = ((s32)arg1);
}

void FeslAriesConnImpl::UseActivityTimeout(bool arg1)
{
    ((UnkObj607B88 *)this)->mField21 = arg1;
}

} // namespace Fesl
