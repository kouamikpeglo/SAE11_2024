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

int detection_bouton(int cord_x, int cord_y, int longueur, int largeur) {
    if (SourisCliquee()) {
        if (_X >= cord_x && _X <= (cord_x + longueur) && _Y >= cord_y && _Y <= (cord_y + largeur)) {
            return 1;
        }
    }
    return 0;
}


int main(void) {
    int running = 1;
    char t[50];
    int x, y;

    InitialiserGraphique();
    CreerFenetre(100, 100, 750, 600);
    ChargerImageFond("./image/card.png");
        EcrireTexte(310, 200, "BLOCUS", 2);  // Titre
        EcrireTexte(310, 205, "________", 2);  // soulignement
        dessine_bouton("P1vsIA", CouleurParNom("black"), 1, CouleurParNom("lightgrey"), CouleurParNom("black"), 80,  300,  100,50);
        dessine_bouton("P1vsP2", CouleurParNom("black"), 1, CouleurParNom("lightgrey"), CouleurParNom("black"), 550, 300, 100, 50);
    while (running) {
       /* if (SourisCliquee()) { 
            if (detection_bouton(80,300,100,50)){
                
            }
        } */
    }

    FermerGraphique();
    return 0;
}
