#include <graph.h>
#include <stdlib.h>

int menu(void) {
	int running, x, y;
	couleur rouge, noir;
	noir = CouleurParNom("noir");
	rouge = CouleurParComposante(255, 0, 0);
	running = 1;
	CreerFenetre(0,0,600, 600);
	ChargerImageFond("./fondmenu.png");
	/* Faire des petits contours aux boutons */
	ChoisirCouleurDessin(noir);
	RemplirRectangle(99,379,162,52);
	RemplirRectangle(339,379,162,52);
	RemplirRectangle(129,479,112,32);
	RemplirRectangle(359,479,112,32);
	/* Dessiner les boutons */
	ChoisirCouleurDessin(rouge);
	RemplirRectangle(100,380,160,50);
	RemplirRectangle(340,380,160,50);
	RemplirRectangle(130,480,110,30);
	RemplirRectangle(360,480,110,30);
	/* Remplir les boutons avec le texte */
	ChoisirCouleurDessin(noir);
	EcrireTexte(120,400,"PvsP", 1);
	EcrireTexte(360,400,"PvsBOT",1);
	EcrireTexte(160,500,"Regles",0);
	EcrireTexte(390,500,"Quitter",0);
	/* Nom du jeu */
	ChoisirCouleurDessin(rouge);
	EcrireTexte(200,100,"BLOCUS", 2);
	while(running){
		if(SourisCliquee()){
			x = _X;
			y = _Y;
			if(x>100 && x<260 && y>380 && y<430){
				/* Mode pvp */
			} else if(x>340 && x<500 && y>380 && y<430){
				/* Mode pvbot */
			} else if(x>130 && x<240 && y>480 && y<510){
				/* Fenetre regles */
			} else if(x>360 && x<470 && y>480 && y<510){
				return EXIT_SUCCESS;
			}
		}
	}
}
