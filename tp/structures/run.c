#include <stdio.h>
#include "nombre_rationnel.h"



NombreRationnel saisie() {
    NombreRationnel n;

    printf("Entrez le numerateur : ");
    scanf("%d", &n.numerateur);

    printf("Entrez le denominateur : ");
    scanf("%d", &n.denominateur);

    return n;
}


void affichage(NombreRationnel n) {
    printf("%d/%d\n", n.numerateur, n.denominateur);
}


NombreRationnel multiplication(NombreRationnel a, NombreRationnel b) {
    NombreRationnel r;

    r.numerateur = a.numerateur * b.numerateur;
    r.denominateur = a.denominateur * b.denominateur;

    return r;
}


NombreRationnel addition(NombreRationnel a, NombreRationnel b) {
    NombreRationnel r;

    r.numerateur = a.numerateur * b.denominateur + b.numerateur * a.denominateur;
    r.denominateur = a.denominateur * b.denominateur;

    return r;
}


int run(int argc, char* argv[]) {
    NombreRationnel a, b, m, s;

    a = saisie();
    b = saisie();

    m = multiplication(a, b);
    s = addition(a, b);

    printf("Multiplication : ");
    affichage(m);

    printf("Addition : ");
    affichage(s);

    return 0;
}