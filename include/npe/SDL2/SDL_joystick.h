#ifndef _npe_SDL_joystick_h_
#define _npe_SDL_joystick_h_

typedef struct SDL_Joystick SDL_Joystick;

int SDL_NumJoysticks(void);
SDL_Joystick *SDL_JoystickOpen(int n);

#endif
