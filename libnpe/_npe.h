enum {
	Nsec = 1000000000ULL,
};

#define ln2o1 1.4426950408889634073599
#define hugeF 3.4028234e+38
#define hugeD 1.79769313486231e+308

uvlong npe_nanosec(void);
void npe_nsleep(uvlong ns);
int npe_mkdirp(char *s, int perm);
