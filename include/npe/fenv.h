#ifndef _npe_fenv_h_
#define _npe_fenv_h_

typedef ulong fenv_t;
typedef ulong fexcept_t;

int  feclearexcept(int);
int  fegetenv(fenv_t *);
int  fegetexceptflag(fexcept_t *, int);
int  fegetround(void);
int  feholdexcept(fenv_t *);
int  feraiseexcept(int);
int  fesetenv(const fenv_t *);
int  fesetexceptflag(const fexcept_t *, int);
int  fesetround(int);
int  fetestexcept(int);
int  feupdateenv(const fenv_t *);

#define FE_INVALID FPAINVAL
#define FE_DIVBYZERO FPAZDIV
#define FE_OVERFLOW FPAOVFL
#define FE_UNDERFLOW FPAUNFL
#define FE_INEXACT FPAINEX

#define FE_ALLEXCEPT (FE_INVALID|FE_DIVBYZERO|FE_OVERFLOW|FE_UNDERFLOW|FE_INEXACT)

#define FE_DOWNWARD FPRNINF
#define FE_TONEAREST FPRNR
#define FE_TOWARDZERO FPRZ
#define FE_UPWARD FPRPINF

#endif
