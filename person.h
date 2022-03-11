#ifndef PERSON_H
#define	PERSON_H
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>

typedef struct pos pos;
struct pos{
SDL_Rect posimg;
pos*next,*before;
}*list;

typedef struct person person;
struct person{
SDL_Surface*leftimg,*rightimg,*currentimg,*health_bar;
list stand,run,crouch,jump;
SDL_Rect poscreen,posbar;
int direction,life,score,hit;

float accx,Vx;
}

void initPerso(Personne*P);
void afficherPerso(Personne pnSDL_Surface*screen);
void deplacerPerso(Personne*p,Unit32*dt);
void animerPerso(Personne*P);
void saut(Personne*P,Unit32*dt);
void liberer(Personne*P);
void liberer_list(*list);
#endif
