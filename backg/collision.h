#ifndef collisionparfaite_H_INCLUDED
#define collisionparfaite_H_INCLUDED
#include "backg.h"
#include"perso.h"
SDL_Color getpixel(SDL_Surface *psurface,int x,int y);
int collisionparfaite(background back,Personne perso);
void collision(background*back,Personne *perso);
#endif
