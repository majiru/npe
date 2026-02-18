#ifndef _npe_SDL_properties_h_
#define _npe_SDL_properties_h_

//typedef Uint32 SDL_PropertiesID;
typedef SDL_Texture* SDL_PropertiesID;

#define SDL_PROP_TEXTURE_WIDTH_NUMBER	"SDL.texture.width"
#define SDL_PROP_TEXTURE_HEIGHT_NUMBER	"SDL.texture.height"

SDL_PropertiesID SDL_GetTextureProperties(SDL_Texture *texture);
Sint64 SDL_GetNumberProperty(SDL_PropertiesID props, const char *name, Sint64 default_value);

#endif
