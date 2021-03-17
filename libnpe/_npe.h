enum {
	Nsec = 1000000000ULL,
};

uvlong npe_nanosec(void);
void npe_nsleep(uvlong ns);
int npe_mkdirp(char *s, int perm);
