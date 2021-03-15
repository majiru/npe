#ifndef __plan9_h__
#define __plan9_h__

#include <u.h>
#include <libc.h>
#include </sys/include/stdio.h>

#pragma lib "libnpe.a"

#define PATH_MAX 256

#define __attribute__(a)
#define main __main
#define NSEC 1000000000ULL

int rm_r(char *dir);
uvlong nanosec(void);
void nsleep(uvlong ns);

#endif
