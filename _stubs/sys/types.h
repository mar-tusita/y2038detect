#pragma once
#include <time.h>
/* Same width as size_t, from the compiler's own types (see stddef.h). */
typedef __SIZE_TYPE__      size_t;
typedef __PTRDIFF_TYPE__   ssize_t;
typedef unsigned int       uid_t;
typedef unsigned int       gid_t;
typedef long long          off_t;
typedef int                pid_t;
typedef unsigned int       mode_t;
typedef unsigned long long dev_t;
typedef unsigned long long ino_t;
typedef unsigned int       nlink_t;
typedef long long          blksize_t;
typedef long long          blkcnt_t;
/* BSD/POSIX extension typedefs */
typedef unsigned char      u_char;
typedef unsigned short     u_short;
typedef unsigned int       u_int;
typedef unsigned long      u_long;
