#include <stdio.h>
#include <stdlib.h>
#include "nombre rationnel.h"

NombreRationnel* construireNombreRationnel() {
    NombreRationnel* nb = (NombreRationnel*)malloc(sizeof(NombreRationnel));
    if (nb == NULL) {
        return NULL;
    }

    printf("Numerateur : ");
    scanf("%d", &nb->numerateur);

    printf("\nDenominateur : ");
    scanf("%d", &nb->denominateur);
    printf("\n");

    afficherNombreRationnel(nb);

    return nb;
}

void afficherNombreRationnel(NombreRationnel* nombre) {
    printf("%d/%d", nombre->numerateur, nombre->denominateur);
}

NombreRationnel* multiplierNombreRationnel(NombreRationnel* a, NombreRationnel* b) {
    NombreRationnel* res = (NombreRationnel*)malloc(sizeof(NombreRationnel));
    if (res == NULL) {
        return NULL;
    }

    res->numerateur = a->numerateur * b->numerateur;
    res->denominateur = a->denominateur * b->denominateur;

    return res;
}

NombreRationnel* additionnerNombreRationnel(NombreRationnel* a, NombreRationnel* b) {
    NombreRationnel* res = (NombreRationnel*)malloc(sizeof(NombreRationnel));
    if (res == NULL) {
        return NULL;
    }

    res->numerateur = a->numerateur * b->denominateur + b->numerateur * a->denominateur;
    res->denominateur = a->denominateur * b->denominateur;

    return res;
}
