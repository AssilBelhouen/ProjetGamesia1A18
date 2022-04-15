#ifndef background_H
#define background_H
#include"person.h"
typedef struct background background;
struct background
{
	SDL_Surface*body,*calque;
	SDL_Rect camera;
};

#endif