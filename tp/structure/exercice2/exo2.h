
#ifndef INTCOLLECTION_H
#define INTCOLLECTION_H

#define TAILLE_MAX 100

typedef struct {
    int valeurs[TAILLE_MAX];
    int taille;
} IntCollection;

void ajouter(IntCollection *collection, int nombre);
void afficher(IntCollection collection);

#endif
