#include <stdio.h>
#include "nombre_rationnel.h"

int main()
{
    NombreRationnel r1;
    NombreRationnel r2;

    NombreRationnel somme;
    NombreRationnel produit;

    saisir(&r1);
    saisir(&r2);

    somme = additionner(r1, r2);
    produit = multiplier(r1, r2);

    printf("Somme : ");
    afficher(somme);

    printf("Produit : ");
    afficher(produit);

    return 0;
}
