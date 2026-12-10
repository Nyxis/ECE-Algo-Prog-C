#ifndef NOMBRE_RATIONNEL_H
#define NOMBRE_RATIONNEL_H

typedef struct {
    int numerateur;
    int denominateur;
} NombreRationnel;

void saisirNombre(NombreRationnel *n);
void afficherNombre(NombreRationnel n);
NombreRationnel multiplier(NombreRationnel n1, NombreRationnel n2);
NombreRationnel additionner(NombreRationnel n1, NombreRationnel n2);

#endif
