#ifndef _npe_SDL_surface_h_
#define _npe_SDL_surface_h_

typedef struct SDL_PixelFormat SDL_PixelFormat;
typedef struct SDL_Surface SDL_Surface;

struct SDL_PixelFormat {
	SDL_Palette *palette;
	int format;
	int BytesPerPixel;
};

struct SDL_Surface {
	SDL_PixelFormat *format;
	SDL_Rect clip_rect;
	Uint32 flags;
	Uint32 key;
	int keyset;
	int w, h;
	int pitch;
	int n;
	void *i;
	uchar *pixels;
};

SDL_Surface *SDL_CreateRGBSurfaceWithFormat(Uint32 flags, int w, int h, int bpp, Uint32 fmt);
SDL_Surface *SDL_CreateRGBSurface(Uint32 flags, int width, int height, int depth, Uint32 rm, Uint32 gm, Uint32 bm, Uint32 am);
SDL_Surface *SDL_CreateRGBSurfaceFrom(void *pixels, int w, int h, int bpp, int pitch, Uint32 rm, Uint32 gm, Uint32 bm, Uint32 am);
Uint32 SDL_MapRGB(SDL_PixelFormat *format, Uint8 r, Uint8 g, Uint8 b);
Uint32 SDL_MapSurfaceRGB(SDL_Surface *surface, Uint8 r, Uint8 g, Uint8 b);
bool SDL_SetSurfaceColorKey(SDL_Surface *surface, bool enabled, Uint32 key);
int SDL_SetSurfaceRLE(SDL_Surface *surface, int flag);
int SDL_LockSurface(SDL_Surface *surface);
int SDL_UnlockSurface(SDL_Surface *surface);
int SDL_SetSurfaceBlendMode(SDL_Surface *surface, SDL_BlendMode blendMode);
SDL_Cursor *SDL_CreateColorCursor(SDL_Surface *surface, int hot_x, int hot_y);
void SDL_DestroySurface(SDL_Surface *surface);
SDL_Surface* SDL_LoadBMP_IO(SDL_IOStream *src, bool closeio);
int SDL_SaveBMP(SDL_Surface *s, const char *file);
int SDL_SetSurfacePalette(SDL_Surface *s, SDL_Palette *palette);
int SDL_BlitSurface(SDL_Surface *src, const SDL_Rect *srcrect, SDL_Surface *dst, SDL_Rect *dstrect);
int SDL_LowerBlit(SDL_Surface *src, SDL_Rect *srcrect, SDL_Surface *dst, SDL_Rect *dstrect);
int SDL_SoftStretch(SDL_Surface *src, const SDL_Rect *srcrect, SDL_Surface *dst, const SDL_Rect *dstrect);

SDL_Texture *SDL_CreateTextureFromSurface(SDL_Renderer *r, SDL_Surface *s);

#endif
