#include <stdio.h>

typedef struct {
    int numerateur;
    int denominateur;
} NombreRationnel;

NombreRationnel saisie() {
    NombreRationnel n;

    printf("Numerateur : ");
    scanf("%d", &n.numerateur);

    do {
        printf("Denominateur : ");
        scanf("%d", &n.denominateur);
    } while (n.denominateur == 0);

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

    r.numerateur = a.numerateur * b.denominateur
                + b.numerateur * a.denominateur;

    r.denominateur = a.denominateur * b.denominateur;

    return r;
}

int main() {
    NombreRationnel a, b;

    a = saisie();
    b = saisie();

    printf("Multiplication : ");
    affichage(multiplication(a, b));

    printf("Addition : ");
    affichage(addition(a, b));

    return 0;
}