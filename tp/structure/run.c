#include <stdio.h>
#include "nbrRationnel.h"
/*
int main() {
    nbrRationnel x = {0, 1};
    nbrRationnel y = {0, 1};

    printf("Premiere nbrRationnel:\n");
    printf("Numerateur : ");
    scanf("%d", &x.Num);
    printf("Denominateur : ");
    scanf("%d", &x.Den);
    affichnbrRationnel(&x);

    printf("\n\nDeuxieme nbrRationnel:\n");
    printf("Numerateur : ");
    scanf("%d", &y.Num);
    printf("Denominateur : ");
    scanf("%d", &y.Den);
    affichnbrRationnel(&y);

    printf("\n");
    multinbrRationnel(&x, &y);
    addnbrRationnel(&x, &y);
    printf("\n");

    return 0;
}
*/
int run (int argc, char *argv[]) {
    nbrRationnel nbr1 = construirenbrRationnel();
    nbrRationnel nbr2 = construirenbrRationnel();

    scannbrRationnel (&nbr1);
    scannbrRationnel (&nbr2);

    affichnbrRationnel(&nbr1);
    printf("+");
    affichnbrRationnel(&nbr2);
    printf("=");

    nbrRationnel nbr3 = addnbrRationnel(&nbr1,&nbr2);
    affichnbrRationnel(&nbr3);
    printf("\n");

    affichnbrRationnel(&nbr1);
    printf("*");
    affichnbrRationnel(&nbr2);
    printf("=");

    nbrRationnel nbr4 = multinbrRationnel(&nbr1,&nbr2);
    affichnbrRationnel(&nbr4);
    printf("\n");

    return 0;
}

/**
 * Project entry point, execute each tp "run" fonction.
 */
/*
int main(int argc, char* argv[])
{
    return run(argc, argv);
}
*/