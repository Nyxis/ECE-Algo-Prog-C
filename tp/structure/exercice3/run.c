#include <stdio.h>
#include "exo3.h"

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

int somme(IntCollection collection) {
    int resultat = 0;
    int i;

    for (i = 0; i < collection.taille; i++) {
        resultat = resultat + collection.valeurs[i];
    }

    return resultat;
}

int soustraction(IntCollection collection) {
    int resultat;
    int i;

    if (collection.taille == 0) {
        return 0;
    }

    resultat = collection.valeurs[0];

    for (i = 1; i < collection.taille; i++) {
        resultat = resultat - collection.valeurs[i];
    }

    return resultat;
}

float moyenne(IntCollection collection) {
    if (collection.taille == 0) {
        return 0;
    }

    return (float)somme(collection) / collection.taille;
}
