//
// Created by Admin on 12/10/2026.
//
#include <stdio.h>
#include "intcollection.h"

int main() {

    IntCollection collection;
    int nombre;

    collection.taille = 0;

    printf("Combien de nombres vous voulez saisir ? ");
    scanf("%d", &nombre);

    if (nombre < 0 || nombre > 100) {
        printf("Erreur : nombre invalide.\n");
        return 1;
    }

    for (int i = 0; i < nombre; i++) {

        printf("Saisissez un entier : ");
        scanf("%d", &collection.valeurs[i]);

        collection.taille++;
    }

    afficherIntCollection(&collection);

    printf("Somme : %d\n", sommeIntCollection(&collection));

    printf("Soustraction : %d\n", soustractionIntCollection(&collection));

    printf("Moyenne : %.2f\n", moyenneIntCollection(&collection));

    return 0;
}