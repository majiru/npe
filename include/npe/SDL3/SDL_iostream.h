#ifndef _npe_SDL_iostream_h_
#define _npe_SDL_iostream_h_

typedef struct SDL_IOStream SDL_IOStream;

#pragma incomplete SDL_IOStream

enum {
	SDL_IO_SEEK_SET,
	SDL_IO_SEEK_CUR,
	SDL_IO_SEEK_END,
};

SDL_IOStream* SDL_IOFromFile(const char *file, const char *mode);
SDL_IOStream* SDL_IOFromMem(void *mem, size_t size);
SDL_IOStream* SDL_IOFromConstMem(const void *mem, size_t size);
size_t SDL_WriteIO(SDL_IOStream *context, const void *ptr, size_t size);
bool SDL_CloseIO(SDL_IOStream *context);

/* FIXME */
size_t	SDL_ReadIO(SDL_IOStream *, void *, size_t);


#endif
