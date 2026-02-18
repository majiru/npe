#ifndef _npe_SDL_mutex_h_
#define _npe_SDL_mutex_h_

typedef struct SDL_Mutex SDL_Mutex;
typedef struct SDL_Condition SDL_Condition;

struct SDL_Mutex {
	Lock l;
};

struct SDL_Condition {
	QLock;
	Rendez;
};

SDL_Mutex* SDL_CreateMutex(void);
void SDL_DestroyMutex(SDL_Mutex*);
int SDL_LockMutex(SDL_Mutex*);
int SDL_UnlockMutex(SDL_Mutex*);

SDL_Condition* SDL_CreateCondition(void);
void SDL_SignalCondition(SDL_Condition *cond);
void SDL_WaitCondition(SDL_Condition *cond, SDL_Mutex *mutex);
void SDL_DestroyCondition(SDL_Condition *cond);

#endif
