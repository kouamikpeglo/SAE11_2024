#include <stdio.h>
#include <graph.h>

#define Taille_Max 9
#define Taille_Min 3
#define Taille_cellule 50

// Fonction pour dessiner la grille
void dessinergrille(int taille) {
    int largeurGrille = taille * Taille_cellule;
    int hauteurGrille = taille * Taille_cellule;

    // Dessiner les lignes horizontales
    for (int i = 0; i <= taille; i++) {
        int y = i * Taille_cellule;
        DessinerSegment(0, y, largeurGrille, y);
    }

    // Dessiner les lignes verticales
    for (int i = 0; i <= taille; i++) {
        int x = i * Taille_cellule;
        DessinerSegment(x, 0, x, hauteurGrille);
    }
}

int main(void) {
    // Initialisation du graphique
    InitialiserGraphique(); 
    CreerFenetre(100, 100, 600, 600);

    // Taille de la grille
    int taille = 1;
    if (taille >= Taille_Min && taille <= Taille_Max) {
        dessinergrille(taille);
    } else {
        EcrireTexte(200,200,"La taille de la grille doit être comprise entre 3 et 9",1);

    }

    Touche();
    FermerGraphique();
    
    return 0;
}
