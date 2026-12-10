#include <stdio.h>
#include "./nombre_rationnel.h"

int run(int argc, char* argv[])
{
    NombreRationnel nb1 = construireNombreRationnel();
    NombreRationnel nb2 = construireNombreRationnel();

    scanNombreRationnel(&nb1);
    scanNombreRationnel(&nb2);

    afficherNombreRationnel(&nb1);
    printf(" + ");
    afficherNombreRationnel(&nb2);
    printf(" = ");

    NombreRationnel nb3 = additionnerNombreRationnel(&nb1, &nb2);
    afficherNombreRationnel(&nb3);
    printf("\n");

    afficherNombreRationnel(&nb1);
    printf(" * ");
    afficherNombreRationnel(&nb2);
    printf(" = ");

    NombreRationnel nb4 = multiplierNombreRationnel(&nb1, &nb2);
    afficherNombreRationnel(&nb4);
    printf("\n");

    return 0;
}
