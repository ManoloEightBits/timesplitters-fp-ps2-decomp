#include "common/types.h"

namespace Fesl {

/* Growable array. In the game only the members each user needs exist, so only those are instantiated here; the
   constructor, destructor, Clear and Allocate are linkonce functions too (docs/BINARY.md). */
template <class T>
class HeapArray {
public:
    HeapArray();
    ~HeapArray();
    void Clear();
    s32 NumElements() const;
    T *Array() const;
    T *ElementAt(int index) const;

private:
    T *mField00;
    s32 mField04; /* number of elements */
};

template <class T>
HeapArray<T>::HeapArray() : mField00(0), mField04(0)
{
}

template <class T>
HeapArray<T>::~HeapArray()
{
    Clear();
}

template <class T>
class SortedArray : public HeapArray<T> {
public:
    SortedArray();
    s32 NumElements() const;

private:
    s32 mField08;
};

template <class T>
SortedArray<T>::SortedArray() : HeapArray<T>(), mField08(0)
{
}

template <class T>
s32 SortedArray<T>::NumElements() const
{
    return HeapArray<T>::NumElements();
}

template <class T>
s32 HeapArray<T>::NumElements() const
{
    return mField04;
}

template <class T>
T *HeapArray<T>::Array() const
{
    return mField00;
}

template <class T>
T *HeapArray<T>::ElementAt(int index) const
{
    if (index < mField04) {
        return &mField00[index];
    }
    return 0;
}

/* Elements of 8 bytes: ElementAt scales the index by 8. */
class HeapString {
    s32 mField00;
    s32 mField04;
};

class NameValuePair {
    s32 mField00;
    s32 mField04;
};

class GameBrowserLobbyTemplateImpl;
class GameBrowserLobbyImpl;
class GameBrowserGameImpl;
class GameBrowserPlayerImpl;
class GameBrowserHostedPlayerImpl;

/* The game has one copy of each constructor (C1 or C2); verify.py ignores the other (docs/STANDARDS.md). */
template HeapArray<HeapString>::HeapArray();
template HeapArray<NameValuePair>::HeapArray();
template HeapArray<GameBrowserLobbyTemplateImpl>::HeapArray();
template HeapArray<GameBrowserLobbyImpl>::HeapArray();
template HeapArray<GameBrowserGameImpl>::HeapArray();
template HeapArray<GameBrowserPlayerImpl>::HeapArray();
template HeapArray<GameBrowserHostedPlayerImpl>::HeapArray();
template HeapString *HeapArray<HeapString>::ElementAt(int) const;
template NameValuePair *HeapArray<NameValuePair>::Array() const;
template NameValuePair *HeapArray<NameValuePair>::ElementAt(int) const;
template s32 HeapArray<HeapString>::NumElements() const;
template s32 HeapArray<GameBrowserLobbyTemplateImpl>::NumElements() const;
template s32 HeapArray<GameBrowserLobbyImpl>::NumElements() const;
template s32 HeapArray<GameBrowserGameImpl>::NumElements() const;
template s32 HeapArray<GameBrowserPlayerImpl>::NumElements() const;
template s32 HeapArray<GameBrowserHostedPlayerImpl>::NumElements() const;
template HeapArray<HeapString>::~HeapArray();
template HeapArray<NameValuePair>::~HeapArray();
template HeapArray<GameBrowserLobbyTemplateImpl>::~HeapArray();
template HeapArray<GameBrowserLobbyImpl>::~HeapArray();
template HeapArray<GameBrowserGameImpl>::~HeapArray();
template HeapArray<GameBrowserPlayerImpl>::~HeapArray();
template HeapArray<GameBrowserHostedPlayerImpl>::~HeapArray();
template SortedArray<GameBrowserLobbyTemplateImpl>::SortedArray();
template SortedArray<GameBrowserLobbyImpl>::SortedArray();
template SortedArray<GameBrowserGameImpl>::SortedArray();
template SortedArray<GameBrowserPlayerImpl>::SortedArray();
template SortedArray<GameBrowserHostedPlayerImpl>::SortedArray();
template s32 SortedArray<GameBrowserLobbyTemplateImpl>::NumElements() const;
template s32 SortedArray<GameBrowserLobbyImpl>::NumElements() const;
template s32 SortedArray<GameBrowserGameImpl>::NumElements() const;
template s32 SortedArray<GameBrowserPlayerImpl>::NumElements() const;

} // namespace Fesl
