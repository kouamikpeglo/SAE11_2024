#include <stdio.h>
#include <stdlib.h>
#include <graph.h>

int** definegrille(int taille) {
	int i, j;
	int** grille = (int**) calloc(taille, sizeof(int*)); 

	for (i = 0; i < taille; i++) {
		grille[i] = (int*) calloc(taille, sizeof(int)); 
	}

	for (i = 0; i < taille; i++) {
		for (j = 0; j < taille; j++) {
			grille[i][j] = 0;
		}
	}

	return grille;
}

void liberergrille(int** grille, int taille) {
	int i;
	for (i = 0; i < taille; i++) {
		free(grille[i]); 
	}
	free(grille);  
}

int choisirgrille(void){
	int trois, quatre, cinq, six, sept, huit, neuf;
	int x,y,running;
	couleur noir;
	running=1;
	noir = CouleurParComposante(0,0,0);
	InitialiserGraphique();
	CreerFenetre(0, 0, 600, 600);
	ChargerImageFond("./Images/fond_choix_grille.jpg");
	EcrireTexte(70,50,"Choisissez la taille de votre grille",2);

	/* Definition des sprites donc des images pour les boutons */
	trois = ChargerSprite("./Images/3.png");
	quatre = ChargerSprite("./Images/4.png");
	cinq = ChargerSprite("./Images/5.png");
	six = ChargerSprite("./Images/6.png");
	sept = ChargerSprite("./Images/7.png");
	huit = ChargerSprite("./Images/8.png");
	neuf = ChargerSprite("./Images/9.png"); 

	/* Affichage des boutons un par un */
	/* Ligne du haut */
	AfficherSprite(trois,200,180);
	AfficherSprite(quatre,270,180);
	AfficherSprite(cinq,340,180); 

	/* Ligne du bas */
	AfficherSprite(six,160,300);
	AfficherSprite(sept,230,300);
	AfficherSprite(huit,300,300);
	AfficherSprite(neuf,370,300);

	/* Dessiner les contours des boutons */
	ChoisirCouleurDessin(noir);
	DessinerRectangle(200,180,60,60);
	DessinerRectangle(270,180,60,60);
	DessinerRectangle(340,180,60,60);
	DessinerRectangle(160,300,60,60);
	DessinerRectangle(230,300,60,60);
	DessinerRectangle(300,300,60,60);
	DessinerRectangle(370,300,60,60);

	while(running){ 
		if(SourisCliquee()){
			x = _X;
			y = _Y;
			if(x>200 && x<260 && y>180 && y<240){
				return 3;
			} else if(x>270 && x<330 && y>180 && y<240){
				return 4;
			} else if(x>340 && x<400 && y>180 && y<240){
				return 5;
			} else if(x>160 && x<220 && y>300 && y<360){
				return 6;
			} else if(x>230 && x<290 && y>300 && y<360){
				return 7;
			} else if(x>300 && x<360 && y>300 && y<360){
				return 8;
			} else if(x>370 && x<430 && y>300 && y<360){
				return 9;
			}
		}
	}
}

void dessinergrille(int taille) {
	int Taille_cellule, i, x, y, largeurGrille, hauteurGrille, base, running;
	running = 1;
	base = 75;
	Taille_cellule = 50;
	largeurGrille = taille * Taille_cellule;
	hauteurGrille = taille * Taille_cellule;
	FermerGraphique();
	InitialiserGraphique(); 
	CreerFenetre(0, 0, 600, 600);
	/* Lignes horizontales */
	for (i = 0; i <= taille; i++) {
		y = base + i * Taille_cellule;
		DessinerSegment(base, y, base + largeurGrille, y);
	}

	/* Lignes verticales */
	for (i = 0; i <= taille; i++) {
		x = base + i * Taille_cellule;
		DessinerSegment(x, base, x, base + hauteurGrille);
	}
	while(running){

	}
}
