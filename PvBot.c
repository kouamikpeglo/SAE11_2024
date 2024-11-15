#include <graph.h>

void pvbot(void){
	int taille;
	int** grille;
	grille = definegrille(taille);
	liberergrille(grille, taille);
	choisirgrille();
}
