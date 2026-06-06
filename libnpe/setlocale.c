#include "_npe.h"
#include <locale.h>

char *
setlocale(int, char*)
{
	return "C";
}
