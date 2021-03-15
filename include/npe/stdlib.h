#ifndef _stdlib_h_
#define _stdlib_h_

#include "plan9.h"

#ifndef exit
void threadexitsall(char *);
#define exit(x) threadexitsall(x == 0 ? nil : "error")
#endif

char *npe_getenv(char *s);

#endif
