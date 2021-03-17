#include <time.h>

size_t
strftime(char *s, size_t max, const char *format, const struct tm *tm)
{
	/* FIXME */
	USED(max, format, tm);
	s[0] = 0;

	return 0;
}
