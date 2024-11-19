
/* 
 * Pour 3 : x = 75 ; y = 75
 * Pour 4 : x = 125 ; y = 125
 * Pour 5 : x = 175 ; y = 175
 * Pour 6 : x = 225 ; y = 225
 * Pour 7 : x = 275 ; y = 275
 * Pour 8 : x = 325 ; y = 325
 * Pour 9 : x = 375 ; y = 375
 */

int posmaxX(int taille){
	int x, maxX;
	taille = taille - 2;
	if(taille==3){
		maxX=75;
	}
	for(x=3 ; x<=taille ; x++){
		maxX+=50;
	}
	return maxX;
}

int posmaxY(int taille){
	int y, maxY;
	taille = taille - 2;
	if(taille==3){
		maxY=75;
	}
	for(y=3 ; y<=taille ; y++){
		maxY+=50;
	}
	return maxY;
}
