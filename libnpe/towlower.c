#include "_npe.h"
#include <wctype.h>

wint_t
towlower(wint_t r)
{
	return tolowerrune(r);
}
