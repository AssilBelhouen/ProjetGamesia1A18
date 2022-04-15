#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
#include "enemy.h"
#include "person.h"
Enemy InitEnemy(Enemy *E){
int i,j;
char enemy[20];
    for(i=0;i<2;i++){
    for(j=0;j<4;j++){
    sprintf(enemy,"enemy1/image%d-%d.png",i,j);
    E->image[i][j]=IMG_Load(enemy);
    }}
    E->i=0;
    E->j=0;
    E->position1.x=400;
    E->position1.y=420;
return *E; }

void AfficherEnemy(Enemy E, SDL_Surface * screen){
    SDL_BlitSurface(E.image[E.i][E.j],NULL,screen,&E.position1);}

Enemy AnimerEnemy (Enemy *E){  
    E->j++;
//SDL_Delay(100);
    if (E->j >= 4)
    E->j=1;
return *E;    
}
Enemy deplacer(Enemy *E,int x)
{int r;
if(E->position1.x>800-x)
E->direction=1;
if(E->position1.x<600-x)
E->direction=0;
if (E->direction==0)
{r =rand() % (30) + 20;
E->position1.x+=r;
E->i=0;}
else
{r =rand() % (30) + 20;
E->position1.x-=r;
E->i=1;}
  return *E;
}
int collisionBB(Enemy E,Personne p)
{int collision;
if ((p.poscreen.x +p.poscreen.w< E.position1.x)||(p.poscreen.x>E.position1.x+100)||(p.poscreen.y+p.poscreen.h<E.position1.y)||(p.poscreen.y>E.position1.y + 100))
collision =0;
else collision=1;
return collision;}
