#include <graph.h>
#include <stdlib.h>

#include "PvP.h"
#include "PvBot.h"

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
	RemplirRectangle(359,479,112,32);
	RemplirRectangle(210,160,190,60);
	/* Dessiner les boutons */
	ChoisirCouleurDessin(rouge);
	RemplirRectangle(100,380,160,50);
	RemplirRectangle(340,380,160,50);
	RemplirRectangle(360,480,110,30);
	/* Remplir les boutons avec le texte */
	ChoisirCouleurDessin(noir);
	EcrireTexte(150,410,"PvsP", 1);
	EcrireTexte(380,410,"PvsBOT",1);
	EcrireTexte(390,500,"Quitter",0);
	/* Nom du jeu */
	ChoisirCouleurDessin(rouge);
	EcrireTexte(240,200,"BLOCUS", 2);
	while(running){
		if(SourisCliquee()){
			x = _X;
			y = _Y;
			if(x>100 && x<260 && y>380 && y<430){
				pvp();
			} else if(x>340 && x<500 && y>380 && y<430){
				pvbot();
			} else if(x>360 && x<470 && y>480 && y<510){
				return EXIT_SUCCESS;
			}
		}
	}
}
