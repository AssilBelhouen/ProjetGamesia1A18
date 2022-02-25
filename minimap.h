#include <SDL.SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
typedef struct minimap
{
SDL_Rect pos_map;
SDL_Surface *img
}minimap;

void initminimap( minimap * m);
void MAJMinimap(perso p , minimap * m, SDL_Rect camera, int redimensionnement);
void afficherminimap (minimap m, SDL_Surface * screen);
void sauvegarder( int score, char nomjoueur[], char nomfichier[]);
