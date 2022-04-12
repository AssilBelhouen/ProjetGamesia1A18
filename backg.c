#include "backg.h"


void initBack (background *back)
{

back->imgback=IMG_Load("background1.png");
back->posback.x=0;
back->posback.y=0;
back->camera.x=0;
back->camera.y=150;
back->camera.w=SCREEN_W; 
back->camera.h=SCREEN_H;


}

void initBackMasque (background *back)
{
back->imgback=IMG_Load("mask1.png");
back->posback.x=0;
back->posback.y=0;
back->camera.x=0;
back->camera.y=150;
back->camera.w=SCREEN_W; 
back->camera.h=SCREEN_H;
back->son=Mix_LoadMUS("music.mp3");

}

void initialisation_back(background *b)
{
	initBack(b);
	
}

void afficheBack (background *back, SDL_Surface *ecran)
{

if(Mix_OpenAudio(44100,MIX_DEFAULT_FORMAT,MIX_DEFAULT_CHANNELS,1024)==-1)
    {
        printf("FAIL AUDIO %s\n",Mix_GetError());
    }
    Mix_Music *son;
 back->son=Mix_LoadMUS("music.mp3");   

Mix_PlayMusic(back->son,-1);
SDL_BlitSurface(back->imgback,&back->camera,ecran,&back->posback);
}



void scrolling (background *back,int direction, SDL_Surface *screen)
{
const int speed=10;
if (direction ==0 && back->camera.x+15<back->imgback->w)

{  
	back->camera.x+= speed;          

	
	}
	
else if (direction ==1 && back->camera.x>5)
{          
	back->camera.x-=speed; 

	 
	}


else if (direction ==2 && back->camera.y>5)
{ 
        back->camera.y-= speed;

         
	}
else if (direction ==3 && back->camera.y+15<back->imgback->h)
{         
        back->camera.y+= speed;

	
	 }

}





