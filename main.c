#include "Enemy.h"
typedef struct{
SDL_Surface *imag;
SDL_Rect pos;
}image;
int start;
int main(){
image background,obstacle,obstacle1;
SDL_Surface  *screen = NULL;
Enemy E;
SDL_Init(SDL_INIT_EVERYTHING);
screen = SDL_SetVideoMode(1320,576, 32, SDL_HWSURFACE|SDL_DOUBLEBUF);
    if( screen == NULL )
    {
        printf("Can't set video mode: %s \n", SDL_GetError());
        return EXIT_FAILURE;
    }
    background.imag=IMG_Load("gamee.png");
    background.pos.x=0;
    background.pos.y=0;
   
    E=InitEnemy(&E);
    SDL_Event event;
int done =1,collision=0;
while(done){

SDL_BlitSurface(background.imag,NULL,screen,&background.pos);
SDL_BlitSurface(obstacle.imag,NULL,screen,&obstacle.pos);
SDL_BlitSurface(obstacle1.imag,NULL,screen,&obstacle1.pos);

AfficherEnemy(E,screen);
SDL_PollEvent(&event);


            switch(event.type)
            {
                case SDL_QUIT:
                    done = 0;
                    break;}

			E=AnimerEnemy(&E);
			E=deplacer(&E);
			
			
			
                    
                    
                    
                    
                    
                   SDL_Flip(screen);

                    }//end loop game

SDL_FreeSurface(background.imag);
SDL_FreeSurface(obstacle.imag);
SDL_FreeSurface(obstacle1.imag);
return 0;
}
