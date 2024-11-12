#include <stdio.h>
#include <stdlib.h>

void definegrille(int taille, int grille){
	int i, j, grille[][];
	for(i=0 ; i<=taille ; i++){
		for(j=0 ; i<=taille ; i++){
			grille[i][j]=0;
		}
	}
}

int main(void){
	int taille, resultat; 
	printf("De quelle taille voulez-vous que la grille soit ?");
	scanf("%d", &taille);
	resultat = definegrille(taille);
	printf("%4d", resultat);
}
