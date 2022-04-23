#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
#include "enigmet.h"
#include <time.h>
#include <math.h>
#define nombre_de_question 4



int input(SDL_Rect pos,int x,int y){
if(x>pos.x&&x<pos.x+pos.w&&y>pos.y&&y<pos.y+pos.h)
return 1;
return 0;
}


void initenigme(enigme *e)
{ 
char load[80];
srand(time(0));
char question[50],rep[3][50];
int r=rand()%nombre_de_question+1;
/*e->music = Mix_LoadMUS("music.mp3");
Mix_PlayMusic(e->music,-1);*/

e->font=TTF_OpenFont("font.ttf",50);
//e->font=TTF_OpenFont("font.ttf",50);
e->font3=TTF_OpenFont("Norse.ttf",50);


FILE *f;
f=fopen("questions.txt","r");

fscanf(f,"%s %s %s %s %d\n",question,rep[0],rep[1],rep[2],&e->solution);
fclose(f);
e->color.r=0;
e->color.g=0;
e->color.b=0;
e->C.r=255;
e->C.g=0;
e->C.b=0;
e->loop=0;
e->rep=0;

Espace(question);
Espace(rep[0]);
Espace(rep[1]);
Espace(rep[2]);

for(int i=0;i<3;i++)
e->a[i]=TTF_RenderText_Blended(e->font3,rep[i],e->C);
e->color.r=0;
e->color.g=0;
e->color.b=0;

for(int i=0;i<3;i++)
e->b[i]=TTF_RenderText_Blended(e->font3,rep[i],e->color);
e->question=TTF_RenderText_Blended(e->font,question,e->color);
e->fail=TTF_RenderText_Blended(e->font,"failed",e->color);
e->passed=TTF_RenderText_Blended(e->font,"passed",e->color);
e->posq.x=60;
e->posq.y=40;
e->posq.w=e->question->w;
e->posq.h=e->question->h;

for (int i=0;i<3;i++){
e->posb[i].x=175;
e->posb[i].y=100+2*i*40;
e->posb[i].w=e->b[i]->w;
e->posb[i].h=e->b[i]->h;
}
for(int i=0;i<27;i++){
sprintf(load,"background.jpg",i);
e->back[i]= IMG_Load(load);}
}


	

void Espace(char ch[]){
for(int i=0;i<strlen(ch);i++)
{
if(ch[i]=='.')
             {ch[i]=' ';}
}
}
/*void free_enigme(enigme *e)
{//libérer les surfaces utilisées
SDL_FreeSurface(e->back);
SDL_FreeSurface(e->question);
SDL_FreeSurface(e->rep[0]);
SDL_FreeSurface(e->rep[1])
SDL_FreeSurface(e->rep2]);

}*/
void afficherenigmef(enigme *e,SDL_Surface *screen,int x,int y){
int verif;
SDL_BlitSurface (e->back[e->loop],NULL,screen,NULL);e->loop++;
if(e->loop==27) e->loop=0;
if(e->rep==0){
for(int i=0;i<3;i++){
SDL_BlitSurface(e->b[i],NULL,screen,&e->posb[i]);
if(input(e->posb[i],x,y)){
SDL_BlitSurface(e->a[i],NULL,screen,&e->posb[i]);
}
}

SDL_BlitSurface(e->question,NULL,screen,&e->posq);

}else if(e->rep==e->solution){
SDL_BlitSurface(e->passed,NULL,screen,&e->posb[1]);
verif=1;
SDL_Delay (400);
}else{
SDL_BlitSurface(e->fail,NULL,screen,&e->posb[1]);
verif=0;
SDL_Delay (400);
} }
