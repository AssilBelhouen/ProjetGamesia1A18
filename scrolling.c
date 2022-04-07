#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <SDL/SDL_ttf.h>
#include"struct.h"
void scrolling (perso *perso,background *bckg,int co )
{
	 perso->moved=0;
	switch(perso->mouvment)
	{

		case 1: 
			if (co!=2){
			if ((bckg->pos_background.x<6800)&&(perso->pos_perso.x>=300))
                		bckg->pos_background.x=bckg->pos_background.x+5;
			if (((perso->pos_perso.x<300)||((bckg->pos_background.x>=6800))&&(perso->pos_perso.x<1100)))
				perso->pos_perso.x=perso->pos_perso.x+5;
			perso->moved=1;
		}
	
		break;
		case 2:
		if (co!=2){
			if (bckg->pos_background.x>0)
                		bckg->pos_background.x=bckg->pos_background.x-5;
	    		if (((bckg->pos_background.x!=0)&&(perso->pos_perso.x>=150))||((bckg->pos_background.x==0)&&(perso->pos_perso.x=50)))
				perso->pos_perso.x=perso->pos_perso.x-5;
			    perso->moved=2;
			}	
		break;
		case 3:

		if (perso->pos_perso.y>50){
			if (bckg->pos_background.x<6800){
				perso->pos_perso.y=perso->pos_perso.y-20;

			}
		}
		break;
	}
	if ((perso->mouvment!=3)&&(co!=10)&&(co!=2)){
		perso->pos_perso.y=perso->pos_perso.y+5;
	}
}




