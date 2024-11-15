#include <graph.h>

#include"grille.h"

void pvp(void){
	int taille=3;
	int** grille;
	choisirgrille();
	grille = definegrille(taille);
	liberergrille(grille,taille);
}
