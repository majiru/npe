#include <u.h>
#include <libc.h>
#include <fenv.h>

int
fegetenv(fenv_t *env)
{
	*env = (fenv_t)getfcr();
	return 0;
}

int
fesetenv(fenv_t *env)
{
	setfcr(*env);
	return 0;
}

int
feupdateenv(fenv_t *)
{
	/* FIXME raise the exceptions manually? */
	return -1;
}

int
fegetround(void)
{
	/* FIXME: this is a different type */
	return getfcr() & FPRMASK;
}

int
fesetround(int round)
{
	setfcr((getfcr() & ~FPRMASK) | round);
	return 0;
}

int
fegetexceptflag(fexcept_t *except, int flag)
{
	*except = getfsr() & flag;
	return 0;
}

int
fesetexceptflag(fexcept_t *except, int flag)
{
	setfsr((getfsr() & ~flag) | flag);
	return 0;
}

int
fetestexcept(int flag)
{
	return getfsr() & flag;
}

int
feclearexcept(int flag)
{
	setfsr(getfsr() & ~flag);
	return 0;
}

int
feholdexcept(fenv_t *env)
{
	ulong e;
	*env = e = getfsr();
	setfsr(e & ~(FPINEX|FPZDIV|FPINVAL|FPOVFL|FPUNFL));
	return 0;
}

int
feraiseexcept(int flag)
{
	return -1;
}
