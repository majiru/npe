#ifndef _npe_stdlib_h_
#define _npe_stdlib_h_

#include <npe.h>

typedef struct div_t div_t;

struct div_t
{
	int quot;
	int rem;
};

#define RAND_MAX 32767
#define EXIT_SUCCESS 0
#define EXIT_FAILURE 1
#define MB_CUR_MAX UTFmax

int setenv(char *name, char *value, int overwrite);
int unsetenv(char *name);
char *realpath(char *path, char *buffer);
int mkstemp(char *t);
div_t div(int n, int d);

long long llabs(long long);

void *bsearch(const void *key, const void *base, size_t nmemb, size_t size,
		int (*compar)(const void*, const void*));

#endif
