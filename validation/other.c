#include "person.h"

//*
pos posinitleft(SDL_Surface*picture)
{
pos pos;
pos.stand=malloc(sizeof(cellule));
cellule*cellule=pos.stand,*temp;
	cellule->posimg.x=0;
	cellule->posimg.y=0;
	cellule->posimg.w=picture->w/10;
	cellule->posimg.h=picture->h/5;
int i=1;
while(i<10){
	temp=malloc(sizeof(cellule));
	temp->posimg.x=i++*picture->w/10;
	temp->posimg.y=0;
	temp->posimg.w=picture->w/10;
	temp->posimg.h=picture->h/5;
	cellule->next=temp;
	cellule=temp;
}cellule->next=pos.stand;
pos.running=malloc(sizeof(cellule));
	cellule=pos.running;
	cellule->posimg.x=picture->w/10;
	cellule->posimg.y=picture->h/5;
	cellule->posimg.w=picture->w/10;
	cellule->posimg.h=picture->h/5;
	i=11;
while(i<40){
	temp=malloc(sizeof(cellule));
	temp->posimg.x=(i%10)*picture->w/10;
	temp->posimg.y=(i/10)*picture->h/5;
	temp->posimg.w=picture->w/10;
	temp->posimg.h=picture->h/5;
	cellule->next=temp;
	cellule=temp;
	i++;
	}cellule->next=pos.running;
pos.jump=malloc(sizeof(cellule));
	cellule=pos.jump;
	cellule->posimg.x=40%10*picture->w/10;
	cellule->posimg.y=40/10*picture->h/5;
	cellule->posimg.h=picture->h/5;
	cellule->posimg.w=picture->w/10-5;
	i=41;
	while(i<46){
		temp=malloc(sizeof(cellule));
		temp->posimg.x=(i%10)*picture->w/10;
		temp->posimg.y=(i++/10)*picture->h/5;
		temp->posimg.w=picture->w/10-5;
		temp->posimg.h=picture->h/5;
		cellule->next=temp;
		cellule=temp;
	}cellule->next=pos.jump;
pos.down=malloc(sizeof(cellule));
	cellule=pos.down;
	cellule->posimg.x=48%10*picture->w/10;
	cellule->posimg.y=48/10*picture->h/5;
	cellule->posimg.h=picture->h/5;
	cellule->posimg.w=picture->w/10;
	i=47;
	while(i<50){
		temp=malloc(sizeof(cellule));
		temp->posimg.x=(i%10)*picture->w/10;
		temp->posimg.y=(i/10)*picture->h/5;
		temp->posimg.w=picture->w/10;
		temp->posimg.h=picture->h/5;
		cellule->next=temp;
		cellule=temp;
		i++;
	}cellule->next=pos.down;
return pos;
}


//*/
void init_P(Personne*P,SDL_Surface*screen){
char Path[][30]={"./source/logo.png","./source/pers.png","./source/heart.png","./source/emptyheart.png","error 404:FILE NOT FOUND\n"};
		if(!(P->health_bar=IMG_Load(Path[2])))printf("%s",Path[3]);
		if(!(P->empty_bar=IMG_Load(Path[3])))printf("%s",Path[4]);
		//if(!(P->body=IMG_Load(Path[0])))printf("%s",Path[3]);
		if(!(P->loop.left=IMG_Load("./source/pers.png")))printf("error pers\n");
		if(!(P->loop.right=IMG_Load("./source/pers1.png")))printf("error pers\n");
		P->lifemax=5;
		P->loop.pleft=posinitleft(P->loop.left);
		P->loop.pright=P->loop.pleft;
		P->body=P->loop.left;
		P->posimg=P->loop.pleft.stand;
		P->life=P->lifemax;
		P->animetime=0;
		P->score=0;
		P->hit=0;
		P->accx=0;
		P->Vx=0;
		P->Vy=0;
		P->accy=0;
		P->stop=1;
		P->directmv=0;
		P->posbar.x=10;
		P->posbar.y=20;
		P->poscreen.x=10;
		P->poscreen.y=screen->h-P->loop.pleft.stand->posimg.h-90;
}


