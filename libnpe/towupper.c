#include "_npe.h"
#include <wctype.h>

wint_t
towupper(wint_t r)
{
	return toupperrune(r);
}
