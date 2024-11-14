#include <graph.h>

#define tx 300
#define ty 300

void dessine_bouton(char texte[], couleur couleur_texte, int taille_texte, couleur couleur_fond, couleur couleur_bord, int cord_x, int cord_y, int longueur, int largeur) {
    int hauteur_texte = TailleSupPolice(taille_texte) + TailleInfPolice(taille_texte);
    int cord_y_texte = cord_y + ((largeur - hauteur_texte) / 2) + TailleSupPolice(taille_texte);
    int longueur_texte = TailleChaineEcran(texte, taille_texte);
    int cord_x_texte = cord_x + ((longueur - longueur_texte) / 2);
    ChoisirCouleurDessin(couleur_fond);
    RemplirRectangle(cord_x, cord_y, longueur, largeur);
    ChoisirCouleurDessin(couleur_bord);
    DessinerRectangle(cord_x, cord_y, longueur, largeur);
    ChoisirCouleurDessin(couleur_texte);
    EcrireTexte(cord_x_texte, cord_y_texte, texte, taille_texte);
}

int main(void) {
    int running = 1;
    InitialiserGraphique();
    CreerFenetre(100, 100, 750, 600);
    ChargerImageFond("./image/card.png");

}