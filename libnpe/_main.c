#include "plan9.h"
#include <thread.h>

void
threadmain(int argc, char **argv)
{
	int __main(int argc, char *argv[]);

	setfcr(getfcr() & ~(FPINVAL|FPOVFL));

	threadexitsall(__main(argc, argv) == 0 ? nil : "error");
}
