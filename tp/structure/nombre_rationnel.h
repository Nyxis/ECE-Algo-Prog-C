#ifndef NOMBRE_RATIONNEL_H
#define NOMBRE_RATIONNEL_H

typedef struct {
    int numerateur;
    int denominateur;
} NombreRationnel;

NombreRationnel construireNombreRationnel();
int scanNombreRationnel(NombreRationnel *nombre);
void afficherNombreRationnel(NombreRationnel nombre);
NombreRationnel multiplierNombreRationnel(NombreRationnel a, NombreRationnel b);
NombreRationnel additionnerNombreRationnel(NombreRationnel a, NombreRationnel b);

#endif //NOMBRE_RATIONNEL_H