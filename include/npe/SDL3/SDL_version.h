#ifndef _npe_SDL_version_h_
#define _npe_SDL_version_h_

typedef struct SDL_version SDL_version;

struct SDL_version {
	u8int major, minor, patch;
};

void SDL_GetVersion(SDL_version *v);

#define SDL_VERSIONNUM(X, Y, Z)	((X)*1000 + (Y)*100 + (Z))
#define SDL_MAJOR_VERSION 3
#define SDL_MINOR_VERSION 3
#define SDL_MICRO_VERSION 7
#define SDL_COMPILEDVERSION SDL_VERSIONNUM(SDL_MAJOR_VERSION, SDL_MINOR_VERSION, SDL_PATCHLEVEL)

#endif
