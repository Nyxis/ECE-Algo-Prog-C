#include <stdio.h>
#include "nombre_rationnel.h"

void saisir(NombreRationnel *n)
{
    printf("Numerateur : ");
    scanf("%d", &n->numerateur);

    printf("Denominateur : ");
    scanf("%d", &n->denominateur);
}

void afficher(NombreRationnel n)
{
    printf("%d/%d\n", n.numerateur, n.denominateur);
}

NombreRationnel multiplier(NombreRationnel r1, NombreRationnel r2)
{
    NombreRationnel r;

    r.numerateur = r1.numerateur * r2.numerateur;
    r.denominateur = r1.denominateur * r2.denominateur;

    return r;
}

NombreRationnel additionner(NombreRationnel r1, NombreRationnel r2) {
    NombreRationnel r;

    r.numerateur = r1.numerateur * r2.denominateur
                 + r2.numerateur * r1.denominateur;

    r.denominateur = r1.denominateur * r2.denominateur;

    return r;
}
