#ifndef _npe_SDL_init_h_
#define _npe_SDL_init_h_

typedef enum SDL_AppResult {
	SDL_APP_CONTINUE,
	SDL_APP_SUCCESS,
	SDL_APP_FAILURE,
} SDL_AppResult;

bool SDL_SetAppMetadata(const char *appname, const char *appversion, const char *appidentifier);

#endif
