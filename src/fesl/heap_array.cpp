#include "common/types.h"

extern "C" {
void func_0059B7F0(void *);
void func_0059B848(void *);
}

inline void *operator new(unsigned int, void *p) { return p; }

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

/* Growable array. In the game only the members each user needs exist, so only those are instantiated here; the
   constructor, destructor, Clear and Allocate are linkonce functions too (docs/BINARY.md). */
template <class T>
class HeapArray {
public:
    HeapArray();
    ~HeapArray();
    void Clear();
    void Allocate(int count);
    s32 NumElements() const;
    T *Array() const;
    T *ElementAt(int index) const;

protected:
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
    ~SortedArray();
    void Clear();
    void Allocate(int count);
    T *Find(int ordering) const;
    s32 NumElements() const;
    T *ElementAt(int index) const;
    void Sort(int (*compare)(T *, T *));

private:
    T **mField08;
};

template <class T>
SortedArray<T>::SortedArray() : HeapArray<T>(), mField08(0)
{
}

template <class T>
SortedArray<T>::~SortedArray()
{
    Clear();
}

template <class T>
T *SortedArray<T>::Find(int ordering) const
{
    for (int i = 0; i < this->mField04; i++) {
        if (mField08[i]->GetOrdering() == ordering) {
            return mField08[i];
        }
    }
    return 0;
}

