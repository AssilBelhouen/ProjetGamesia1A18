#ifndef __ENIGME_H__
#define __ENIGME_H__



typedef struct{
SDL_Surface *back[27];
SDL_Surface *b[3];
SDL_Surface *a[3];
SDL_Surface *question,*fail,*passed;
//SDL_Surface *img[5];
//SDL_Rect pos[5],positionimg1;
SDL_Rect posb[3],posq;
SDL_Color color;
SDL_Color C; 
TTF_Font *font,*font3;
int rep,solution,loop;
SDL_Rect pos,posimg;
SDL_Surface *img;
}enigme;


int input(SDL_Rect pos,int x,int y);
//void free_enigme(enigme *e);
void initenigme(enigme *e);
 void Inittime(enigme *e);
//void animerEnigme(enigme *e);
void changechar(char ch[]);
void afficherenigmef(enigme *e,SDL_Surface *screen,int x,int y);
#endif 