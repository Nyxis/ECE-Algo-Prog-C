/* Créez une structure IntCollection qui représente un tableau d'entiers.
 * Dans le main, demandez à l'utilisateur
 * de saisir des entiers pour l'ajouter au tableau.
 * Créez ensuite une fonction qui affiche le tableau,
 * en ommetant les valeurs vides.
 * Vous respecterez la structure de fonctions donnée en cours.
 */
#include <stdio.h>
#include "Intcollect.h"


IntCollection createIntCollection()
{
    IntCollection collect = {
        {EMPTY_INT_VALUE},
        0
    };

    return collect;
}


int addToIntCollection(IntCollection *collect, int content) {

    if (collect->taille >= TAB_SIZE) {
        printf("Erreur : la collection est pleine (%d valeurs max)\n", TAB_SIZE);
        return 1;
    }

    collect->content[collect->taille] = content;
    collect->taille++;
    return 0;
}
void displayIntCollection(IntCollection *intCollection) {
    int i;

    for (i = 0; i < TAB_SIZE; i++) {
        if (intCollection->content[i] != EMPTY_INT_VALUE) {
            printf("%d\n", intCollection->content[i]);
        }
    }
}
    int AddIntCollection(IntCollection *collection, int add){
    for (int i=0; i<TAB_SIZE; i++){
        add=add + collection->content[i];
    }
        return add;
    }

int sousIntCollection(IntCollection *collection, int sous){
    for (int i=0; i<TAB_SIZE; i++){
        sous=sous - collection->content[i];
    }
    return sous;
}

int moyenIntCollection(IntCollection *collection, int moyen){
    for (int i=0; i<TAB_SIZE; i++){
        moyen=moyen + collection->content[i];
    }
    moyen=moyen/TAB_SIZE;
    return moyen;
}
