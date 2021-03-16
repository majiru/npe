#ifndef __plan9_h__
#define __plan9_h__

#pragma lib "libnpe.a"

#include <u.h>
#include <libc.h>

/* programs quite often do not include these directly */
#include </sys/include/stdio.h>
#include </sys/include/ctype.h>
#include <stddef.h>

/* some programs do not #include <strings.h> */
#define strcasecmp cistrcmp
#define strncasecmp cistrncmp

#ifndef __attribute__
#define __attribute__(a)
#endif

/* some programs do not #include <stdlib.h> */
#ifndef getenv
#define getenv npe_getenv
char *npe_getenv(char *s);
#endif

/* to override "main" with our own threadmain */
#ifndef __plan9_keep_main__
#include <thread.h>
#define main npe_main_renamed
#pragma lib "libthread.a"
#ifndef exit
#define exit(x) threadexitsall(x == 0 ? nil : "error")
#endif
#endif

#ifndef exit
void exits(char *);
#define exit(x) exits(x == 0 ? nil : "error")
#endif

uvlong npe_nanosec(void);
void npe_nsleep(uvlong ns);

#endif