void init_bg(background*backg,SDL_Surface*screen){
	char M[][30]={"./source/16.png","./source/161.png"};
	backg->body=IMG_Load(M[0]);
	backg->calque=IMG_Load(M[1]);
	backg->camera.x=0;
	backg->camera.y=0;
	backg->camera.w=screen->w;
	backg->camera.h=screen->h;
}
void afficher_P(Personne*P,SDL_Surface*window){
SDL_BlitSurface(P->body,&P->posimg->posimg,window,&P->poscreen);
P->empty_bar->w*=P->lifemax;
SDL_BlitSurface(P->empty_bar,NULL,window,&P->posbar);
P->empty_bar->w/=P->lifemax;
P->health_bar->w*=P->life-1;
SDL_BlitSurface(P->health_bar,NULL,window,&P->posbar);
P->health_bar->w/=P->life-1;
}

void afficher_bg(Personne*P,background*backg,SDL_Surface*screen){
	if(backg->camera.x-P->poscreen.x<0)backg->camera.x-=P->poscreen.x;
	SDL_BlitSurface(backg->body,NULL,screen,&backg->camera);
}
//*
void saut(Personne*P,int dt,SDL_Surface*screen){
P->Vy+=P->accy*dt;
if(P->poscreen.y+P->posimg->posimg.h>=screen->h){P->poscreen.y=0;}
}
void speed_P(Personne*P,int dt){
P->Vx+=P->accx*dt;
P->accx*=1.1;
if(P->stop&&P->Vx*P->accx>0){printf("stoped\n");P->stop=0;P->Vx=0;P->accx=0;P->directmv=0;}
if(fabs(P->Vx)>0.5){P->accx=0;P->Vx=0.5;}
}
//*/
void deplacer_p(Personne*P,int dt,background background){
	int col=gravity(*P,&background); 
		if(P->Vy>0&&col){P->Vy=0;P->accy=0;}
	if(!col&&!P->accy){P->accy=0.0006;printf("HABIT\n");}

if(P->directmv||P->accy){
speed_P(P,dt);
//printf("direct:%d accx:%.5f Vx:%.2f x:%d accy:%.4f Vy:%.2f y:%d \n",P->directmv,P->accx,P->Vx,P->poscreen.x,P->accy,P->Vy,P->poscreen.y);
int i=0;

//*
while((i<P->Vx*dt)||((i<fabs(P->Vy)*dt)))
	{if(i<P->Vx*dt&&!collmove(*P,&background))P->poscreen.x+=P->directmv;
	if(i<fabs(P->Vy)*dt)P->poscreen.y+=(P->Vy<0)*-1+(P->Vy>0&&!gravity(*P,&background));
		i++;}
//*/
}}
void liberepersonne(Personne*P)
{
if(P){SDL_FreeSurface(P->health_bar);SDL_FreeSurface(P->empty_bar);
if(P->loop.left)SDL_FreeSurface(P->loop.left);
if(P->loop.right)SDL_FreeSurface(P->loop.right);
cellule*temp,*aux=P->loop.pleft.stand;
while(P->loop.pleft.stand&&P->loop.pleft.stand->next!=aux){temp=P->loop.pleft.stand;P->loop.pleft.stand=P->loop.pleft.stand->next;}
aux=P->loop.pleft.running;
while(P->loop.pleft.running&&P->loop.pleft.running->next!=aux){temp=P->loop.pleft.running;P->loop.pleft.running=P->loop.pleft.running->next;}
aux=P->loop.pleft.jump;
while(P->loop.pleft.jump&&P->loop.pleft.jump->next!=aux){temp=P->loop.pleft.jump;P->loop.pleft.jump=P->loop.pleft.jump->next;}
aux=P->loop.pleft.down;
while(P->loop.pleft.down&&P->loop.pleft.down->next!=aux){temp=P->loop.pleft.down;P->loop.pleft.down=P->loop.pleft.down->next;}


aux=P->loop.pright.stand;
while(P->loop.pright.stand&&P->loop.pright.stand->next!=aux){temp=P->loop.pright.stand;P->loop.pright.stand=P->loop.pright.stand->next;}
aux=P->loop.pright.running;
while(P->loop.pright.running&&P->loop.pright.running->next!=aux){temp=P->loop.pright.running;P->loop.pright.running=P->loop.pright.running->next;}
aux=P->loop.pright.jump;
while(P->loop.pright.jump&&P->loop.pright.jump->next!=aux){temp=P->loop.pright.jump;P->loop.pright.jump=P->loop.pright.jump->next;}
aux=P->loop.pright.down;
while(P->loop.pright.down&&P->loop.pright.down->next!=aux){temp=P->loop.pright.down;P->loop.pright.down=P->loop.pright.down->next;}
}
}
//*
int gravity(Personne P,background*calque){
	SDL_Color color;
	Uint32 col=0;
	int i=0;
	char*pos;
	while(i<4){
	pos=(char*)calque->calque->pixels;
	pos+=calque->calque->pitch*(P.poscreen.y+P.posimg->posimg.h+1);
	pos+=calque->calque->format->BytesPerPixel*(2*P.poscreen.x+P.poscreen.w/3*i++);
	memcpy(&col,pos,calque->calque->format->BytesPerPixel);
	SDL_GetRGB(col,calque->calque->format,&color.r,&color.g,&color.b);
	if(color.r==255&&color.g==255&&!color.b)return 1;
	}return 0;
}
///*/
//*
int collmove(Personne P,background*calque){
	SDL_Color color;
	Uint32 col=0;
	int i=0;
	char*pos;
	while(i<5){
	pos=(char*)calque->calque->pixels;
	pos+=calque->calque->pitch*(P.poscreen.y+i*(P.posimg->posimg.h/4));
	pos+=calque->calque->format->BytesPerPixel*(2*P.poscreen.x+(P.directmv==1)*(P.poscreen.w+1)-1*(P.directmv==-1));
	memcpy(&col,pos,calque->calque->format->BytesPerPixel);
	SDL_GetRGB(col,calque->calque->format,&color.r,&color.g,&color.b);
	if(color.r==255&&color.g==255&&!color.b)
	return 1;i++;}
	return 0;
}
//*/

