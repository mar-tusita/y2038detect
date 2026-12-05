#pragma once
/* Use compiler built-ins so va_list has the correct underlying type. */
typedef __builtin_va_list va_list;
typedef __builtin_va_list __gnuc_va_list;   /* GNU name, as gcc's <stdarg.h> */
#define va_start(ap, last) __builtin_va_start(ap, last)
#define va_arg(ap, type)   __builtin_va_arg(ap, type)
#define va_end(ap)         __builtin_va_end(ap)
#define va_copy(dst, src)  __builtin_va_copy(dst, src)
#define __va_copy(dst, src) __builtin_va_copy(dst, src)   /* GNU name */
