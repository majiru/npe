#include <stdlib.h>

long long
llabs(long long a)
{
	if(a < 0)
		return -a;
	return a;
}
