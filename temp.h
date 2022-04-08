#ifndef h_H
#define h_H
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>
typedef struct person person;
struct person
{
	SDL_Surface*body;
	SDL_Rect poscreen;
	float acy,Vy;

};
typedef struct background background;
struct background
{
	SDL_Surface*body,*b;
	SDL_Rect camera,poscreen;
};
int gravity(person P,background*calque);
void saut(person*P,SDL_Surface*screen);
void printer(person*P,background*backg,SDL_Surface*screen);
#endif