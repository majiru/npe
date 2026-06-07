#include "_sdl.h"
#include <SDL2/SDL_gamecontroller.h>

void
SDL_GameControllerClose(SDL_GameController*)
{
}

SDL_bool
SDL_IsGameController(int)
{
	return SDL_FALSE;
}

SDL_GameController*
SDL_GameControllerOpen(int)
{
	return nil;
}

SDL_GameControllerType
SDL_GameControllerTypeForIndex(int)
{
	return SDL_CONTROLLER_TYPE_UNKNOWN;
}

int
SDL_GameControllerEventState(int)
{
	return 0; /* SDL_IGNORE */
}

char*
SDL_GameControllerName(SDL_GameController*)
{
	return nil;
}

Sint16
SDL_GameControllerGetAxis(SDL_GameController*, SDL_GameControllerAxis)
{
	return 0;
}

Uint8
SDL_GameControllerGetButton(SDL_GameController*, SDL_GameControllerButton)
{
	return 0;
}
