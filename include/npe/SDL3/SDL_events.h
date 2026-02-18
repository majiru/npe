#ifndef _npe_SDL_events_h_
#define _npe_SDL_events_h_

#include <SDL3/SDL.h>

/* FIXME: cleanup: remove old shit */
enum {
	SDL_FIRSTEVENT,
	SDL_KEYDOWN,
	SDL_KEYUP,
	SDL_JOYAXISMOTION,
	SDL_JOYBUTTONDOWN,
	SDL_JOYBUTTONUP,
	SDL_MOUSEBUTTONDOWN,
	SDL_MOUSEBUTTONUP,
	SDL_MOUSEWHEEL,
	SDL_MOUSEMOTION,
	SDL_QUIT,
	SDL_DROPFILE,
	SDL_TEXTINPUT,
	SDL_WINDOWEVENT,
	SDL_WINDOWEVENT_HIDDEN,
	SDL_WINDOWEVENT_SHOWN,
	SDL_WINDOWEVENT_FOCUS_LOST,
	SDL_WINDOWEVENT_FOCUS_GAINED,
	SDL_WINDOWEVENT_MOVED,
	SDL_WINDOWEVENT_EXPOSED,
	SDL_WINDOWEVENT_SIZE_CHANGED,
	SDL_WINDOWEVENT_RESIZED = SDL_WINDOWEVENT_SIZE_CHANGED, /* FIXME I don't even fucking know... */
	SDL_WINDOWEVENT_MINIMIZED,
	SDL_WINDOWEVENT_MAXIMIZED,
	SDL_WINDOWEVENT_RESTORED,
	SDL_WINDOWEVENT_ENTER,
	SDL_WINDOWEVENT_LEAVE,
	SDL_WINDOWEVENT_CLOSE,
	SDL_JOYBALLMOTION,
	SDL_JOYHATMOTION,
	SDL_LASTEVENT,

	SDL_PRESSED = SDL_KEYDOWN,
	SDL_RELEASED = SDL_KEYUP,

	SDL_TEXTINPUTEVENT_TEXT_SIZE = UTFmax,

	SDL_ADDEVENT = 0,
	SDL_PEEKEVENT,
	SDL_GETEVENT,

	SDL_HAT_LEFTUP = 0,
	SDL_HAT_LEFT,
	SDL_HAT_LEFTDOWN,
	SDL_HAT_UP,
	SDL_HAT_CENTERED,
	SDL_HAT_DOWN,
	SDL_HAT_RIGHTUP,
	SDL_HAT_RIGHT,
	SDL_HAT_RIGHTDOWN,
};

typedef struct SDL_WindowEvent SDL_WindowEvent;
typedef struct SDL_MouseWheelEvent SDL_MouseWheelEvent;
typedef struct SDL_MouseButtonEvent SDL_MouseButtonEvent;
typedef struct SDL_Keysym SDL_Keysym;
typedef struct SDL_KeyboardEvent SDL_KeyboardEvent;
typedef struct SDL_GamepadAxisEvent SDL_GamepadAxisEvent;
typedef struct SDL_GamepadButtonEvent SDL_GamepadButtonEvent;
typedef int SDL_eventaction;

struct SDL_WindowEvent {
	Uint32	type;
	Uint32	timestamp;
	Uint32	windowID;
	Uint8	event;
	Sint32	data1;
	Sint32	data;
};

struct SDL_Keysym {
	SDL_Scancode scancode;
	SDL_Keycode sym;
	Uint16 mod;
};

struct SDL_MouseWheelEvent {
	Uint32	type;
	Uint32	timestamp;
	Uint32	windowID;
	Uint32	which;
	Sint32	x;
	Sint32	y;
	Uint32	direction;
};

struct SDL_MouseButtonEvent {
	Uint32	type;
	Uint32	timestamp;
	Uint32	windowID;
	Uint32	which;
	Uint8	button;
	Uint8	state;
	Uint8	clicks;
	Sint32	x;
	Sint32	y;
};

typedef enum SDL_EventType {
	SDL_EVENT_QUIT = 0x100,
	SDL_EVENT_TERMINATING,
	SDL_EVENT_LOW_MEMORY,
	SDL_EVENT_WILL_ENTER_BACKGROUND,
	SDL_EVENT_DID_ENTER_BACKGROUND,
	SDL_EVENT_WILL_ENTER_FOREGROUND,
	SDL_EVENT_DID_ENTER_FOREGROUND,
	SDL_EVENT_WINDOW_SHOWN = 0x202,
	SDL_EVENT_WINDOW_HIDDEN,
	SDL_EVENT_WINDOW_EXPOSED,
	SDL_EVENT_WINDOW_MOVED,
	SDL_EVENT_WINDOW_RESIZED,
	SDL_EVENT_KEY_DOWN = 0x300,
	SDL_EVENT_KEY_UP,
	SDL_EVENT_GAMEPAD_AXIS_MOTION = 0x650,
	SDL_EVENT_GAMEPAD_BUTTON_DOWN,
	SDL_EVENT_GAMEPAD_BUTTON_UP,
	SDL_EVENT_GAMEPAD_ADDED,
	SDL_EVENT_GAMEPAD_REMOVED,
	SDL_EVENT_USER = 0x8000,
	SDL_EVENT_LAST = 0xFFFF,
} SDL_EventType;

