#include "common/types.h"

typedef struct UnkObj5FCC38
{
    s64 mField00; /* 0x00 */
    s64 mField08; /* 0x08 */
} UnkObj5FCC38;

typedef struct UnkObj5FCC38_arg1
{
    s64 mField00; /* 0x00 */
    s64 mField08; /* 0x08 */
} UnkObj5FCC38_arg1;

namespace Fesl {
class Owner;

class RankingUserUpdate {
public:
    void SetOwner(Fesl::Owner const* arg1);
};

void RankingUserUpdate::SetOwner(Fesl::Owner const* arg1)
{
    if (((UnkObj5FCC38_arg1 *)arg1) != ((void *)0))
    {
        ((UnkObj5FCC38 *)this)->mField00 = (s64) ((UnkObj5FCC38_arg1 *)arg1)->mField00;
        ((UnkObj5FCC38 *)this)->mField08 = (s64) ((UnkObj5FCC38_arg1 *)arg1)->mField08;
    }
}

} // namespace Fesl
