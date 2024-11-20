#include <graph.h>
#include <stdlib.h>
#include <stdio.h>

#include "grille.h"
#include "definirposition.h"

int jeu1(int taille) {
	int Taille_cellule, i, x, y, largeurGrille, hauteurGrille, base, running, mouseX, mouseY, posperso[4]; 
	running = 1;
	base = 75;
	Taille_cellule = 50;
	largeurGrille = taille * Taille_cellule;
	hauteurGrille = taille * Taille_cellule;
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
	while(running){
		if(SourisCliquee()){
			mouseX = _X;
			mouseY = _Y;
		}

	}
}

void pvp(void){
	int taille, i, j, x, y;
	int** grille;
	taille = choisirgrille(); 
	x = posmaxX(taille);
	y = posmaxY(taille); 
	taille+=2;
	grille = definegrille(taille);
	for(i=0;i<taille;i++){
		for(j=0;j<taille;j++){
			printf("%d", grille[i][j]);
		}
		printf("\n");
	}
	taille-=2;
	jeu1(taille);
	liberergrille(grille,taille);
}