struct SDL_KeyboardEvent {
	SDL_EventType type;	 /**< SDL_EVENT_KEY_DOWN or SDL_EVENT_KEY_UP */
	//Uint32 reserved;
	Uint64 timestamp;	   /**< In nanoseconds, populated using SDL_GetTicksNS() */
	SDL_WindowID windowID;  /**< The window with keyboard focus, if any */
	SDL_KeyboardID which;   /**< The keyboard instance id, or 0 if unknown or virtual */
	SDL_Scancode scancode;  /**< SDL physical key code */
	SDL_Keycode key;		/**< SDL virtual key code */
	SDL_Keymod mod;		 /**< current key modifiers */
	Rune raw;			   /**< The platform dependent scancode for this event */
	bool down;			  /**< true if the key is pressed */
	bool repeat;			/**< true if this is a key repeat */
};
struct SDL_GamepadAxisEvent {
	SDL_EventType type; /**< SDL_EVENT_GAMEPAD_AXIS_MOTION */
	//Uint32 reserved;
	Uint64 timestamp;   /**< In nanoseconds, populated using SDL_GetTicksNS() */
	SDL_JoystickID which; /**< The joystick instance id */
	Uint8 axis;		 /**< The gamepad axis (SDL_GamepadAxis) */
	//Uint8 padding1;
	//Uint8 padding2;
	//Uint8 padding3;
	Sint16 value;	   /**< The axis value (range: -32768 to 32767) */
	//Uint16 padding4;
};
struct SDL_GamepadButtonEvent {
	SDL_EventType type; /**< SDL_EVENT_GAMEPAD_BUTTON_DOWN or SDL_EVENT_GAMEPAD_BUTTON_UP */
	//Uint32 reserved;
	Uint64 timestamp;   /**< In nanoseconds, populated using SDL_GetTicksNS() */
	SDL_JoystickID which; /**< The joystick instance id */
	Uint8 button;	   /**< The gamepad button (SDL_GamepadButton) */
	bool down;	  /**< true if the button is pressed */
	//Uint8 padding1;
	//Uint8 padding2;
};
typedef union SDL_Event {
	Uint32 type;
	SDL_KeyboardEvent key;
	SDL_GamepadAxisEvent gaxis;
	SDL_GamepadButtonEvent gbutton;
	//Uint8 padding[128];
} SDL_Event;

typedef int (*SDL_EventFilter)(void *userdata, SDL_Event *event);

/*
struct SDL_Event {
	int type;
	SDL_WindowEvent window;
	struct {
		SDL_Keysym keysym;
		int repeat;
		int state;
	}key;
	SDL_MouseButtonEvent button;
	struct {
		int button;
		int state;
	}cbutton;
	struct {
		int button;
	}jbutton;
	struct {
		int value;
		int axis;
	}jaxis;
	struct {
		int xrel;
		int yrel;
	}jball;
	struct {
		int hat;
		int value;
	}jhat;
	struct {
		int x, y;
		int xrel, yrel;
		int state;
	}motion;
	struct {
		char text[SDL_TEXTINPUTEVENT_TEXT_SIZE+1];
	}text;
	SDL_MouseWheelEvent wheel;
	struct {
		char *file;
	}drop;
};
*/

int SDL_EventState(Uint32, int);
int SDL_PollEvent(SDL_Event *event);
int SDL_PushEvent(SDL_Event *event);
int SDL_WaitEvent(SDL_Event *event);
Uint32 SDL_RegisterEvents(int);
int SDL_PeepEvents(SDL_Event *events, int numevents, SDL_eventaction action, Uint32 minType, Uint32 maxType);
Uint32 SDL_GetWindowID(SDL_Window *window);
void SDL_PumpEvents(void);
void SDL_SetEventFilter(SDL_EventFilter filter, void *userdata);
SDL_Scancode SDL_GetScancodeFromKey(SDL_Keycode key);
Uint8* SDL_GetKeyboardState(int *numkeys);
char* SDL_GetKeyName(SDL_Keycode key);
SDL_Keycode SDL_GetKeyFromName(char *name);

#endif
