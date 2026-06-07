#include "_sdl.h"
#include <stdbool.h>

SDL_Mutex*
SDL_CreateMutex(void)
{
	SDL_Mutex *m;

	m = mallocz(sizeof(*m), 1);
	return m;
}

void
SDL_DestroyMutex(SDL_Mutex *m)
{
	free(m);
}

bool
SDL_LockMutex(SDL_Mutex *m)
{
	lock(&m->l);
	return true;
}

bool
SDL_UnlockMutex(SDL_Mutex *m)
{
	unlock(&m->l);
	return true;
}

SDL_cond*
SDL_CreateCond(void)
{
	SDL_cond *p;

	if((p = mallocz(sizeof *p, 1)) == nil)
		sysfatal("SDL_CreateCond: %r");
	p->l = &p->QLock;
	return p;
}

int
SDL_CondSignal(SDL_cond *p)
{
	qlock(p);
	rwakeup(p);
	qunlock(p);
	return 0;
}

int
SDL_CondWait(SDL_cond *p, SDL_Mutex *m)
{
	SDL_UnlockMutex(m);
	qlock(p);
	rsleep(p);
	qunlock(p);
	SDL_LockMutex(m);
	return 0;
}

void
SDL_DestroyCond(SDL_cond *p)
{
	free(p);
}
