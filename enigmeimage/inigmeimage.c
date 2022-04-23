#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include "enigme.h"
#include <time.h>

int main()
{

	 SDL_Surface *screen;
	 enigme  e;
	 int run =1,running=1,alea;
	 int s,r;
	 char image[30]="";
	 SDL_Event event;
    	 srand(time(NULL));
         int i=0;
	 SDL_Init ( SDL_INIT_VIDEO ) ;
	 screen=SDL_SetVideoMode(564,772,32,SDL_HWSURFACE  |  SDL_DOUBLEBUF );
	 init_enigme(&e,"image");
         generate_afficher ( screen  , image ,&e,&alea) ;
	 s=solution_e(image);
	 r=0;
	 int bt_next=0;
	 while (run)
	 { 
	   
	  SDL_PollEvent(&event);
	  s=solution_e(image);
           switch(event.type)
            {  case SDL_QUIT:
                        run = 0;
			  break ;
		 case SDL_KEYDOWN : 
            		switch( event.key.keysym.sym )
                {
			  case SDLK_a: 
		          if(bt_next==0){
			  r=1; 
			  afficher_resultat (screen,s,r,&e) ;
			  bt_next=1;}
			  break ;
			  case SDLK_b: 
			  if(bt_next==0){
			  r=2;
			  afficher_resultat (screen,s,r,&e) ;
			  bt_next=1;}
			  break;
			  case SDLK_c: 
			  if(bt_next==0){
			  r=3 ;
		 	  afficher_resultat (screen,s,r,&e) ;
			  bt_next=1;
			  }
			  break;

			  case SDLK_ESCAPE: 
			  bt_next=0;
			  r=0;
			  i=0;
			  generate_afficher ( screen , image ,&e,&alea) ;
			  break;



				 }}
                                        
      
 if(r==0)
            i++;  
	    running=1;
	    SDL_Flip(screen);
if(i==600){
r=-1;
	
	}

afficher_resultat (screen,s,r,&e) ;
if(i%50==0)
afficher_chrono(&e,screen,i/50);	
SDL_Delay(50);	
}
      SDL_FreeSurface(screen);
      SDL_Quit();
	return 0;
}
