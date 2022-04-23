#include <SDL/SDL.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_image.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include <time.h>
typedef struct 
{
        SDL_Surface * img;
        SDL_Rect p;
	int num_animation;
	int time_over;
	char image1[100];
	char image2[100];
	char image3[100];
}enigme;
int enigmeimage();
void init_enigme(enigme * e,char nomfichier[]);
void  generate_afficher (SDL_Surface * screen  , char image [],enigme *e,int *alea) ;
 int solution_e (char image []);
void afficher_resultat (SDL_Surface * screen,int s,int r,enigme *en) ;
void animer(enigme *e) ; 
void afficher_chrono(enigme *en,SDL_Surface *screen,int i) ;
