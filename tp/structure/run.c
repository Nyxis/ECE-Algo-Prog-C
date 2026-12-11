#include <stdio.h>

typedef struct {
    int tableau[100];
    int taille;
} IntCollection;

void affichage(IntCollection c) {
    int i;

    for (i = 0; i < c.taille; i++) {
        printf("%d ", c.tableau[i]);
    }
}

int main() {
    IntCollection c;
    int i;

    do {
        printf("Combien d'entiers ? ");
        scanf("%d", &c.taille);
    } while (c.taille < 0 || c.taille > 100);

    for (i = 0; i < c.taille; i++) {
        printf("Entier %d : ", i + 1);
        scanf("%d", &c.tableau[i]);
    }

    printf("Tableau : ");
    affichage(c);

    return 0;
}