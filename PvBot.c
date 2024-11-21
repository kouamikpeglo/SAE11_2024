#include <graph.h>

#include "grille.h"
#include "definirposition.h"

int jeu2(int taille){
	int Taille_cellule, i, x, y, largeurGrille, hauteurGrille, base, running;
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

	}
}
int pvbot(void){
	int taille, victoire;
	int** grille;
	taille = choisirgrille();
	grille = definegrille(taille);
	liberergrille(grille, taille);
	jeu2(taille);
}
