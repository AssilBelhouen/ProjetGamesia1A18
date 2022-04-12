#ifndef BACKGROUND_H_INCLUDE
#define BACKGROUND_H_INCLUDE
#include "perso.h"
#include <stdlib.h>
#include <stdio.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#define SCREEN_W 1450
#define SCREEN_H 920

typedef struct
{
	SDL_Surface *imgback;
	SDL_Rect posback;
	SDL_Rect posback2;
	SDL_Rect camera;
	SDL_Rect camera2;
	
	Mix_Music *son;


}background;
void afficher_back(background b, SDL_Surface *ecran);
void initialisation_back(background *b);
void initBack (background *b);
void initBackMasque (background *b);
void afficheBack (background *b,SDL_Surface *ecran);
void scrolling (background *bac,int direction, SDL_Surface *screen);
void animerBackground(background *b);
void liberer(background ba);
#endif  
