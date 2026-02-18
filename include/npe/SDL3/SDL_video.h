#ifndef _npe_SDL_video_h_
#define _npe_SDL_video_h_

typedef Uint32 SDL_WindowID;
typedef Uint64 SDL_WindowFlags;

enum {
	SDL_WINDOW_OPENGL = 1ULL<<1,
	SDL_WINDOW_HIGH_PIXEL_DENSITY = 1ULL<<13,
};

bool SDL_GetWindowSizeInPixels(SDL_Window *window, int *w, int *h);
bool SDL_SyncWindow(SDL_Window *window);

#endif
