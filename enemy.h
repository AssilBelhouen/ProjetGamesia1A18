#ifndef enemy_H_INCLUDED
#define enemy_H_INCLUDED

#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <stdbool.h>
#include <math.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>
#include <SDL/SDL_mixer.h>
typedef struct
{
  SDL_Surface *image[2][4];
  int i,j;
  SDL_Rect position1;
  SDL_Rect position2;
  int direction;
}Enemy;
typedef struct perso
{SDL_Rect pos;


}perso;

Enemy InitEnemy(Enemy *E,int x,int y);
void  AfficherEnemy(Enemy E,SDL_Surface *screen);
Enemy AnimerEnemy(Enemy *E);
Enemy deplacer(Enemy *E);
int collisionBB(Enemy E, perso P);

#endif
