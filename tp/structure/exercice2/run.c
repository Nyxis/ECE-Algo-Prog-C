#include <stdio.h>
#include "exo2.h"

void ajouter(IntCollection *collection, int nombre) {
    if (collection->taille < TAILLE_MAX) {
        collection->valeurs[collection->taille] = nombre;
        collection->taille++;
    }
}

void afficher(IntCollection collection) {
    int i;

    for (i = 0; i < collection.taille; i++) {
        printf("%d ", collection.valeurs[i]);
    }

    printf("\n");
}
