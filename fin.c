#include <graph.h>

int fin(void){
	couleur noir;
	noir = CouleurParNom("noir");
	int running = 1;
	CreerFenetre(0,0,600, 600);
	ChargerImageFond("./fondmenu.png");
	ChoisirCouleurDessin(noir);
	RemplirRectangle(100,380,160,50);
	RemplirRectangle(420,380,160,50);
	while(running){}
}
