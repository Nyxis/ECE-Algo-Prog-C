#include <stdio.h>
#include "rationnel.h"

NombreRationnel* construireNombreRationnel() {
    NombreRationnel nb = {0, 0};

    printf("Numerateur : ");
    scanf("%d", &nb.numerateur);

    printf("Denominateur : ");
    scanf("%d", &nb.denominateur);

    afficherNombreRationnel(&nb);

    return 0;
}

void afficherNombreRationnel(NombreRationnel* nombre) {
    printf("%d / %d", nombre -> numerateur, nombre -> denominateur);
}

NombreRationnel* multiplierNombreRationnel(NombreRationnel* a, NombreRationnel* b) {
    printf("\nMultiplier : %d/%d", a->numerateur * b->numerateur, a->denominateur * b->denominateur);
    return 0;
}

NombreRationnel* additionnerNombreRationnel(NombreRationnel* a, NombreRationnel* b) {
    printf("\nAddition : %d/%d", a->numerateur * b->denominateur + b->numerateur * a->denominateur, a->denominateur * b->denominateur);
    return 0;
}