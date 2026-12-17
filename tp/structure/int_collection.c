#include <stdio.h>
#include "int_collection.h"

IntCollection creerIntCollection() {
    IntCollection c;
    c.taille = 0;
    return c;
}

void ajouterElement(IntCollection *collection, int valeur) {
    if (collection->taille < CAPACITE_MAX) {
        collection->valeurs[collection->taille] = valeur;
        collection->taille++;
    } else {
        printf("La collection est pleine.\n");
    }
}

void afficherIntCollection(IntCollection collection) {
    printf("[ ");
    for (int i = 0; i < collection.taille; i++) {
        printf("%d ", collection.valeurs[i]);
    }
    printf("]\n");
}

int sommeIntCollection(IntCollection collection) {
    int somme = 0;
    for (int i = 0; i < collection.taille; i++) {
        somme += collection.valeurs[i];
    }
    return somme;
}

int soustractionIntCollection(IntCollection collection) {
    if (collection.taille == 0) {
        return 0;
    }
    int resultat = collection.valeurs[0];
    for (int i = 1; i < collection.taille; i++) {
        resultat -= collection.valeurs[i];
    }
    return resultat;
}

float moyenneIntCollection(IntCollection collection) {
    if (collection.taille == 0) {
        return 0.0f;
    }
    return (float)sommeIntCollection(collection) / collection.taille;
}