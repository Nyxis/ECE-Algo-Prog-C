#ifndef NOMBRE_RATIONNEL_H
#define NOMBRE_RATIONNEL_H

typedef struct {
    int numerateur;
    int denominateur;
} NombreRationnel;

/**
 * Lit l'entrée console et construit un nombre rationnel à partir de celle-ci.
 */
NombreRationnel construireNombreRationnel();

int scanNombreRationnel(NombreRationnel* nombre);

/**
 * Affiche le nombre rationnel sur la sortie console.
 */
void afficherNombreRationnel(NombreRationnel* nombre);

NombreRationnel multiplierNombreRationnel(NombreRationnel* a, NombreRationnel* b);

NombreRationnel additionnerNombreRationnel(NombreRationnel* a, NombreRationnel* b);

#endif
