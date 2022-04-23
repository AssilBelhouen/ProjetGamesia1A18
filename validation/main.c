#include "person.h"
#include "enemy.h"
#include "enigme.h"
int main(){
SDL_Init(SDL_INIT_VIDEO|SDL_INIT_AUDIO);
SDL_Surface*window=SDL_SetVideoMode(1320,576,32,SDL_HWSURFACE);
SDL_WM_SetCaption("alphat test",NULL);
TTF_Init();
Uint32 startloop,timer;
Personne P;
int temp=0;
init_P(&P,window);
int loop=1,FPS,col;
 Enemy E=InitEnemy(&E);
SDL_Event event;
int x,collisionenemy;
background background;
init_bg(&background,window);
if(!background.body||!background.calque){printf("error:failed to load background");return 0;}
while(loop){
	timer=SDL_GetTicks();
	startloop=SDL_GetTicks();
	col;
	SDL_FillRect(window,NULL,SDL_MapRGB(window->format,0,0,0));	
	while(SDL_PollEvent(&event)){
		switch(event.type)
		{
		case SDL_QUIT:loop=0;break;
		case SDL_KEYDOWN:
			switch(event.key.keysym.sym){
			case SDLK_ESCAPE:loop=0;break;
			case SDLK_LEFT:printf("leftspeed:%.2f\n",P.Vx);
			if(P.directmv==1)P.Vx/=3;
			P.directmv=-1;P.accx=0.0001;P.stop=0;
			break;
			case SDLK_RIGHT:printf("rightspeed:%.2f\n",P.Vx);
			if(P.directmv==-1)P.Vx/=3;
			P.directmv=1;P.accx=0.0001;P.stop=0;
			break;	
			case SDLK_UP:if(!P.accy){P.accy=0.0006;P.Vy=-0.4;}break;
			}break;

		case SDL_KEYUP:
			switch(event.key.keysym.sym){
			case SDLK_LEFT:printf("stoping\n");P.accx=-0.001;P.stop=1;break;
			case SDLK_RIGHT:printf("stoping\n");P.accx=-0.001;P.stop=1;break;
			}
		}
		
	}
	FPS=1000/30;
	deplacer_p(&P,FPS,background);
	saut(&P,FPS,window);

	animation(&P,SDL_GetTicks()-timer);
	x=P.poscreen.x-background.camera.x;

	afficher_bg(&P,&background,window);
	afficher_P(&P,window);
	        AfficherEnemy(E,window);
            E=AnimerEnemy(&E);
	        E=deplacer(&E,x);
collisionenemy=collisionBB(E,P);
	if(P.poscreen.x>500&&!temp){enigmeimage();temp=1;window=SDL_SetVideoMode(1320,576,32,SDL_HWSURFACE);}
	SDL_Flip(window);
	if(1000/30<SDL_GetTicks()-startloop)printf("slow\n");
	if(1000/30>SDL_GetTicks()-startloop){printf("%d\n",SDL_GetTicks()-startloop);
	SDL_Delay(FPS);//printf("delay\n");
	}
	
}
SDL_FreeSurface(window);
//printf("%x",P);
liberepersonne(&P);
SDL_FreeSurface(background.body);
SDL_FreeSurface(background.calque);
TTF_Quit();
SDL_Quit();
printf("\nsucess\n");
return 0;}
