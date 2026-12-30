#ifndef TSFP_COMMON_TYPES_H
#define TSFP_COMMON_TYPES_H

/* Fixed-width Emotion Engine (MIPS R5900) base types. Checked with ee-gcc 3.2 (-mabi=eabi, its default):
   int and pointers are 4 bytes, long and long long are 8. */
typedef signed char        s8;
typedef unsigned char      u8;
typedef signed short       s16;
typedef unsigned short     u16;
typedef signed int         s32;
typedef unsigned int       u32;
typedef signed long        s64;
typedef unsigned long      u64;
typedef float              f32;
typedef double             f64;
typedef int                s128 __attribute__((mode(TI))); /* a whole register */

#ifndef NULL
#define NULL 0
#endif

#define STATIC_ASSERT(cond, name) typedef char static_assert_##name[(cond) ? 1 : -1]

#endif /* TSFP_COMMON_TYPES_H */
