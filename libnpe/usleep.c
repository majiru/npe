#include <unistd.h>

void
usleep(unsigned us)
{
	nsleep((uvlong)us*1000ULL);
}
