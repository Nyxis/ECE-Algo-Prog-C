#include <stdio.h>
#include "rationnel.h"

int main() {
    NombreRationnel r1 = {0, 1};
    NombreRationnel r2 = {0, 1};

    printf("Premiere fraction:\n");
    printf("Numerateur : ");
    scanf("%d", &r1.numerateur);
    printf("Denominateur : ");
    scanf("%d", &r1.denominateur);
    afficherNombreRationnel(&r1);

    printf("\n\nDeuxieme fraction:\n");
    printf("Numerateur : ");
    scanf("%d", &r2.numerateur);
    printf("Denominateur : ");
    scanf("%d", &r2.denominateur);
    afficherNombreRationnel(&r2);

    printf("\n");
    multiplierNombreRationnel(&r1, &r2);
    additionnerNombreRationnel(&r1, &r2);
    printf("\n");

    return 0;
}
