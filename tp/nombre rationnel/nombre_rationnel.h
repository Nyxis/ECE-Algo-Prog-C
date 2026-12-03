#ifndef NOMBRERATIONNEL_H
#define NOMBRERATIONNEL_H

typedef struct
{
    int numerateur;
    int denominateur;
} NombreRationnel;

void saisir(NombreRationnel *n);
void afficher(NombreRationnel n);

NombreRationnel additionner(NombreRationnel r1, NombreRationnel r2);
NombreRationnel multiplier(NombreRationnel r1, NombreRationnel r2);

#endif