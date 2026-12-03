#include <stdio.h>

#include "rationnel.h"

NombreRationnel* construireNombreRationnel(){

    NombreRationnel nb= {0, 0};

    printf("Numérateur : ");
    scanf("%d", &nb.numerateur);
    printf("\nDénominateur : ");
    scanf("%d", &nb.denominateur);

    afficherNombreRationnel(&nb);

    return &nb;
}

void afficherNombreRationnel(NombreRationnel* nombre){

    printf("%d/%d", nombre -> numerateur, nombre -> denominateur);
}

NombreRationnel* multiplierNombreRationnel(NombreRationnel* a, NombreRationnel* b){
}

NombreRationnel* additionnerNombreRationnel(NombreRationnel* a, NombreRationnel* b){
}
