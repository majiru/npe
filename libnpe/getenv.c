#include <unistd.h>

#undef getenv

char *
getenv9(char *s)
{
	static char *e;

	free(e);
	e = getenv(strcmp(s, "HOME") == 0 ? "home" : s);

	return e;
}
