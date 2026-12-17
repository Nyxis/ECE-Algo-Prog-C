
#ifndef RATIONNEL_H
#define RATIONNEL_H

typedef struct {
    int numerateur;
    int denominateur;
} NombreRationnel;

void saisirRationnel(NombreRationnel *r);
void afficherRationnel(NombreRationnel r);
NombreRationnel multiplier(NombreRationnel r1, NombreRationnel r2);
NombreRationnel additionner(NombreRationnel r1, NombreRationnel r2);

#endif
