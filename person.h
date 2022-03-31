#ifndef person_H
#define person_H
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>

//*
typedef struct pos pos;
struct pos{
SDL_Rect posimg;
pos*loop,*UP,*DOWN;
};
//*
typedef struct imgdirect imgdirect;
struct imgdirect{
SDL_Surface*img;
imgdirect*left,*right;
};
typedef struct Personne Personne;
struct Personne
{
imgdirect*direction;
pos*posimg;

SDL_Surface*health_bar;
SDL_Rect poscreen,posbar;
int life,lifemax,score,hit;
float accx,Vx;
};
void initPerso(Personne*P);
void liberepersonne(Personne**P);
void direction(imgdirect*img);
void posimg(pos*p);
//*/
#endif
