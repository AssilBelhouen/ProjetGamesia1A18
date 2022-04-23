#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include <SDL/SDL.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_image.h>
#include "enigme.h"

void init_enigme(enigme * e,char nomfichier[])
{
	e->p.x=0;
	e->p.y=0;	
	e->img=NULL;	
FILE *f=NULL;
f=fopen(nomfichier,"r");
if(f!=NULL){

while(fscanf(f,"%s %s %s\n",e->image1,e->image2,e->image3)!=EOF){

printf(" image 1 :%s %s %s\n",e->image1,e->image2,e->image3);
}
}
fclose(f);
}

 void generate_afficher (SDL_Surface * screen  , char image [],enigme *e,int *alea)
{
 *alea = 1+ rand()%3;
 if(*alea==1)
	strcpy(image,e->image1);
 else  if(*alea==2)
	strcpy(image,e->image2);
 else  if(*alea==3)
	strcpy(image,e->image3);

 e->img = IMG_Load(image);
 SDL_BlitSurface(e->img,NULL,screen,&(e->p)) ;
  SDL_Flip(screen);
}


 int solution_e (char image [])
 {
 	int solution =0 ;
 	if(strcmp(image,"img/1.png")==0)
 	{
     	solution =2 ;
 	}
 	else  	if(strcmp(image,"img/2.png")==0)
 	{
 		solution =1;

 	}
 	else 	if(strcmp(image,"img/3.png")==0)
 	{
 		solution =3;	
 	}
   
 	return solution;
 }

void afficher_chrono(enigme *en,SDL_Surface *screen,int i ) 
{ 
SDL_Surface *img=NULL;
SDL_Rect pos;

                pos.x=450;
                pos.y=-20;

      
           
             switch ( i )
		{
		case 0:	
		en->img = IMG_Load("anime2/timer0.png");
			
		break;

		case 1:
		en->img = IMG_Load("anime2/timer1.png");
		break;

		case 2:	
		en->img = IMG_Load("anime2/timer2.png");       
		break;

		case 3:		
		en->img = IMG_Load("anime2/timer3.png");	
		break;

		case 4:		
		en->img = IMG_Load("anime2/timer4.png"); 		
		break;

		case 5:		
		en->img = IMG_Load("anime2/timer5.png");		
		break;

		case 6:
		en->img = IMG_Load("anime2/timer6.png");
		break;

		case 7:		
		en->img = IMG_Load("anime2/timer7.png"); 		
		break;

                case 8:		
		en->img = IMG_Load("anime2/timer8.png"); 		
		break;

		case 9:		
		en->img = IMG_Load("anime2/timer9.png");  		
		break;

		case 10:		
		en->img = IMG_Load("anime2/timer10.png");  		
		break;


                case 11:		
		en->img = IMG_Load("anime2/timer11.png");
		break;
		

}


	SDL_Flip(screen);
	SDL_BlitSurface(en->img, NULL, screen, &pos) ;
}

 void afficher_resultat (SDL_Surface * screen,int s,int r,enigme *en)
 {       int j;
         SDL_Rect pos;
          pos.x=460;
          pos.y=570; 


	SDL_Rect pos_passfail;
        pos_passfail.x=0;
        pos_passfail.y=0; 

	SDL_Surface *pass=IMG_Load("./img/pass.png");	
	SDL_Surface *fail=IMG_Load("./img/failed.png");	



 	if (r==s)
 	{
	SDL_BlitSurface(pass, NULL, screen,&pos_passfail) ;
		


       for (j=0;j<=5;j++){
                 switch(j){
		case 1 :
                en->img=IMG_Load("anime/p1.png");
              
 		SDL_BlitSurface(en->img, NULL, screen,&pos) ;
                break;
                case 2: 
                  en->img=IMG_Load("anime/p1.png");
              
 		SDL_BlitSurface(en->img, NULL, screen,&pos) ;
                break;
                case 3: 
                  en->img=IMG_Load("anime/p2.png");
              
 		SDL_BlitSurface(en->img, NULL, screen,&pos) ;
                break;
                 case 4: 
              en->img=IMG_Load("anime/p2.png");
             SDL_BlitSurface(en->img, NULL, screen,&pos) ;
                break;}
        
         SDL_Delay(50);
         SDL_Flip(screen);
 	}

       }

	else if ((r!=s)&&(r!=0))
	SDL_BlitSurface(fail, NULL, screen,&pos_passfail) ;

 }
void animer (enigme *e){
		e->num_animation++;
		if(e->num_animation==12){
			e->num_animation=0;
			e->time_over=1;	
		}	
SDL_Delay(250);
}
