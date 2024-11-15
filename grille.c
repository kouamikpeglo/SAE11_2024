#include <stdio.h>
#include <stdlib.h>
#include <graph.h>

#include "menu.h"

int** definegrille(int taille) {
	int i, j;
	int** grille = (int**) calloc(taille, sizeof(int*)); 

	for (i = 0; i < taille; i++) {
		grille[i] = (int*) calloc(taille, sizeof(int)); 
	}

	for (i = 0; i < taille; i++) {
		for (j = 0; j < taille; j++) {
			grille[i][j] = 0;
		}
	}

	return grille;
}

void liberergrille(int** grille, int taille) {
	int i;
	for (i = 0; i < taille; i++) {
		free(grille[i]); 
	}
	free(grille);  
}

int choisirgrille(void){
	int trois, quatre, cinq, six, sept, huit, neuf;
	int x,y,running;
	couleur noir, blanc;
	running=1;
	blanc = CouleurParComposante(255,255,255);
	noir = CouleurParComposante(0,0,0);
	FermerGraphique();
	InitialiserGraphique();
	CreerFenetre(0, 0, 600, 600);
	ChargerImageFond("./Images/fond_choix_grille.jpg");
	EcrireTexte(70,50,"Choisissez la taille de votre grille",2);

	/* Definition des sprites donc des images pour les boutons */
	trois = ChargerSprite("./Images/3.png");
	quatre = ChargerSprite("./Images/4.png");
	cinq = ChargerSprite("./Images/5.png");
	six = ChargerSprite("./Images/6.png");
	sept = ChargerSprite("./Images/7.png");
	huit = ChargerSprite("./Images/8.png");
	neuf = ChargerSprite("./Images/9.png"); 

	/* Affichage des boutons un par un */
	/* Ligne du haut */
	AfficherSprite(trois,200,180);
	AfficherSprite(quatre,270,180);
	AfficherSprite(cinq,340,180); 

	/* Ligne du bas */
	AfficherSprite(six,160,300);
	AfficherSprite(sept,230,300);
	AfficherSprite(huit,300,300);
	AfficherSprite(neuf,370,300);

	/* Dessiner les contours des boutons */
	ChoisirCouleurDessin(noir);
	DessinerRectangle(200,180,60,60);
	DessinerRectangle(270,180,60,60);
	DessinerRectangle(340,180,60,60);
	DessinerRectangle(160,300,60,60);
	DessinerRectangle(230,300,60,60);
	DessinerRectangle(300,300,60,60);
	DessinerRectangle(370,300,60,60);

	/* Dessiner le bouton pour retourner à l'accueil */
	RemplirRectangle(459,529,112,32);
	RemplirRectangle(460,530,110,30);
	ChoisirCouleurDessin(blanc);
	EcrireTexte(492,550,"Retour",0);
	while(running){ 
		if(SourisCliquee()){
			x = _X;
			y = _Y;
			if(x>460 && x<570 && y>530 && y<560){
				FermerGraphique();
				menu();
			}
		}
	}
}
