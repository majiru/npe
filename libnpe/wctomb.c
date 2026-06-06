#include "_npe.h"
#include <wctype.h>

int
wctomb(char *s, wchar_t r)
{
	return runetochar(s, &r);
}
