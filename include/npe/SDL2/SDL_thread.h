#ifndef _npe_SDL_thread_h_
#define _npe_SDL_thread_h_

enum {
	SDL_THREAD_PRIORITY_LOW = -1,
	SDL_THREAD_PRIORITY_NORMAL,
	SDL_THREAD_PRIORITY_HIGH,
	SDL_THREAD_PRIORITY_TIME_CRITICAL,
};

typedef struct SDL_Thread SDL_Thread;
typedef int (*SDL_ThreadFunction)(void *);
#pragma incomplete SDL_Thread

SDL_Thread *SDL_CreateThread(SDL_ThreadFunction, char *, void *);
void SDL_DetachThread(SDL_Thread *);
void SDL_SetThreadPriority(int);
void SDL_WaitThread(SDL_Thread *thread, int *status);

#endif
