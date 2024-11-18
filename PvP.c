#include <graph.h>
#include <stdlib.h>
#include <stdio.h>

#include"grille.h"

int jeu(int taille) {
	InitialiserGraphique(); 
	CreerFenetre(100, 100, 600, 600);
	dessinergrille(taille);
	return EXIT_SUCCESS;
}

void pvp(void){
	int taille, i, j;
	int** grille;
	taille = choisirgrille();
	grille = definegrille(taille);
	for(i=0;i<taille;i++){
		for(j=0;j<taille;j++){
			printf("%d", grille[i][j]);
		}
		printf("\n");
	}
	FermerGraphique();
	jeu(taille);
	liberergrille(grille,taille);
}
