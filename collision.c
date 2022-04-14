#include"collision.h"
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
	

void collision(SDL_Surface *psurface,Personne p)
{	int i;
	i=collisionPP(p,psurface);

	switch (i)
	{
		case 0 :p.pos_perso.y=p.pos_perso.y+10;
			break;
		case 1 :p.pos_perso.y=p.pos_perso.y+10;
			 break;
		case 2 :p.pos_perso.y=p.pos_perso.y+10;
			break;
		case 3 :p.pos_perso.x=p.pos_perso.x+10;
			break;
		case 4 :p.pos_perso.y=p.pos_perso.y-10;
			break;
		case 5 :p.pos_perso.y=p.pos_perso.y-10; 
			break;
		case 6 :p.pos_perso.y=p.pos_perso.y-10; 
			break;
		case 7 :p.pos_perso.x=p.pos_perso.x-10;
			break;
		

	}
}

int collisionPP(Personne p, SDL_Surface * masque)
{
  int i;
SDL_Surface *screen;
SDL_Color couleur;
SDL_Rect *pos;
pos=(SDL_Rect*)malloc(sizeof(SDL_Rect)*8);
pos[0].x=p.pos_perso.x;
pos[0].y=p.pos_perso.y;


pos[1].x=(p.pos_perso.x+p.image_p->w)/2;
pos[1].y=p.pos_perso.y;

pos[2].x=p.pos_perso.x+p.image_p->w;
pos[2].y=p.pos_perso.y;


pos[3].x=p.pos_perso.x;
pos[3].y=(p.pos_perso.y+p.image_p->h)/2;


pos[4].x=p.pos_perso.x;
pos[4].y=p.pos_perso.y+p.image_p->h;


pos[5].x=(p.pos_perso.x+p.image_p->w)/2;
pos[5].y=p.pos_perso.y+p.image_p->h;

pos[6].x=p.pos_perso.x+p.image_p->w;
pos[6].y=p.pos_perso.y+p.image_p->h;


pos[7].x=p.pos_perso.x+p.image_p->w;
pos[7].y=(p.pos_perso.y+p.image_p->h)/2;

for (i=0;i<8;i++)
{
     couleur=getpixel(masque,pos[i].x,pos[i].y);
     printf("R: %dG: %dB: %d\n", couleur.r, couleur.g, couleur.b);
if ((couleur.r==0)&&(couleur.b==0)&&(couleur.g==0))
return 1;
}
return 0;
}

