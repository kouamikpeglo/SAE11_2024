#include <graph.h>

#include "grille.h"

void pvbot(void){
	int taille=3;
	int** grille;
	grille = definegrille(taille);
	liberergrille(grille, taille);
	choisirgrille();
}
