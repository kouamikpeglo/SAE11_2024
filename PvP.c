#include <graph.h>
#include <stdio.h>

#include"grille.h"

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
	liberergrille(grille,taille);
}
