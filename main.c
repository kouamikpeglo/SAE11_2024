#include <graph.h>
#include <stdlib.h>

#include "grille.h"
#include "menu.h"
#include "PvP.h"
#include "PvBot.h"

int main(void){
	int mode;
	InitialiserGraphique();
	mode = menu();
	FermerGraphique();
	if(mode==1){
		pvp();
	} /* else if(mode==2){
		pvbot();
	} */ else if(mode==0){
		return EXIT_SUCCESS;
	}
}
