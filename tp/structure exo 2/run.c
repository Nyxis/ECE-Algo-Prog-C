#include <stdio.h>
#include "Exo 2.h"

void afficher(IntCollection collection)
{
    for (int i = 0; i < collection.taille; i++)
    {
        printf("%d ", collection.tableau[i]);
    }
    printf("\n");
}

int run(int argc, char* argv[])
{
    IntCollection collection;

    printf("Combien d'entiers voulez-vous saisir ? ");
    scanf("%d", &collection.taille);

    if (collection.taille < 0 || collection.taille > 100)
    {
        return 1;
    }

    for (int i = 0; i < collection.taille; i++)
    {
        printf("Saisir un entier : ");
        scanf("%d", &collection.tableau[i]);
    }

    afficher(collection);

    return 0;
}