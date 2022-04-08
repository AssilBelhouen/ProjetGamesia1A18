#include"h.h"
int main(){
	SDL_Init(SDL_INIT_VIDEO|SDL_INIT_AUDIO);
	SDL_Surface*window=SDL_SetVideoMode(1320,576,32,SDL_HWSURFACE);
	SDL_WM_SetCaption("alphat test",NULL);
	TTF_Init();
	SDL_Event event;
	background backg;
	backg.body=IMG_Load("161.png");
	backg.b=IMG_Load("16.png");
	backg.camera.x=0;
	backg.camera.y=0;
	backg.camera.w=window->w;
	backg.camera.h=window->h;
	backg.poscreen.x=0;
	backg.poscreen.y=0;	
	person p;
	p.body=IMG_Load("logo.png");
	if(!p.body)printf("failed to load\n");
	p.poscreen.x=10;
	p.poscreen.y=window->h-p.body->h-90;
	p.acy=0;
	p.Vy=0;
	int loop=1;
	float vx=0;
	while(loop){

		while(SDL_PollEvent(&event)){
			switch(event.type)
				{
				case SDL_QUIT:loop=0;break;
				case SDL_KEYDOWN:
			switch(event.key.keysym.sym){
			case SDLK_ESCAPE:loop=0;break;
			case SDLK_LEFT:vx=-0.32;break;
			case SDLK_RIGHT:vx=0.32;break;
			case SDLK_UP:p.acy=0.0004;p.Vy=-0.4;break;
			}break;
				case SDL_KEYUP:
					switch(event.key.keysym.sym){
					case SDLK_LEFT:vx=0;break;
					case SDLK_RIGHT:vx=0;break;
				}break;}

		}
		//printf("%d\n",pbg.x);
		//gravity(p,&backg);
		p.poscreen.x+=vx*50;
		saut(&p,window);
//		p.poscreen.x=pbg.x;
		if(gravity(p,&backg)&&p.Vy>=0){p.Vy=0;p.acy=0;}
		if(!gravity(p,&backg)&&!p.acy){p.Vy=0.32;}
		//SDL_BlitSurface(backg,&pbg,window,NULL);
		//SDL_BlitSurface(p.body,NULL,window,&p.poscreen);
		printer(&p,&backg,window);
		SDL_Flip(window);
		SDL_Delay(30);
	}
	SDL_FreeSurface(backg.body);;
	SDL_FreeSurface(p.body);
	TTF_Quit();
	SDL_Quit();
	printf("\nsucess\n");
	return 0;
}