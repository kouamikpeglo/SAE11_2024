#include <stdlib.h>
#include <graph.h>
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

int main(void)

{
    InitialiserGraphique();
    CreerFenetre(10, 10, 650, 600);

     // Clear the screen to avoid flickering and overlap
     EffacerEcran(CouleurParNom("white"));
        
    // Display menu options
    EcrireTexte(225, 200, "BLOCUS", 2);  // Title
    EcrireTexte(225, 230, "________", 2);  // Underline
    EcrireTexte(100, 300, "P1 vs IA", 1);  // Option 1
    EcrireTexte(400, 300, "P1 vs P2", 1);  // Option 2
    // Close the graphical window
    FermerGraphique();
    return 0;
}
