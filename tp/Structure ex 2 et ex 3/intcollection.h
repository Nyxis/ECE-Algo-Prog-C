//
// Created by Admin on 12/10/2026.
//

#ifndef ECE_ALGO_INTCOLLECTION_H
#define ECE_ALGO_INTCOLLECTION_H

typedef struct {
    int valeurs[100];
    int taille;
} IntCollection;

void afficherIntCollection(IntCollection *collection);

int sommeIntCollection(IntCollection *collection);
int soustractionIntCollection(IntCollection *collection);
float moyenneIntCollection(IntCollection *collection);

#endif //ECE_ALGO_INTCOLLECTION_H
