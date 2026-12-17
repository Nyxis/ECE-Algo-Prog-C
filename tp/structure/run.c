#include <stdio.h>
#include "nombre_rationnel.h"
#include "int_collection.h"

int run(int argc, char* argv[]) {
    // --- TEST EXERCICE 1 ---
    printf("=== Exercice 1 : Nombres Rationnels ===\n");
    NombreRationnel r1 = construireNombreRationnel();
    NombreRationnel r2 = construireNombreRationnel();

    printf("Addition : ");
    afficherNombreRationnel(additionnerNombreRationnel(r1, r2));

    printf("Multiplication : ");
    afficherNombreRationnel(multiplierNombreRationnel(r1, r2));

    // --- TEST EXERCICES 2 & 3 ---
    printf("\n=== Exercices 2 & 3 : IntCollection ===\n");
    IntCollection col = creerIntCollection();
    int nb, val;

    printf("Combien d'entiers voulez-vous ajouter ? ");
    scanf("%d", &nb);

    for (int i = 0; i < nb; i++) {
        printf("Entrez l'entier %d : ", i + 1);
        scanf("%d", &val);
        ajouterElement(&col, val);
    }

    printf("Contenu de la collection : ");
    afficherIntCollection(col);

    printf("Somme : %d\n", sommeIntCollection(col));
    printf("Soustraction : %d\n", soustractionIntCollection(col));
    printf("Moyenne : %.2f\n", moyenneIntCollection(col));

    return 0;
}