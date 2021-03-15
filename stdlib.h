#ifndef _stdlib_h_
#define _stdlib_h_

#include "plan9.h"

#define exit(x) exits(x == 0 ? nil : "error")

#endif
