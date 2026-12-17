#ifndef ECE_ALGO_PROG_C_INT_COLLECTION_H
#define ECE_ALGO_PROG_C_INT_COLLECTION_H

#define CAPACITE_MAX 100

typedef struct {
    int valeurs[CAPACITE_MAX];
    int taille;
} IntCollection;

IntCollection creerIntCollection();
void ajouterElement(IntCollection *collection, int valeur);
void afficherIntCollection(IntCollection collection);

int sommeIntCollection(IntCollection collection);
int soustractionIntCollection(IntCollection collection);
float moyenneIntCollection(IntCollection collection);

#endif //ECE_ALGO_PROG_C_INT_COLLECTION_H