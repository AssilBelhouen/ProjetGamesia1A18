void initialiser_background(background *background)
{


	background->calque_background=NULL;
	background->calque_background=IMG_Load("calque.png");
        background->afficher_background=NULL;
	background->afficher_background=IMG_Load("background.jpg");
	background->pos_background1.x=0;
	background->pos_background1.y=0;
	background->pos_background1.h=1080;
	background->pos_background1.w=1920;

}