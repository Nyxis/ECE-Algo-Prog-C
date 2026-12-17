#include <stdio.h>
#include "exo1.h"

void saisirRationnel(NombreRationnel *r) {
    printf("Numerateur : ");
    scanf("%d", &r->numerateur);

    printf("Denominateur : ");
    scanf("%d", &r->denominateur);
}

void afficherRationnel(NombreRationnel r) {
    printf("%d/%d\n", r.numerateur, r.denominateur);
}

NombreRationnel multiplier(NombreRationnel r1, NombreRationnel r2) {
    NombreRationnel resultat;

    resultat.numerateur = r1.numerateur * r2.numerateur;
    resultat.denominateur = r1.denominateur * r2.denominateur;

    return resultat;
}

NombreRationnel additionner(NombreRationnel r1, NombreRationnel r2) {
    NombreRationnel resultat;

    resultat.numerateur = r1.numerateur * r2.denominateur
                         + r2.numerateur * r1.denominateur;

    resultat.denominateur = r1.denominateur * r2.denominateur;

    return resultat;
}

int run(int argc, char *argv[]) {
    NombreRationnel r1, r2, resultat;

    printf("Premier rationnel :\n");
    saisirRationnel(&r1);

    printf("Deuxieme rationnel :\n");
    saisirRationnel(&r2);

    printf("Multiplication : ");
    resultat = multiplier(r1, r2);
    afficherRationnel(resultat);

    printf("Addition : ");
    resultat = additionner(r1, r2);
    afficherRationnel(resultat);

    return 0;
}
