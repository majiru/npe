#ifndef _npe_SDL_render_h_
#define _npe_SDL_render_h_

typedef struct SDL_Renderer SDL_Renderer;
typedef struct SDL_Rect SDL_Rect;
typedef struct SDL_FPoint SDL_FPoint;
typedef struct SDL_FRect SDL_FRect;
typedef struct SDL_Texture SDL_Texture;

#pragma incomplete SDL_Renderer
#pragma incomplete SDL_Texture

struct SDL_Rect {
	int x, y, w, h;
};

struct SDL_FPoint {
    float x;
    float y;
};

struct SDL_FRect {
    float x;
    float y;
    float w;
    float h;
};

typedef enum SDL_ScaleMode {
    SDL_SCALEMODE_INVALID = -1,
    SDL_SCALEMODE_NEAREST,  /**< nearest pixel sampling */
    SDL_SCALEMODE_LINEAR,   /**< linear filtering */
    SDL_SCALEMODE_PIXELART  /**< nearest pixel sampling with improved scaling for pixel art, available since SDL 3.4.0 */
} SDL_ScaleMode;

typedef enum SDL_RendererLogicalPresentation {
    SDL_LOGICAL_PRESENTATION_DISABLED,
    SDL_LOGICAL_PRESENTATION_STRETCH,
    SDL_LOGICAL_PRESENTATION_LETTERBOX,
    SDL_LOGICAL_PRESENTATION_OVERSCAN,
    SDL_LOGICAL_PRESENTATION_INTEGER_SCALE
} SDL_RendererLogicalPresentation;

bool SDL_CreateWindowAndRenderer(const char *title, int width, int height, SDL_WindowFlags window_flags, SDL_Window **window, SDL_Renderer **renderer);
int SDL_RenderClear(SDL_Renderer *renderer);
int SDL_RenderFillRect(SDL_Renderer *r, SDL_FRect *rect);
void SDL_RenderGetScale(SDL_Renderer *renderer, float *scaleX, float *scaleY);
int SDL_RenderReadPixels(SDL_Renderer *rend, SDL_Rect *rect, Uint32 fmt, void *pixels, int pitch);
bool SDL_RenderPresent(SDL_Renderer *renderer);
bool SDL_SetRenderLogicalPresentation(SDL_Renderer *renderer, int w, int h, SDL_RendererLogicalPresentation mode);
void SDL_DestroyRenderer(SDL_Renderer *renderer);
SDL_Renderer *SDL_CreateRenderer(SDL_Window *window, char *name);
int SDL_SetRenderDrawBlendMode(SDL_Renderer *renderer, SDL_BlendMode blendMode);
int SDL_GetRendererOutputSize(SDL_Renderer *renderer, int *w, int *h);
int SDL_GetRendererInfo(SDL_Renderer *renderer, SDL_RendererInfo *info);
void SDL_RenderGetViewport(SDL_Renderer *rebderer, SDL_Rect *rect);
int SDL_SetRenderDrawColor(SDL_Renderer *r, Uint8 r, Uint8 g, Uint8 b, Uint8 a);
int SDL_RenderSetIntegerScale(SDL_Renderer *r, SDL_bool enable);
int SDL_SetRenderTarget(SDL_Renderer *renderer, SDL_Texture *texture);
SDL_Texture* SDL_GetRenderTarget(SDL_Renderer *renderer);
bool SDL_RenderTexture(SDL_Renderer *renderer, SDL_Texture *texture, const SDL_FRect *srcrect, const SDL_FRect *dstrect);
bool SDL_RenderLines(SDL_Renderer *renderer, const SDL_FPoint *points, int count);
bool SDL_RenderPoints(SDL_Renderer *renderer, const SDL_FPoint *points, int count);
bool SDL_SetRenderVSync(SDL_Renderer *renderer, int vsync);

/* FIXME */
int SDL_UpdateTexture(SDL_Texture *texture, SDL_Rect *rect, void *pixels, int pitch);
SDL_Texture *SDL_CreateTexture(SDL_Renderer *renderer, Uint32 format, int access, int w, int h);
int SDL_SetTextureBlendMode(SDL_Texture *texture, SDL_BlendMode blendMode);
bool SDL_SetTextureScaleMode(SDL_Texture *texture, SDL_ScaleMode scaleMode);
int SDL_SetTextureAlphaMod(SDL_Texture *texture, Uint8 alpha);
int SDL_SetTextureColorMod(SDL_Texture *texture, Uint8 r, Uint8 g, Uint8 b);
bool SDL_GetTextureSize(SDL_Texture *texture, float *w, float *h);
int SDL_LockTexture(SDL_Texture *texture, const SDL_Rect *rect, void **pixels, int *pitch);
int SDL_UnlockTexture(SDL_Texture *texture);
void SDL_DestroyTexture(SDL_Texture *texture);

#endif
