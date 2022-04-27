#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
#include "enigme.h"
int main (int argc, char **argv)
{
enigme en;
int done=1;
int x,y;
//int last=0,timee ;
SDL_Init (SDL_INIT_EVERYTHING);
TTF_Init();
SDL_Surface *screen;
screen= SDL_SetVideoMode(800,600,32,SDL_HWSURFACE|SDL_DOUBLEBUF);
 /*if(Mix_OpenAudio(44100,MIX_DEFAULT_FORMAT,MIX_DEFAULT_CHANNELS,1024)==-1)
    {
        printf("FAIL %s\n",Mix_GetError());
    }*/
SDL_Event event;
initenigme(&en);
//Inittime(&en);
//animerEnigme(&en);
while(done){
/*timee=SDL_GetTicks();
if ( timee > last +50)
{

en.posimg.x=en.posimg.x-1;
last=timee;
if (en.posimg.x==-640)
done=1;
}*/
while(SDL_PollEvent(&event)){
switch (event.type){
case SDL_QUIT:
done=0;
break;

case SDL_KEYDOWN:
if(en.rep!=0)done=0;
switch(event.key.keysym.sym){
case SDLK_ESCAPE:
done=0;
break;
case SDLK_a:
en.rep=1;
break;
case SDLK_b:
en.rep=2;
break;
case SDLK_c:
en.rep=3;
break;
}

case SDL_MOUSEBUTTONDOWN:

if(event.button.button ==SDL_BUTTON_LEFT){
if(en.rep!=0){done=0;}else{
for(int i=0;i<3;i++)
if(input(en.posb[i],event.button.x,event.button.y)){
en.rep=i+1;
}}
}break;

case SDL_MOUSEMOTION:
x=event.motion.x;
y=event.motion.y;
}
}  
afficherenigmef(&en,screen,x,y);
//free_enigme(&en)
SDL_Flip (screen);
SDL_Delay (400);
}
TTF_Quit;
SDL_Quit;
}
