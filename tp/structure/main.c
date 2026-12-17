#include <stdio.h>
#include "rationnel.h"

int main() {

    NombreRationnel r1;
    NombreRationnel r2;

    printf("Premiere fraction:\n");
    saisirNombreRationnel(&r1);

    printf("\nDeuxieme fraction:\n");
    saisirNombreRationnel(&r2);

    printf("\n");
    afficherNombreRationnel(&r1);
    printf("\n");
    afficherNombreRationnel(&r2);

    printf("\n\n");

    multiplierNombreRationnel(&r1, &r2);
    additionnerNombreRationnel(&r1, &r2);

    return 0;
}
