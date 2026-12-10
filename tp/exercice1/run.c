#include <stdio.h>
#include "nombre_rationnel.h"

void saisirNombre(NombreRationnel *n) {
    printf("Entrer le numerateur : ");
    scanf("%d", &n->numerateur);

    printf("Entrer le denominateur : ");
    scanf("%d", &n->denominateur);
}

void afficherNombre(NombreRationnel n) {
    printf("%d/%d\n", n.numerateur, n.denominateur);
}

NombreRationnel multiplier(NombreRationnel n1, NombreRationnel n2) {
    NombreRationnel resultat;

    resultat.numerateur = n1.numerateur * n2.numerateur;
    resultat.denominateur = n1.denominateur * n2.denominateur;

    return resultat;
}

NombreRationnel additionner(NombreRationnel n1, NombreRationnel n2) {
    NombreRationnel resultat;

    resultat.numerateur = n1.numerateur * n2.denominateur
                        + n2.numerateur * n1.denominateur;

    resultat.denominateur = n1.denominateur * n2.denominateur;

    return resultat;
}
