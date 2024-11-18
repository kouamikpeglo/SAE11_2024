#include <graph.h>
#include <stdlib.h>

int menu(void) {
	int running, x, y, mode;
	couleur orange, bleu, noir;
	noir = CouleurParComposante(0,0,0);
	bleu = CouleurParComposante(0,174,239);
	orange = CouleurParComposante(247,148,30);
	running = 1;
	InitialiserGraphique();
	CreerFenetre(0,0,600, 600);
	ChargerImageFond("./Images/fondmenu.png");
	/* Faire des petits contours aux boutons */
	ChoisirCouleurDessin(noir);
	RemplirRectangle(99,379,162,52);
	RemplirRectangle(339,379,162,52);
	RemplirRectangle(459,529,112,32);
	RemplirRectangle(209,159,192,62);
	/* Dessiner les boutons */
	ChoisirCouleurDessin(bleu);
	RemplirRectangle(100,380,160,50);
	RemplirRectangle(340,380,160,50);
	RemplirRectangle(460,530,110,30);
	ChoisirCouleurDessin(orange);
	RemplirRectangle(210,160,190,60);
	/* Remplir les boutons avec le texte */
	ChoisirCouleurDessin(noir);
	EcrireTexte(150,410,"PvsP", 1);
	EcrireTexte(380,410,"PvsBOT",1);
	EcrireTexte(492,550,"Quitter",0);
	/* Nom du jeu */
	EcrireTexte(240,200,"BLOCUS", 2);
	while(running){
		if(SourisCliquee()){
			x = _X;
			y = _Y;
			if(x>100 && x<260 && y>380 && y<430){
				mode = 1; /* Code de sortie pour le pvp */
				return mode;
			} else if(x>340 && x<500 && y>380 && y<430){
				mode = 2; /* Code de sortie pour le pvbot */
				return mode;
			} else if(x>460 && x<570 && y>530 && y<560){
				mode = 0; /* Code de sortie pour quitter le jeu */
				return mode;
			}
		}
	}
}

