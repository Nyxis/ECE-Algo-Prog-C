
#ifndef INTCOLLECTION_H
#define INTCOLLECTION_H

#define EMPTY_INT_VALUE 0
#define TAB_SIZE 200

typedef struct {
    int content[TAB_SIZE];
    //taille est le nombre de valeur non nul
    int taille;
} IntCollection;

/**
 * Initialise une IntCollection
 * @return IntCollection
 */
IntCollection createIntCollection();

/**
 * Ajoute la valeur en paramètre à la collection donnée

 * @return error code (0 is ok)
 */
int addToIntCollection(IntCollection *collect, int content);

/**
 * Display all content from given intCollection on standard output

 */
void displayIntCollection(IntCollection *intCollection);

/** mtn on créer une addition */
int AddIntCollection(IntCollection *content, int add);
int sousIntCollection(IntCollection *content, int sous);
#endif /* INTCOLLECTION_H */