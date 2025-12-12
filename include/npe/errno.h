#ifndef _npe_errno_h_
#define _npe_errno_h_

#include <npe.h>

enum {
	ENOENT = 2,
	EEXIST = 8,
	EACCES = 13,
	EISDIR = 14,
	EINVAL = 22,
	ERANGE = 34,
	ENAMETOOLONG = 36,
	EDOM = 1000,
};

extern int errno;

#endif
