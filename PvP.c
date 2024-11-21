#include <graph.h>
#include <stdlib.h>
#include <stdio.h>

#include "grille.h"
#include "definirposition.h"

int jeu1(int taille, int maxX, int maxY, int** grille) {
	int Taille_cellule = 50, i, x, y, largeurGrille, hauteurGrille, base = 75, victoire = 0, mouseX, mouseY, posperso[4];
	int linux, windows, croixbleue, croixnoire, tour = 0, indexX, indexY, ancienXwindows, ancienYwindows, ancienXlinux, ancienYlinux; /* Passage a la ligne pour plus de lisibilité */
	largeurGrille = taille * Taille_cellule;
	hauteurGrille = taille * Taille_cellule;
	FermerGraphique();
	InitialiserGraphique();
	CreerFenetre(0, 0, 600, 600);
	linux = ChargerSprite("./Images/linux.png");
	windows = ChargerSprite("./Images/windows.png"); 
	croixbleue = ChargerSprite("./Images/croix_bleue.png");
	croixnoire = ChargerSprite("./Images/croix_noire.png");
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
	while(victoire == 0){
		while(tour==0){
			EcrireTexte(100,30,"Joueur Linux place son pion",2);
			if(SourisCliquee()){
				mouseX = _X;
				mouseY = _Y;
			}
			if(mouseX > base && mouseX < maxX && mouseY > base && mouseY < maxY){
				position(taille, mouseX, mouseY, maxX, maxY, posperso);
				posperso[0]+=5;
				posperso[1]+=5;
				AfficherSprite(linux, posperso[0], posperso[1]);
				indexX = (posperso[0] - base) / 50 + 1;
				indexY = (posperso[1] - base) / 50 + 1;
				grille[indexX][indexY]=8; /* Code dans la grille pour linux */
				ancienXlinux=indexX;
				ancienYlinux=indexY;
				tour++;
			}
		}
		ChoisirCouleurDessin(CouleurParComposante(255,255,255));
		RemplirRectangle(0,0,600,75);
		while(tour==1){
			mouseX=0;
			mouseY=0;
			ChoisirCouleurDessin(CouleurParComposante(0,0,0));
			EcrireTexte(100,30,"Joueur Windows place son pion",2);
			if(SourisCliquee()){
				mouseX = _X;
				mouseY = _Y;

			}
			if(mouseX > base && mouseX < maxX && mouseY > base && mouseY < maxY){
				position(taille, mouseX, mouseY, maxX, maxY, posperso);
				posperso[0]+=5;
				posperso[1]+=5;
				AfficherSprite(windows, posperso[0], posperso[1]);
				indexX = (posperso[0] - base) / 50 + 1;
				indexY = (posperso[1] - base) / 50 + 1;
				grille[indexX][indexY]=7; /* Code dans la grille pour windows */
				ancienXwindows=indexX;
				ancienYwindows=indexY;
				tour++;
			}
		}
		ChoisirCouleurDessin(CouleurParComposante(255,255,255));
		RemplirRectangle(0,0,600,75);
		while(tour==2){
			mouseX=0;
			mouseY=0;
			ChoisirCouleurDessin(CouleurParComposante(0,0,0));
			EcrireTexte(100,30,"Joueur Linux bouge son pion",2);
			if(SourisCliquee()){
				mouseX = _X;
				mouseY = _Y;
			}
			ancienXlinux = ((posperso[0]-5) - base) / 50 + 1;
			ancienYlinux = ((posperso[1]-5) - base) / 50 + 1;
			if(mouseX > base && mouseX < maxX && mouseY > base && mouseY < maxY){
				if(grille[indexX][indexY]==0){
					ChoisirCouleurDessin(CouleurParComposante(255,255,255));
					RemplirRectangle(posperso[0],posperso[1],40,40);
					grille[ancienXlinux][ancienYlinux]=0;
				}
				position(taille, mouseX, mouseY, maxX, maxY, posperso);
				indexX = (posperso[0] - base) / 50 + 1;
				indexY = (posperso[1] - base) / 50 + 1;
				posperso[0]+=5;
				posperso[1]+=5;
				AfficherSprite(linux, posperso[0], posperso[1]);
				grille[indexX][indexY]=8; /* Code dans la grille pour linux */
				ancienXlinux=indexX;
				ancienYlinux=indexY;
				tour++;
			}
		}
		ChoisirCouleurDessin(CouleurParComposante(255,255,255));
		RemplirRectangle(0,0,600,75);
		while(tour==3){
			mouseX=0;
			mouseY=0;
			ChoisirCouleurDessin(CouleurParComposante(0,0,0));
			EcrireTexte(100,30,"Joueur Windows bouge son pion",2);
			if(SourisCliquee()){
				mouseX = _X;
				mouseY = _Y;
			}
			ancienXwindows = ((posperso[0]-5) - base) / 50 + 1;
			ancienYwindows = ((posperso[1]-5) - base) / 50 + 1;
			if(mouseX > base && mouseX < maxX && mouseY > base && mouseY < maxY){
				position(taille, mouseX, mouseY, maxX, maxY, posperso);
				indexX = (posperso[0] - base) / 50 + 1;
				indexY = (posperso[1] - base) / 50 + 1;
				posperso[0]+=5;
				posperso[1]+=5;
				if(grille[indexX][indexY]==0){
					ChoisirCouleurDessin(CouleurParComposante(255,255,0));
					RemplirRectangle(posperso[0],posperso[1],45,45);
					grille[ancienXwindows][ancienYwindows]=0;
				}
				AfficherSprite(windows, posperso[0], posperso[1]);
				grille[indexX][indexY]=7; /* Code dans la grille pour windows */
				ancienXwindows=indexX;
				ancienYwindows=indexY;
				tour++;
			}
		}
		ChoisirCouleurDessin(CouleurParComposante(255,255,255));
		RemplirRectangle(0,0,600,75);
		while(tour==4){
			mouseX=0;
			mouseY=0;
			ChoisirCouleurDessin(CouleurParComposante(0,0,0));
			EcrireTexte(100,30,"Joueur Linux place une croix",2);
			if(SourisCliquee()){
				mouseX = _X;
				mouseY = _Y;
			}
			if(mouseX > base && mouseX < maxX && mouseY > base && mouseY < maxY){
				position(taille, mouseX, mouseY, maxX, maxY, posperso);
				posperso[0]+=5;
				posperso[1]+=5;
				AfficherSprite(croixnoire, posperso[0], posperso[1]);
				indexX = (posperso[0] - base) / 50 + 1;
				indexY = (posperso[1] - base) / 50 + 1;
				grille[indexX][indexY]=6; /* Code dans la grille pour les croix */
				tour++;
			}

		}
		ChoisirCouleurDessin(CouleurParComposante(255,255,255));
		RemplirRectangle(0,0,600,75);
		while(tour==5){
			mouseX=0;
			mouseY=0;
			ChoisirCouleurDessin(CouleurParComposante(0,0,0));
			EcrireTexte(100,30,"Joueur Windows place une croix",2);
			if(SourisCliquee()){
				mouseX = _X;
				mouseY = _Y;
			}
			if(mouseX > base && mouseX < maxX && mouseY > base && mouseY < maxY){
				position(taille, mouseX, mouseY, maxX, maxY, posperso);
				posperso[0]+=5;
				posperso[1]+=5;
				AfficherSprite(croixbleue, posperso[0], posperso[1]);
				indexX = (posperso[0] - base) / 50 + 1;
				indexY = (posperso[1] - base) / 50 + 1;
				grille[indexX][indexY]=6; /* Code dans la grille pour les croix */
				tour=2; /* On retourne au tour suivant */
			}
		}
	}
}

void pvp(void){
	int taille, i, j, maxX, maxY;
	int** grille;
	taille = choisirgrille(); 
	maxX = posmaxX(taille);
	maxY = posmaxY(taille); 
	taille+=2;
	grille = definegrille(taille);
	for(i=0;i<taille;i++){
		for(j=0;j<taille;j++){
			printf("%d", grille[i][j]);
		}
		printf("\n");
	}
	taille-=2;
	jeu1(taille, maxX, maxY, grille);
	liberergrille(grille,taille);
}
