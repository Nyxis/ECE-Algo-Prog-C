#include <stdio.h>
#include "rationnel.h"

void saisirNombreRationnel(NombreRationnel *nombre) {

    printf("Numerateur : ");
    scanf("%d", &nombre->numerateur);

    printf("Denominateur : ");
    scanf("%d", &nombre->denominateur);
}

void afficherNombreRationnel(NombreRationnel *nombre) {

    printf("%d / %d", nombre->numerateur, nombre->denominateur);
}

void multiplierNombreRationnel(NombreRationnel *a, NombreRationnel *b) {

    printf("Multiplication : %d / %d\n",
           a->numerateur * b->numerateur,
           a->denominateur * b->denominateur);
}

void additionnerNombreRationnel(NombreRationnel *a, NombreRationnel *b) {

    printf("Addition : %d / %d\n",
           a->numerateur * b->denominateur + b->numerateur * a->denominateur,
           a->denominateur * b->denominateur);
}