#ifndef __plan9_h__
#define __plan9_h__

#include <u.h>
#include <libc.h>
#include </sys/include/stdio.h>

#pragma lib "libnpe.a"

#ifndef __attribute__
#define __attribute__(a)
#endif

/* to override "main" with our own threadmain */
#define main npe_main_renamed

uvlong npe_nanosec(void);
void npe_nsleep(uvlong ns);

#endif
