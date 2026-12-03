#include <stdio.h>
#include <stdlib.h>
#include "tp/nombre rationnel/nombre rationnel.h"
#include "tp/nombre rationnel/nombre rationnel.cpp"

int main() {
    NombreRationnel* r1 = construireNombreRationnel();
    printf("\n");

    NombreRationnel* r2 = construireNombreRationnel();
    printf("\n");

    NombreRationnel* prod = multiplierNombreRationnel(r1, r2);
    printf("Multiplication : ");
    afficherNombreRationnel(prod);
    printf("\n");

    NombreRationnel* somme = additionnerNombreRationnel(r1, r2);
    printf("Addition : ");
    afficherNombreRationnel(somme);
    printf("\n");

    free(r1);
    free(r2);
    free(prod);
    free(somme);

    return 0;
}