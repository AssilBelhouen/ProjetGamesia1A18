#ifndef person_H
#define person_H
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>

//*

//*
//*
typedef struct cellule cellule;
struct cellule
{
	SDL_Rect posimg;
	cellule*next;
};
typedef struct pos pos;
struct pos{
	cellule*stand,*running,*jump,*down;
};
typedef struct img img;
struct img{
	SDL_Surface*left,*right;
	pos pleft,pright;
};
//*/

typedef struct Personne Personne;
struct Personne
{
	img loop;
	cellule*posimg;
//*/
SDL_Surface*body,*health_bar,*empty_bar;
SDL_Rect poscreen,posbar,temp;
int life,lifemax,score,hit,stop,directmv;
double accx,Vx,accy,Vy;
Uint32 animetime;
};

#include "background.h"

void init_P(Personne*P,SDL_Surface*screen);
void afficher_P(Personne*P,SDL_Surface*window);
void deplacer_p(Personne*P,int dt,background background);
void speed_P(Personne*P,int dt);
void saut(Personne*P,int dt,SDL_Surface*screen);
pos*init_pos();
int recherche(cellule*neud,cellule*rch);
void animation(Personne*P);
void liberepersonne(Personne*P);
int gravity(Personne P,background*calque);
int collmove(Personne P,background*calque);

void afficher_bg(Personne*P,background*backg,SDL_Surface*screen);
void init_bg(background*backg,SDL_Surface*screen);

#endif
