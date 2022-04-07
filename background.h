#ifndef STRUCT_H_INCLUDED
#define STRUCT_H_INCLUDED
#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
#include <unistd.h>



typedef struct background{

	SDL_Surface *afficher_background;
	SDL_Rect pos_background;
	SDL_Rect pos_background2;
	SDL_Surface *calque_background;
        SDL_Rect position;
}background;

 

	void initialiser_background(background *bckg);
 	void afficher_background(background bckg,SDL_Surface *ecran);
        void scrolling (perso *perso,background *bckg, int co);
	void afficher_objet(objet *chouka,SDL_Surface *ecran, hero leon);
        int collision_Parfaite(SDL_Surface *calque,SDL_Surface *perso,SDL_Rect posperso,SDL_Rect posmap);
	void scrolling(perso *perso,background *bckg,int co );
	SDL_Color GetPixel(SDL_Surface *surface,int x,int y);
	extern background bckg;
	

#endif
