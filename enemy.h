#ifndef ENEMY_H
#define ENEMY_H
#include <SDL.SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
typedef struct enemy
{SDL_Rect pos_enemy;
SDL_Surface *img


}enemy;
void init_enemy(enemy*e)  ;
void show_enemy(enemy e, SDL_Surface * screen) ;
void animate_enemy( enemy * e);
void move_enemy( Ennemi * e);
int collisionBB( personne p, Ennemi e) ;
void deplacerIA( Ennemi * e, SDL_Rect posPerso);
#endif
