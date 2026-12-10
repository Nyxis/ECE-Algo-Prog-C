#include <stdio.h>
#include "./nombre_rationnel.h"

NombreRationnel construireNombreRationnel()
{
    NombreRationnel nb = {0, 0};

    return nb;
}

int scanNombreRationnel(NombreRationnel* nombre)
{
    printf("Numérateur : ");
    int scan1 = scanf("%d", &nombre->numerateur);
    printf("Dénominateur : ");
    int scan2 = scanf("%d", &nombre->denominateur);

    return scan1 && scan2;
}

void afficherNombreRationnel(NombreRationnel* nombre)
{
    printf("%d/%d", nombre->numerateur, nombre->denominateur);
}

NombreRationnel multiplierNombreRationnel(NombreRationnel* a, NombreRationnel* b)
{
    NombreRationnel nb = construireNombreRationnel();

    nb.numerateur = a->numerateur * b->numerateur;
    nb.denominateur = a->denominateur * b->denominateur;

    return nb;
}

/**
 * numérateur = numérateur1 * dénominateur2 + numérateur2 * dénominateur1
 * dénominateur = dénominateur1 * dénominateur2
 */
NombreRationnel additionnerNombreRationnel(NombreRationnel* a, NombreRationnel* b)
{
    NombreRationnel nb = construireNombreRationnel();
    nb.numerateur = a->numerateur * b->denominateur + b->numerateur * a->denominateur;
    nb.denominateur = a->denominateur * b->denominateur;

    return nb;
}
