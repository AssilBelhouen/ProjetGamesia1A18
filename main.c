#include<stdio.h>
#include"SDL/SDL.h"
#include<SDL/SDL_image.h>
#include<SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
#include "collision.h"
#include "backg.h"
#include "perso.h"


int main(void)
{	
	int continuer=1;
	SDL_Surface *screen=NULL;
	background back,backmask;
	Personne perso;
        SDL_Event event;
        Mix_Music *son;
       SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER | SDL_INIT_AUDIO);
        	
	

	screen=SDL_SetVideoMode(1300,1080,32,SDL_HWSURFACE|SDL_DOUBLEBUF);
	if(screen==NULL)
	{
		printf("unable to set video mode:%s\n",SDL_GetError());
		return 1;
	}
	
	
	initialisation_back(&back);
	initBackMasque(&backmask);
	initialiserperso(&perso);
	
	
	while (continuer)
	{	
	        deplacer_perso(&perso,event,screen);
		afficheBack(&backmask,screen);
		afficheBack(&back,screen);
		//if (bm.son==NULL)
                //printf("son est NULL\n");
		collision(backmask.imgback,&perso);
		
 		
		SDL_PollEvent(&event);
		SDL_Flip(screen);
		
     	switch(event.type)
        {
            case SDL_QUIT:
                continuer = 0;
                break;
            case SDL_KEYDOWN:
                switch(event.key.keysym.sym)
                {
			case SDLK_RIGHT:
			 
			if ( collisionparfaite(backmask.imgback,perso)==10){
				scrolling(&back,0,screen);		
			        scrolling(&backmask,0,screen);
			}
					
                        break;
                        case SDLK_LEFT:
                    
                       if ( collisionparfaite(backmask.imgback,perso)==10){
				scrolling(&back,1,screen);
				scrolling(&backmask,1,screen);
			}			
		 
                        break;
			 case SDLK_UP:
			 
		  		if ( collisionparfaite(backmask.imgback,perso)==10){
					scrolling(&back,2,screen);		
					scrolling(&backmask,2,screen);
				}			 
                        break;
 			 case SDLK_DOWN:
 			 
 		  		if ( collisionparfaite(backmask.imgback,perso)==10){
					scrolling(&back,3,screen);		
					scrolling(&backmask,3,screen);
				}			 
                        break;	
      		 }
      		 	
            break;
       

 	} 		
 		
			afficher_perso(screen,perso);	
			
			SDL_Flip(screen);
			
			
			 
	}

	
	SDL_Quit();

	return 0;
}

