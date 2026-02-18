#ifndef _npe_SDL_log_h_
#define _npe_SDL_log_h_

typedef enum SDL_LogCategory {
	SDL_LOG_CATEGORY_APPLICATION,
	SDL_LOG_CATEGORY_ERROR,
	SDL_LOG_CATEGORY_ASSERT,
	SDL_LOG_CATEGORY_SYSTEM,
	SDL_LOG_CATEGORY_AUDIO,
	SDL_LOG_CATEGORY_VIDEO,
	SDL_LOG_CATEGORY_RENDER,
	SDL_LOG_CATEGORY_INPUT,
	SDL_LOG_CATEGORY_TEST,
	SDL_LOG_CATEGORY_COUNT,
} SDL_LogCategory;

typedef enum SDL_LogPriority {
    SDL_LOG_PRIORITY_INVALID,
    SDL_LOG_PRIORITY_TRACE,
    SDL_LOG_PRIORITY_VERBOSE,
    SDL_LOG_PRIORITY_DEBUG,
    SDL_LOG_PRIORITY_INFO,
    SDL_LOG_PRIORITY_WARN,
    SDL_LOG_PRIORITY_ERROR,
    SDL_LOG_PRIORITY_CRITICAL,
    SDL_LOG_PRIORITY_COUNT
} SDL_LogPriority;

typedef void (*SDL_LogOutputFunction)(void *userdata, int category, SDL_LogPriority priority, const char *message);

void SDL_Log(const char *fmt, ...);
void SDL_LogDebug(int category, const char *fmt, ...);
void SDL_LogInfo(int category, const char *fmt, ...);
void SDL_LogError(int category, const char *fmt, ...);
void SDL_LogCritical(int category, const char *fmt, ...);
void SDL_GetLogOutputFunction(SDL_LogOutputFunction *callback, void **userdata);
void SDL_SetLogOutputFunction(SDL_LogOutputFunction callback, void *userdata);
void SDL_SetLogPriorities(SDL_LogPriority priority);

#pragma	varargck	argpos	SDL_Log	1
#pragma	varargck	argpos	SDL_LogDebug	2
#pragma	varargck	argpos	SDL_LogInfo	2
#pragma	varargck	argpos	SDL_LogError	2
#pragma	varargck	argpos	SDL_LogCritical	2

#endif
