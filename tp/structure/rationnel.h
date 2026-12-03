#ifndef ECE_ALGO_RATIONNEL_H
#define ECE_ALGO_RATIONNEL_H

typedef struct {
    int numerateur;
    int denominateur;
} NombreRationnel;

NombreRationnel* construireNombreRationnel();

void afficherNombreRationnel(NombreRationnel* nombre);

NombreRationnel* multiplierNombreRationnel(NombreRationnel* a, NombreRationnel* b);

NombreRationnel* additionnerNombreRationnel(NombreRationnel* a, NombreRationnel* b);

#endif //ECE_ALGO_RATIONNEL_H
