#ifndef _npe_SDL_main_h_
#define _npe_SDL_main_h_

SDL_AppResult SDL_AppInit(void **appstate, int argc, char *argv[]);
SDL_AppResult SDL_AppEvent(void *appstate, SDL_Event *event);
SDL_AppResult SDL_AppIterate(void *appstate);
void SDL_AppQuit(void *appstate, SDL_AppResult result);

#ifdef SDL_MAIN_USE_CALLBACKS
int
npe_main_renamed(int argc, char **argv)
{
	int r;
	void *p;
	SDL_Event e;

	p = nil;
	r = SDL_AppInit(&p, argc, argv);
	/* FIXME: start event readers, or do ifdefs */
	for(;r == SDL_APP_CONTINUE;){
		while(SDL_PollEvent(&e))
			if((r = SDL_AppEvent(p, &e)) != SDL_APP_CONTINUE)
				break;
		if(r != SDL_APP_CONTINUE)
			break;
		r = SDL_AppIterate(p);
	}
	SDL_AppQuit(p, r);
	if(r == SDL_APP_FAILURE)
		sysfatal("%r");
	SDL_Quit();
	return 0;
}
#endif

#endif
