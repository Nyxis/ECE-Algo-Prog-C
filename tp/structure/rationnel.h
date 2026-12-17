#ifndef ECE_ALGO_RATIONNEL_H
#define ECE_ALGO_RATIONNEL_H

typedef struct {
    int numerateur;
    int denominateur;
} NombreRationnel;

void saisirNombreRationnel(NombreRationnel *nombre);

void afficherNombreRationnel(NombreRationnel *nombre);

void multiplierNombreRationnel(NombreRationnel *a, NombreRationnel *b);

void additionnerNombreRationnel(NombreRationnel *a, NombreRationnel *b);

#endif // ECE_ALGO_RATIONNEL_H
