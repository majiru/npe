#ifndef _math_h_
#define _math_h_

#include "plan9.h"

#define isnan isNaN

#define acosf acos
#define asinf asin
#define atan2f atan2
#define atanf atan
#define cosf cos
#define sinf sin
#define tanf tan

#define ceilf ceil
#define fabsf fabs
#define floorf floor
#define fmodf fmod


double exp2(double);
#define exp2f exp2

double log2(double);
#define log2f log2

double round(double);
#define roundf round

double trunc(double);
#define truncf trunc

int lrintf(float f);
long lrint(double d);

#endif
