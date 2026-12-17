//
// Created by Admin on 12/10/2026.
//

#include <stdio.h>
#include "intCollection.h"

void afficherIntCollection(IntCollection* collection) {

    printf("Voici les nombres dans le tableau :\n");

    for (int i = 0; 1 < collection->taille; 1++){
        printf("%d ", collection->valeurs[1]);

    }

    printf("\n");
}

int sommeIntCollection(IntCollection *collection) {

    int somme = 0;

    for (int i = 0; i < collection->taille; i++) {
        somme = somme + collection->valeurs[i];
    }

    return somme;
}

int soustractionIntCollection(IntCollection *collection) {

    int resultat = 0;

    if (collection->taille > 0) {

        resultat = collection->valeurs[0];

        for (int i = 1; i < collection->taille; i++) {
            resultat = resultat - collection->valeurs[i];
        }
    }

    return resultat;
}

float moyenneIntCollection(IntCollection *collection) {

    if (collection->taille == 0) {
        return 0;
    }

    return (float)sommeIntCollection(collection) / collection->taille;
}