template <class T>
void SortedArray<T>::Clear()
{
    if (mField08 != 0) {
        func_0058FD98()->Free(mField08, 0);
        mField08 = 0;
    }
    HeapArray<T>::Clear();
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

template <class T>
void HeapArray<T>::Clear()
{
    if (mField00 != 0) {
        for (int i = 0; i < mField04; i++) {
            mField00[i].~T();
        }
        func_0058FD98()->Free(mField00, 0);
        mField00 = 0;
    }
    mField04 = 0;
}

template <class T>
void HeapArray<T>::Allocate(int count)
{
    Clear();
    int i = 0;
    mField00 = (T *)func_0058FD98()->Alloc(count * sizeof(T), 0);
    for (; i < count; i++) {
        T *p = &mField00[i];
        if (p != 0) {
            new (p) T();
        }
    }
    mField04 = count;
}

template <class T>
void SortedArray<T>::Allocate(int count)
{
    HeapArray<T>::Allocate(count);
    mField08 = (T **)func_0058FD98()->Alloc(count * 4, 0);
    for (int i = 0; i < count; i++) {
        mField08[i] = &this->mField00[i];
    }
}

template <class T>
T *SortedArray<T>::ElementAt(int index) const
{
    if (index < NumElements()) {
        return mField08[index];
    }
    return 0;
}

template <class T>
void QuickSort(T **elements, int left, int right, int (*compare)(T *, T *));

template <class T>
void SortedArray<T>::Sort(int (*compare)(T *, T *))
{
    if (NumElements() > 1) {
        QuickSort(mField08, 0, NumElements() - 1, compare);
    }
}

/* Elements of 8 bytes: ElementAt scales the index by 8. */
class HeapString {
public:
    HeapString() { func_0059B7F0(this); }
    ~HeapString() { func_0059B848(this); }
private:
    s32 mField00;
    s32 mField04;
};

class NameValuePair {
public:
    NameValuePair() {}
    ~NameValuePair() {}
private:
    s32 mField00;
    s32 mField04;
};

class GameBrowserLobbyTemplateImpl {
public:
    GameBrowserLobbyTemplateImpl(); /* 0x005A7F98 */
    virtual ~GameBrowserLobbyTemplateImpl();
    s32 GetOrdering();
private:
    u8 pad04[0x18];
};

class GameBrowserLobbyImpl {
public:
    GameBrowserLobbyImpl(); /* 0x005A7528 */
    virtual ~GameBrowserLobbyImpl();
    s32 GetOrdering();
private:
    u8 pad04[0x40];
};

class GameBrowserGameImpl {
public:
    GameBrowserGameImpl(); /* 0x005A8208 */
    virtual ~GameBrowserGameImpl();
    s32 GetOrdering();
private:
    u8 pad04[0x84];
};

class GameBrowserPlayerImpl {
public:
    GameBrowserPlayerImpl(); /* 0x005AA190 */
    virtual ~GameBrowserPlayerImpl();
    s32 GetOrdering();
private:
    u8 pad04[0x2C];
};

class GameBrowserHostedPlayerImpl {
public:
    GameBrowserHostedPlayerImpl(); /* 0x005AA5E0 */
    virtual ~GameBrowserHostedPlayerImpl();
private:
    u8 pad04[0x34];
};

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
template void HeapArray<HeapString>::Allocate(int);
template void HeapArray<NameValuePair>::Allocate(int);
template void HeapArray<GameBrowserLobbyTemplateImpl>::Allocate(int);
template void HeapArray<GameBrowserLobbyImpl>::Allocate(int);
template void HeapArray<GameBrowserGameImpl>::Allocate(int);
template void HeapArray<GameBrowserPlayerImpl>::Allocate(int);
template void HeapArray<GameBrowserHostedPlayerImpl>::Allocate(int);
template void SortedArray<GameBrowserLobbyTemplateImpl>::Clear();
template void SortedArray<GameBrowserLobbyImpl>::Clear();
template void SortedArray<GameBrowserGameImpl>::Clear();
template void SortedArray<GameBrowserPlayerImpl>::Clear();
template void SortedArray<GameBrowserHostedPlayerImpl>::Clear();
template SortedArray<GameBrowserLobbyTemplateImpl>::~SortedArray();
template SortedArray<GameBrowserLobbyImpl>::~SortedArray();
template SortedArray<GameBrowserGameImpl>::~SortedArray();
template SortedArray<GameBrowserPlayerImpl>::~SortedArray();
template SortedArray<GameBrowserHostedPlayerImpl>::~SortedArray();
template GameBrowserLobbyTemplateImpl *SortedArray<GameBrowserLobbyTemplateImpl>::Find(int) const;
template GameBrowserLobbyImpl *SortedArray<GameBrowserLobbyImpl>::Find(int) const;
template GameBrowserGameImpl *SortedArray<GameBrowserGameImpl>::Find(int) const;
template GameBrowserPlayerImpl *SortedArray<GameBrowserPlayerImpl>::Find(int) const;
template s32 SortedArray<GameBrowserHostedPlayerImpl>::NumElements() const;
template GameBrowserLobbyTemplateImpl *SortedArray<GameBrowserLobbyTemplateImpl>::ElementAt(int) const;
template GameBrowserLobbyImpl *SortedArray<GameBrowserLobbyImpl>::ElementAt(int) const;
template GameBrowserGameImpl *SortedArray<GameBrowserGameImpl>::ElementAt(int) const;
template GameBrowserPlayerImpl *SortedArray<GameBrowserPlayerImpl>::ElementAt(int) const;
template GameBrowserHostedPlayerImpl *SortedArray<GameBrowserHostedPlayerImpl>::ElementAt(int) const;
template void HeapArray<GameBrowserLobbyTemplateImpl>::Clear();
template void HeapArray<GameBrowserLobbyImpl>::Clear();
template void HeapArray<GameBrowserGameImpl>::Clear();
template void HeapArray<GameBrowserPlayerImpl>::Clear();
template void HeapArray<GameBrowserHostedPlayerImpl>::Clear();
template void HeapArray<HeapString>::Clear();
template void HeapArray<NameValuePair>::Clear();
template void SortedArray<GameBrowserGameImpl>::Sort(int (*)(GameBrowserGameImpl *, GameBrowserGameImpl *));
template void SortedArray<GameBrowserPlayerImpl>::Sort(int (*)(GameBrowserPlayerImpl *, GameBrowserPlayerImpl *));

template <class T>
void QuickSort(T **elements, int left, int right, int (*compare)(T *, T *))
{
    int i = left;
    int j = right;
    T *pivot = elements[(left + right) / 2];
    do {
        while (i < right && compare(elements[i], pivot) < 0) {
            i++;
        }
        while (j > left && compare(elements[j], pivot) > 0) {
            j--;
        }
        if (i <= j) {
            if (i != j) {
                T *element = elements[i];
                elements[i] = elements[j];
                elements[j] = element;
            }
            i++;
            j--;
        }
    } while (i <= j);
    if (left < j) {
        QuickSort(elements, left, j, compare);
    }
    if (i < right) {
        QuickSort(elements, i, right, compare);
    }
}

template void QuickSort<GameBrowserGameImpl>(GameBrowserGameImpl **, int, int, int (*)(GameBrowserGameImpl *, GameBrowserGameImpl *));
template void QuickSort<GameBrowserPlayerImpl>(GameBrowserPlayerImpl **, int, int, int (*)(GameBrowserPlayerImpl *, GameBrowserPlayerImpl *));

template void SortedArray<GameBrowserLobbyTemplateImpl>::Allocate(int);
template void SortedArray<GameBrowserLobbyImpl>::Allocate(int);
template void SortedArray<GameBrowserGameImpl>::Allocate(int);
template void SortedArray<GameBrowserPlayerImpl>::Allocate(int);
template void SortedArray<GameBrowserHostedPlayerImpl>::Allocate(int);

} // namespace Fesl
