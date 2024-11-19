#include <graph.h>

#include "grille.h"

int pvbot(void){
	int taille;
	int** grille;
	taille = choisirgrille();
	grille = definegrille(taille);
	dessinergrille(taille);
	liberergrille(grille, taille);
}
