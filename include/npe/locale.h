#ifndef _npe_locale_h_
#define _npe_locale_h_

enum{
	LC_ALL,
	LC_COLLATE,
	LC_CTYPE,
	LC_MONETARY,
	LC_NUMERIC,
	LC_TIME,
};

char*	setlocale(int, char*);

#endif
