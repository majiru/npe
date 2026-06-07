#ifndef _npe_SDL_mutex_h_
#define _npe_SDL_mutex_h_

#define SDL_mutexV(x) SDL_UnlockMutex(x)
#define SDL_mutexP(x) SDL_LockMutex(x)

typedef struct SDL_Mutex SDL_Mutex;
typedef struct SDL_cond SDL_cond;

struct SDL_Mutex {
	Lock l;
};

struct SDL_cond {
	QLock;
	Rendez;
};

SDL_Mutex* SDL_CreateMutex(void);
void SDL_DestroyMutex(SDL_Mutex*);
int SDL_LockMutex(SDL_Mutex*);
int SDL_UnlockMutex(SDL_Mutex*);

int SDL_CondSignal(SDL_cond*);
SDL_cond* SDL_CreateCond(void);
int SDL_CondWait(SDL_cond*, SDL_mutex*);
void SDL_DestroyCond(SDL_cond*);

#endif
