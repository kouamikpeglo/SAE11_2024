#include <stdio.h>
#include <stdlib.h>
#include <graph.h>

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

void choisirgrille(void){
	FermerGraphique();
	InitialiserGraphique();
	CreerFenetre(0, 0, 600, 600);
}
