#include <stdio.h>
#include "nombre_rationnel.h"

NombreRationnel construireNombreRationnel() {
    NombreRationnel r;
    printf("Entrez le numerateur : ");
    scanf("%d", &r.numerateur);
    do {
        printf("Entrez le denominateur (different de 0) : ");
        scanf("%d", &r.denominateur);
    } while (r.denominateur == 0);
    return r;
}

int scanNombreRationnel(NombreRationnel *nombre) {
    printf("Entrez le numerateur et le denominateur : ");
    return scanf("%d %d", &nombre->numerateur, &nombre->denominateur);
}

void afficherNombreRationnel(NombreRationnel nombre) {
    printf("%d/%d\n", nombre.numerateur, nombre.denominateur);
}

NombreRationnel multiplierNombreRationnel(NombreRationnel a, NombreRationnel b) {
    NombreRationnel resultat;
    resultat.numerateur = a.numerateur * b.numerateur;
    resultat.denominateur = a.denominateur * b.denominateur;
    return resultat;
}

NombreRationnel additionnerNombreRationnel(NombreRationnel a, NombreRationnel b) {
    NombreRationnel resultat;
    resultat.numerateur = (a.numerateur * b.denominateur) + (b.numerateur * a.denominateur);
    resultat.denominateur = a.denominateur * b.denominateur;
    return resultat;
}