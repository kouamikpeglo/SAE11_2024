# SAE11_2024 : fichier Makefile

# CHAPITRE 1 : BUT FINAL

but : blocus

# CHAPITRE 2 : VARIABLES

OFILES = grille.o\
	 jeu.o\
	 ecrans.o\
	 menu.o\
	 main.o

CC = gcc

CFLAGS = -Wall -ansi -pedantic -g

# CHAPITRE 3 : DEPENDANCES (REGLES IMPLICITES)

main.o : grille.h 

grille.o : grille.h

jeu.o : jeu.h

ecrans.o : ecrans.h

menu.o : menu.h

#CHAPITRE 4 : DEPENDANCES AVEC COMMANDES

blocus : $(OFILES)
	$(CC) $(CFLAGS) -o blocus $(OFILES)

#CHAPITRE 5 : NETTOYAGE DES FICHIERS GENERES

clean :
	-rm -f $(OFILES) blocus

#CHAPITRE 6 : BUTS FACTICES

.PHONY : but clean

run :
	./blocus
