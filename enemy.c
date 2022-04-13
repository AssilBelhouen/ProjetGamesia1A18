#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
#include "Enemy.h"
Enemy InitEnemy(Enemy *E,int x,int y){
int i,j;
char enemy[20];
    for(i=0;i<2;i++){
    for(j=0;j<4;j++){
    sprintf(enemy,"enemy1/image%d-%d.png",i,j);
    E->image[i][j]=IMG_Load(enemy);
    }}
    E->i=0;
    E->j=0;
    E->position1.x=x;
    E->position1.y=y;
return *E; 
}
void AfficherEnemy(Enemy E, SDL_Surface * screen){
    SDL_BlitSurface(E.image[E.i][E.j],NULL,screen,&E.position1);
}
Enemy AnimerEnemy (Enemy *E){  
    E->j++;
SDL_Delay(100);
    if (E->j >= 4)
    E->j=1;
return *E;    
}
Enemy deplacer(Enemy *E)
{int r;
if(E->position1.x>900)
E->direction=1;
if(E->position1.x<600)
E->direction=0;
if (E->direction==0)
{

r =rand() % (60) + 20;
E->position1.x+=r;
E->i=0;}
else
{

r =rand() % (60) + 20;

E->position1.x-=r;
E->i=1;}
  return *E;
}
int collisionBB(Enemy E, perso P)
{int collision;
if ((P.pos.x +100< E.position1.x)||(P.pos.x>E.position1.x+E.position1.w)||(P.pos.y+100<E.position1.y)||(P.pos.y>E.position1.y + E.position1.h))
collision =0;
else collision=1;






return collision;}
