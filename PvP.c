#include <graph.h>

#include"grille.h"

void pvp(void){
	int taille;
	int** grille;
	taille = choisirgrille();
	grille = definegrille(taille);
	liberergrille(grille,taille);
}
