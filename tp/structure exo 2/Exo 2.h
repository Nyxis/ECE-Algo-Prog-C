#ifndef EXO_2_H
#define EXO_2_H

typedef struct {
    int tableau[100];
    int taille;
} IntCollection;

void afficher(IntCollection collection);

int run(int argc, char* argv[]);

#endif