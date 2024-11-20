#include <graph.h>
#include <stdlib.h>
#include <stdio.h>

#include "grille.h"
#include "definirposition.h"

int jeu1(int taille, int maxX, int maxY) {
	int Taille_cellule, i, x, y, largeurGrille, hauteurGrille, base, victoire, mouseX, mouseY, posperso[4];
	int taillepx, linux, windows, croixbleue, croixnoire, tour; /* Passage a la ligne pour plus de lisibilité */
	taillepx = taille * 50 + 75; /* Conersion de la taille de la grille en pixels */
	victoire = 0;
	tour = 0;
	base = 75;
	Taille_cellule = 50;
	largeurGrille = taille * Taille_cellule;
	hauteurGrille = taille * Taille_cellule;
	linux = ChargerSprite("./Images/linux.png");
	windows = ChargerSprite("./Images/windows.png");
	FermerGraphique();
	InitialiserGraphique(); 
	CreerFenetre(0, 0, 600, 600);
	/* Lignes horizontales */
	for (i = 0; i <= taille; i++) {
		y = base + i * Taille_cellule;
		DessinerSegment(base, y, base + largeurGrille, y);
	}

	/* Lignes verticales */
	for (i = 0; i <= taille; i++) {
		x = base + i * Taille_cellule;
		DessinerSegment(x, base, x, base + hauteurGrille);
	}
	while(victoire == 0){
		if(SourisCliquee()){
			mouseX = _X;
			mouseY = _Y;
		}
		if(mouseX>base && mouseX<maxX && mouseY>base && mouseY<maxY){

		}
	}
}

void pvp(void){
	int taille, i, j, maxX, maxY;
	int** grille;
	taille = choisirgrille(); 
	maxX = posmaxX(taille);
	maxY = posmaxY(taille); 
	taille+=2;
	grille = definegrille(taille);
	for(i=0;i<taille;i++){
		for(j=0;j<taille;j++){
			printf("%d", grille[i][j]);
		}
		printf("\n");
	}
	taille-=2;
	jeu1(taille, maxX, maxY);
	liberergrille(grille,taille);
}
