#pragma once
#ifndef NULL
#define NULL ((void *)0)
#endif
/* size_t and friends come from the compiler's own types, so they match the
   target: unsigned long / long on LP64 (Linux), unsigned long long /
   long long on LLP64 (64-bit Windows). */
typedef __SIZE_TYPE__    size_t;
typedef __PTRDIFF_TYPE__ ptrdiff_t;
typedef __WCHAR_TYPE__   wchar_t;   /* same as <wchar.h> */
/* C11; the same definition as clang's own <stddef.h>. */
typedef struct {
    long long __max_align_ll __attribute__((__aligned__(__alignof__(long long))));
    long double __max_align_ld __attribute__((__aligned__(__alignof__(long double))));
} max_align_t;
#ifndef offsetof
#define offsetof(type, member) __builtin_offsetof(type, member)
#endif
