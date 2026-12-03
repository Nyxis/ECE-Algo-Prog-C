#include "./nombre_rationnel.h"
#include <stdio.h>

NombreRationnel construireNombreRationnel()
{
    NombreRationnel nb = {0, 0};

    printf("Numerateur : ");
    scanf("%d", &nb.numerateur);

    printf("Denominateur : ");
    scanf("%d", &nb.denominateur);

    afficherNombreRationnel(&nb);

    return nb;
}

void afficherNombreRationnel(NombreRationnel* nombre)
{
    printf("%d/%d\n", nombre->numerateur, nombre->denominateur);
}

NombreRationnel multiplierNombreRationnel(NombreRationnel* a, NombreRationnel* b)
{
    NombreRationnel resultat;

    resultat.numerateur = a->numerateur * b->numerateur;
    resultat.denominateur = a->denominateur * b->denominateur;

    return resultat;
}

NombreRationnel additionnerNombreRationnel(NombreRationnel* a, NombreRationnel* b)
{
    NombreRationnel resultat;

    resultat.numerateur = a->numerateur * b->denominateur
                        + b->numerateur * a->denominateur;

    resultat.denominateur = a->denominateur * b->denominateur;

    return resultat;
}