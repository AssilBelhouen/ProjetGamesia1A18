#include "collision.h"
#include "backg.h"
#include "perso.h"


int main(void)
{	
	int continuer=1;
	SDL_Surface *screen;
	background back;
	Personne perso;
    SDL_Event event;
    SDL_Init(SDL_INIT_EVERYTHING);
	screen=SDL_SetVideoMode(1320,720,32,SDL_HWSURFACE|SDL_DOUBLEBUF);
	if(Mix_OpenAudio(44100,MIX_DEFAULT_FORMAT,MIX_DEFAULT_CHANNELS,1024)==-1)printf("FAIL AUDIO %s\n",Mix_GetError());
	if(screen==NULL)
	{
		printf("unable to set video mode:%s\n",SDL_GetError());
		return 1;
	}
	initBack(&back);
	initialiserperso(&perso,screen);
	while (continuer)
	{	
		SDL_PollEvent(&event);		
     	switch(event.type)
        {
            case SDL_QUIT:
                continuer = 0;
                break;
            case SDL_KEYDOWN:
                switch(event.key.keysym.sym)
                {
			case SDLK_RIGHT:
				if (collisionparfaite(back,perso)==10)
					scrolling(&back,0,screen);break;
            case SDLK_LEFT:    
                if (collisionparfaite(back,perso)==10)
                	scrolling(&back,1,screen);break;
			 case SDLK_UP:
		  		if (collisionparfaite(back,perso)==10)
					scrolling(&back,2,screen);break;
 			 case SDLK_DOWN:
 		  		if (collisionparfaite(back,perso)==10)
					scrolling(&back,3,screen);break;	
      		 	}break;
 	}		
 			deplacer_perso(&perso,event,screen);
 			collision(&back,&perso);
 			animation(&back);
			afficheBack(back,screen);
			//affichemask(back,screen);
			afficher_perso(screen,perso);
			SDL_Flip(screen);
			SDL_Delay(10);
	}
	liberation(&back,&perso);
	Mix_CloseAudio();
	SDL_Quit();
printf("great success!\n");
	return 0;
}

