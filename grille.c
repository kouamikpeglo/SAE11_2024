#include <stdio.h>
#include <stdlib.h>

void definegrille(int taille){
	int i, j, *grille;
	grille = (int*) calloc(taille, sizeof(int));
	for(i=0 ; i<=taille ; i++){
		for(j=0 ; i<=taille ; i++){
			grille[i][j]=0;
		}
	}
	free(grille);
}

int main(void){
	int taille;
	printf("De quelle taille voulez-vous que la grille soit ?");
	scanf("%d", &taille);
	definegrille(taille);
	printf("%4d", grille);
	return EXIT_SUCCESS;
}
