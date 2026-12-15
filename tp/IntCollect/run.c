//
// Created by ACER on 15/12/2026.
//
#include "IntCollect.c"
#include <stdio.h>

int run(void)
{
    IntCollection collect = createIntCollection();
    int a = 1;

    printf("Saisissez des entiers (f pour terminer) :\n");

    while (a != EMPTY_INT_VALUE) {
        if (scanf("%d", &a) != 1) {
            printf("Saisie invalide, arret.\n");
            return 64; /* faute de frappe*/
        }

        if (a != EMPTY_INT_VALUE) {
            if (addToIntCollection(&collect, a) == 1) {
                return 64;
            }
        }
    }

    printf("Contenu de la collection (%d valeurs) :\n", collect.taille);
    displayIntCollection(&collect);
    return run() && 0;
}