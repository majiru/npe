#ifndef _npe_SDL_events_h_
#define _npe_SDL_events_h_

enum {
	SDL_TEXTINPUTEVENT_TEXT_SIZE = UTFmax,
};

typedef struct SDL_Event SDL_Event;

struct SDL_Event {
	int type;
	union {
		struct {
			int event;
		}window;
		struct {
			struct {
				SDL_Scancode scancode;
				SDL_Keycode sym;
			}keysym;
			int repeat;
		}key;
		struct {
			int x, y;
			int button;
		}button;
		struct {
			int x, y;
		}motion;
		struct {
			char text[SDL_TEXTINPUTEVENT_TEXT_SIZE+1];
		}text;
		struct {
			int x, y;
		}wheel;
		struct {
			char *file;
		}drop;
	};
};

int SDL_EventState(Uint32, int);
int SDL_PollEvent(SDL_Event *event);
int SDL_PushEvent(SDL_Event *event);

#endif
