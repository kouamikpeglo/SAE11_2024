#include <graph.h>

int fin(void){

	int running, x, y;
	couleur orange, bleu, noir;
	noir = CouleurParComposante(0,0,0);
	bleu = CouleurParComposante(0,174,239);
	orange = CouleurParComposante(247,148,30);
	running = 1;
	InitialiserGraphique();
	CreerFenetre(0,0,600, 600);
	ChargerImageFond("/Images/fin.png");
	/* Faire des petits contours aux boutons */
	ChoisirCouleurDessin(noir);
	RemplirRectangle(39,529,110,32); /*rejouer noir*/
	RemplirRectangle(209,159,192,62); /*fin noir*/
	RemplirRectangle(459,529,112,32); /*quitter noir*/
	/* Dessiner les boutons */
	ChoisirCouleurDessin(bleu);
	RemplirRectangle(40,530,108,30); /*rejouer*/
	RemplirRectangle(460,530,110,30); /*quitter bleu*/
	ChoisirCouleurDessin(orange);
	RemplirRectangle(210,160,190,60);
	/* Remplir les boutons avec le texte */
	ChoisirCouleurDessin(noir);
	EcrireTexte(492,550,"Quitter",0);
	EcrireTexte(70,550,"Rejouer",0);
	/* Ecran de fin*/
	EcrireTexte(270,200,"FIN !!", 2);
	EcrireTexte(140,300,"Felicitations  a gagner", 2);
	while(running){
		
	}
	
}
