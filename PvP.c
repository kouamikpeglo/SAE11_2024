#include <graph.h>
#include <stdlib.h>
#include <stdio.h>

#include"grille.h"

int jeu(int taille) {
	dessinergrille(taille);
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
	jeu(taille);
	liberergrille(grille,taille);
}
