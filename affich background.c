void afficher_background(background background,SDL_Surface *ecran)
{
	
	SDL_BlitSurface(background.afficher_background,&(background.pos_background),ecran,&(background.pos_background1));
	
}