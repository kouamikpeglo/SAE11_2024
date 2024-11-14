#include <graph.h>
#include <stdio.h>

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
    char t[50];
    int x, y;
    couleur c;

    InitialiserGraphique();
    CreerFenetre(100, 100, 750, 600);
    c = CouleurParNom("black");

    SourisPosition();
    x = _X;
    y = _Y;
    sprintf(t, "x=%3d:y=%3d", _X, _Y);
    EffacerEcran(CouleurParNom("white"));

    EcrireTexte((tx - TailleChaineEcran(t, 0)) / 2, ty / 2, t, c);

    while (running) {
        ChargerImageFond("./image/noir.png");
        EcrireTexte(315, 200, "BLOCUS", 2);  // Titre
        EcrireTexte(315, 210, "________", 2);  // soulignement
        dessine_bouton("P1vsIA", CouleurParNom("black"), 1, CouleurParNom("lightgrey"), CouleurParNom("black"), 80, 300, 100, 50);
        dessine_bouton("P1vsP2", CouleurParNom("black"), 1, CouleurParNom("lightgrey"), CouleurParNom("black"), 550, 300, 100, 50);

        SourisPosition();
        if (_X != x || _Y != y) {
            sprintf(t, "x=%3d:y=%3d", _X, _Y);
            EffacerEcran(CouleurParNom("white"));
            EcrireTexte((tx - TailleChaineEcran(t, 0)) / 2, ty / 2, t, c);
            x = _X;
            y = _Y;
        }
    }

    FermerGraphique();
    return 0;
}
