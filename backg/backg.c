#include "collision.h"
#include "backg.h"
#include "perso.h"

void initBack(background*b){
	char file[][20]={"background1.png","sheet.png"};
b->imgback=IMG_Load(file[1]);
b->mask=IMG_Load("mask1.png");
b->posback.x=0;
b->posback.y=0;
b->camera.x=0;
b->camera.y=280;
b->anime.x=0;
b->anime.y=0;
b->anime.h=b->mask->h;
b->anime.w=b->mask->w;
b->temp=0;
b->son=Mix_LoadMUS("music.mp3");
if(!b->son)printf("no sound\n");
Mix_PlayMusic(b->son,-1);
}
void afficheBack (background back, SDL_Surface *ecran)
{SDL_Rect position={-back.camera.x,-back.camera.y};
SDL_BlitSurface(back.imgback,&back.anime,ecran,&position);
}
void affichemask(background back,SDL_Surface*screen){
	SDL_Rect position={-back.camera.x,-back.camera.y};
	SDL_BlitSurface(back.mask,NULL,screen,&position);
}


void scrolling (background*back,int direction, SDL_Surface *screen)
{
const int speed=10;
if (direction ==0 && back->camera.x+15+screen->w<back->imgback->w)
	back->camera.x+= speed;
else if (direction ==1 && back->camera.x>5)
	back->camera.x-=speed; 
else if (direction ==2 && back->camera.y-10>0)
        back->camera.y-= speed;
else if (direction ==3 && back->camera.y+15+screen->h<back->mask->h)
        back->camera.y+= speed;
}
void liberation(background*b,Personne*P){

	SDL_FreeSurface(b->imgback);
	SDL_FreeSurface(b->mask);
	Mix_FreeMusic(b->son);
	SDL_FreeSurface(P->image_p);
}
void animation(background*b){
	if(SDL_GetTicks()-b->temp>300){
		b->anime.y+=b->imgback->h/20;
		b->anime.y=(b->anime.y/(b->imgback->h/20)%20)*b->imgback->h/20;
	b->temp=SDL_GetTicks();
printf("anime\n");}
}