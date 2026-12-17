#include <stdio.h>
#include <string.h>
#include <errno.h>

#include "./nombre_rationnel.h"
#include "product.h"

int run(int argc, char* argv[])
{
    FILE* fichier = fopen("/Users/nyx/Projects/Personnel/Cours/Algo/public/tp/structure/jeux.txt", "r");
    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier : %s\n", strerror(errno));
        return -1;
    }

    Product catalogue[2000];
    int catalogueSize = buildCatalogueFromFile(fichier, catalogue);

    for (int i = 0; i < catalogueSize; i++) {
        afficherProduit(&catalogue[i]);
    }

    fclose(fichier);

    return 0;

    /*
    Product catalogue[2000];
    int catalogueSize = 0;

    Product courtisans = {"courtisans", 1200, 1500, 20};
    catalogue[catalogueSize++] = courtisans; // 0

    Product flip7 = {"flip7", 900, 1800, 20};
    catalogue[catalogueSize++] = flip7; // 1

    Product gtaVI = {"gtaVI", 5000, 8000, 20};
    catalogue[catalogueSize+1] = gtaVI; // 2
    catalogueSize = catalogueSize + 1;

    Product gosux = {"gosux", 900, 1800, 20};
    catalogue[catalogueSize++] = gosux; // 3

    for (int i = 0; i < catalogueSize; i++) {
        printf("%s : %.2f€\n", catalogue[i].name, (float) calculateSellingPrice(&catalogue[i]) / 100);
    }
    */

    NombreRationnel nb1 = construireNombreRationnel();
    NombreRationnel nb2 = construireNombreRationnel();

    scanNombreRationnel(&nb1);
    scanNombreRationnel(&nb2);

    afficherNombreRationnel(&nb1);
    printf(" + ");
    afficherNombreRationnel(&nb2);
    printf(" = ");

    NombreRationnel nb3 = additionnerNombreRationnel(&nb1, &nb2);
    afficherNombreRationnel(&nb3);
    printf("\n");

    afficherNombreRationnel(&nb1);
    printf(" * ");
    afficherNombreRationnel(&nb2);
    printf(" = ");

    NombreRationnel nb4 = multiplierNombreRationnel(&nb1, &nb2);
    afficherNombreRationnel(&nb4);
    printf("\n");

    return 0;
}