void animation(Personne*P){
	if(P->directmv==-1)P->body=P->loop.right;
	else if(P->directmv==1)P->body=P->loop.left;
	if(!P->Vy&&!P->Vx){
		if(!recherche(P->posimg,P->loop.pleft.stand))
			{P->posimg=P->loop.pleft.stand;P->animetime=SDL_GetTicks();}
		else if(SDL_GetTicks()-P->animetime>300)
			{P->posimg=P->posimg->next;P->animetime=SDL_GetTicks();}
	}
	else if(!P->Vy&&P->Vx){
		if(!recherche(P->posimg,P->loop.pleft.running))
			{P->posimg=P->loop.pleft.running;P->animetime=SDL_GetTicks();}
		else if(SDL_GetTicks()-P->animetime>10)
			{P->posimg=P->posimg->next;P->animetime=SDL_GetTicks();}
	}
	else if(P->Vy<0){
		if(!recherche(P->posimg,P->loop.pleft.jump))
			{P->posimg=P->loop.pleft.jump;P->animetime=SDL_GetTicks();}
		else if(SDL_GetTicks()-P->animetime>200)
			{P->posimg=P->posimg->next;P->animetime=SDL_GetTicks();}
	}
	else if(P->Vy>0){
		if(!recherche(P->posimg,P->loop.pleft.down))
			{P->posimg=P->loop.pleft.down;P->animetime=SDL_GetTicks();}
		else if(SDL_GetTicks()-P->animetime>200)
			{P->posimg=P->posimg->next;P->animetime=SDL_GetTicks();}
	}
}

int recherche(cellule*neud,cellule*rch){
	cellule*aux=neud;
	if(neud&&neud!=rch)do{
		neud=neud->next;}while(neud!=aux&&neud!=rch);
		if(neud==rch)return 1;return 0;
	}