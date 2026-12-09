#include <stdio.h>
#include <stdlib.h>
#include "nombre_rationnel.h"

NombreRationnel* construireNombreRationnel() {
    NombreRationnel* nb = malloc(sizeof(NombreRationnel));

    printf("Numerateur : ");
    scanf("%d", &nb->numerateur);

    do {
        printf("Denominateur (pas 0) : ");
        scanf("%d", &nb->denominateur);
    } while (nb->denominateur == 0);

    return nb;
}

void afficherNombreRationnel(NombreRationnel* nombre) {
    printf("%d/%d\n", nombre->numerateur, nombre->denominateur);
}

NombreRationnel* multiplierNombreRationnel(NombreRationnel* a, NombreRationnel* b) {
    NombreRationnel* resultat = malloc(sizeof(NombreRationnel));
    resultat->numerateur = a->numerateur * b->numerateur;
    resultat->denominateur = a->denominateur * b->denominateur;
    return resultat;
}

NombreRationnel* additionnerNombreRationnel(NombreRationnel* a, NombreRationnel* b) {
    NombreRationnel* resultat = malloc(sizeof(NombreRationnel));
    resultat->numerateur = a->numerateur * b->denominateur + b->numerateur * a->denominateur;
    resultat->denominateur = a->denominateur * b->denominateur;
    return resultat;
}