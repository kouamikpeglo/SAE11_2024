#include <stdio.h>
#include <stdlib.h>

#include "grille.h"

int main(void){
	/* Initialisation de la grille */
    int taille, i, j;
    int** grille;
    
    printf("De quelle taille voulez-vous que la grille soit ? ");
    scanf("%d", &taille);
    while(taille<3 || taille>9){
        printf("La taille n'est pas entre les valeurs demandées. \n");
        printf("De quelle taille voulez-vous que la grille soit ? ");
        scanf("%d", &taille);
    }

    grille = definegrille(taille);

    liberergrille(grille, taille);

    return EXIT_SUCCESS;

}
