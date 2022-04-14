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
#include "perso.h"
typedef struct
{
	SDL_Surface *imgback;
	SDL_Rect posback;
	SDL_Rect posback2;
	SDL_Rect camera;
	SDL_Rect camera2;
	SDL_Rect T[20];
	Mix_Music *son;


}background;
void afficher_back(background b, SDL_Surface *ecran);
void initialisation_back(background *b);
void initBack (background *b);
void initBackMasque (background *b);
void afficheBack (background *b,SDL_Surface *ecran);
void scrolling (background *bac,int direction, SDL_Surface *screen);
void liberer(background *b);
//int collisionPP(Personne p, SDL_Surface * masque);
//void INIT_animation(background *b);
//void animation(background bg, SDL_Surface *screen ,int i);

#endif  
