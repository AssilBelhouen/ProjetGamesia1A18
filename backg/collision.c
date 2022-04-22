#include "collision.h"
#include "backg.h"
#include "perso.h"

SDL_Color getpixel(SDL_Surface *pSurface,int x,int y)
{
	SDL_Color color;
	Uint32 col=0;
	char* pPosition=(char* ) pSurface->pixels;
	pPosition+= (pSurface->pitch * y);
	pPosition+= (pSurface->format->BytesPerPixel *x);
	memcpy(&col ,pPosition ,pSurface->format->BytesPerPixel);
	SDL_GetRGB(col,pSurface->format, &color.r, &color.g, &color.b);
	return (color);
}
int  collisionparfaite(background back,Personne p)
{	
	int tabx[7],taby[7],i;
	SDL_Color color;
	tabx[0]=back.camera.x+p.pos_perso.x;
	tabx[1]=back.camera.x+p.pos_perso.x+((p.pos_perso.w)/2);
	tabx[2]=back.camera.x+p.pos_perso.x+p.pos_perso.w;
	tabx[3]=back.camera.x+p.pos_perso.x;
	tabx[4]=back.camera.x+p.pos_perso.x;
	tabx[5]=back.camera.x+p.pos_perso.x+((p.pos_perso.w)/2);
	tabx[6]=back.camera.x+p.pos_perso.x+p.pos_perso.w;
	tabx[7]=back.camera.x+(p.pos_perso.x+p.pos_perso.w);
	taby[0]=back.camera.y+p.pos_perso.y;
	taby[1]=back.camera.y+p.pos_perso.y;
	taby[2]=back.camera.y+p.pos_perso.y;
	taby[3]=back.camera.y+(p.pos_perso.y)+((p.pos_perso.h)/2);
	taby[4]=back.camera.y+(p.pos_perso.y+p.pos_perso.h);
	taby[5]=back.camera.y+(p.pos_perso.y+p.pos_perso.h);
	taby[6]=back.camera.y+(p.pos_perso.y+p.pos_perso.h);
	taby[7]=back.camera.y+(p.pos_perso.y)+((p.pos_perso.h)/2);
	for(i=0;i<8;i++)
	{
	color=getpixel(back.mask,tabx[i],taby[i]);
	if(!color.r&&!color.b&&!color.g)
		return i;
	}
	return 10;
	
}	
/*
int  collisionparfaite(background back,Personne p){
	SDL_Color color;
	SDL_Rect tab[8]={{-back.camera.x+p.pos_perso.x,},{},{},{},{},{},{},{}};

}
//*/
//*
void collision(background*backg,Personne *p)
{	int i;
	i=collisionparfaite(*backg,*p);

	switch (i)
	{
		case 0 :p->pos_perso.y=p->pos_perso.y+10;
			break;
		case 1 :p->pos_perso.y=p->pos_perso.y+10;
			 break;
		case 2 :p->pos_perso.y=p->pos_perso.y+10;
			break;
		case 3 :p->pos_perso.x=p->pos_perso.x+10;
			break;
		case 4 :p->pos_perso.y=p->pos_perso.y-10;
			break;
		case 5 :p->pos_perso.y=p->pos_perso.y-10; 
			break;
		case 6 :p->pos_perso.y=p->pos_perso.y-10; 
			break;
		case 7 :p->pos_perso.x=p->pos_perso.x-10;
			break;
		

	}
}
//*/
/*
void collision(background*backg,Personne*p){
	int i=collisionparfaite(*backg,*p);
	switch(i){
		case 0:printf("collision 0\n");break;
		case 1:printf("collision 1\n");break;
		case 2:printf("collision 2\n");break;
		case 3:printf("collision 3\n");break;
		case 4:printf("collision 4\n");break;
		case 5:printf("collision 5\n");break;
		case 6:printf("collision 6\n");break;
		case 7:printf("collision 7\n");break;
		case 10:printf("none\n");
	}

}
//*/