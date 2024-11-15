#include <graph.h>

#include"grille.h"

void pvp(void){
	int taille = 3;
	int** grille;
	grille = definegrille(taille);
	liberergrille(grille, taille);
	/*choisirgrille();*/
}
