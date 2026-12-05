#pragma once
#ifndef __bool_true_false_are_defined
/* A macro, as the C standard says (C99 7.16, C17 7.18). A typedef would
   clash with headers that guard their own bool with #ifndef bool, such as
   ncurses.h. */
#define bool  _Bool
#define true  1
#define false 0
#define __bool_true_false_are_defined 1
#endif
