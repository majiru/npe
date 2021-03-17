#ifndef _npe_unistd_h_
#define _npe_unistd_h_

#include <npe.h>

enum {
	S_IFMT = 0xff,
	S_IFDIR = 1<<0,

	F_OK = AEXIST,
	R_OK = AREAD,
	W_OK = AWRITE,
	X_OK = AEXEC,

	S_ISUID = 04000,
	S_ISGID = 02000,
	S_IRWXU = 00700,
	S_IRUSR = 00400,
	S_IWUSR = 00200,
	S_IXUSR = 00100,
	S_IRWXG = 00070,
	S_IRGRP = 00040,
	S_IWGRP = 00020,
	S_IXGRP = 00010,
	S_IRWXO = 00007,
	S_IROTH = 00004,
	S_IWOTH = 00002,
	S_IXOTH = 00001,
};

typedef unsigned useconds_t;

#define getcwd getwd
#define stat npe_stat

struct stat {
	uvlong st_size;
	int st_mode;
	long st_mtime;
};

int npe_stat(char *filename, struct stat *buf);
int access(char *name, int mode);
void usleep(useconds_t us);

#endif
