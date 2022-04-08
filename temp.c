#include "h.h"
int gravity(person P,background*calque){
	SDL_Rect temp={P.poscreen.x,0,calque->body->w-P.poscreen.x,calque->body->h};
	SDL_Surface*background=SDL_CreateRGBSurface(0,calque->body->w,calque->body->h, 32, 0, 0, 0, 0);
	SDL_BlitSurface(calque->body,&temp,background,NULL);
	SDL_Color color;
	Uint32 col=0;
	char*pos;
	pos=(char*)background->pixels;
	pos+=background->pitch*(P.poscreen.y+P.body->h+5);
	pos+=background->format->BytesPerPixel*(P.poscreen.x);
	memcpy(&col,pos,background->format->BytesPerPixel);
	SDL_GetRGB(col,background->format,&color.r,&color.g,&color.b);
	SDL_FreeSurface(background);
	if(color.r==255&&color.g==255&&!color.b)return 1;
	if(color.r)printf("\n");return 0;
}


void saut(person*P,SDL_Surface*screen){
P->poscreen.y+=P->Vy*30;
P->Vy+=P->acy*50;
if(P->poscreen.y<=0){P->poscreen.y=screen->h-P->body->h;P->acy=0;P->Vy=0;}
if(P->poscreen.y+P->body->h>screen->h){P->acy=0;P->Vy=0;P->poscreen.y=screen->h-P->body->h;
}
}
void printer(person*P,background*backg,SDL_Surface*screen){
	//while(P->poscreen.x<=backg->camera.x+50||P->poscreen.x+P->body->w+50>=backg->camera.x+screen->w)backg->camera.x-=(P->poscreen.x<=backg->camera.x+50)*-1+(P->poscreen.x+P->body->w+50)*1;
	backg->camera.x-=P->poscreen.x-backg->camera.x;
	SDL_BlitSurface(backg->body,NULL,screen,&backg->camera);
	SDL_BlitSurface(P->body,NULL,screen,&P->poscreen);

}
