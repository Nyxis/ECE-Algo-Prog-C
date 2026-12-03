//
// Created by ACER on 03/12/2026.
//

#ifndef ECE_ALGO_NBRRATIONNEL_H
#define ECE_ALGO_NBRRATIONNEL_H
typedef struct {
    int Num;
    int Den;
} nbrRationnel;
nbrRationnel construirenbrRationnel();
void affichnbrRationnel(nbrRationnel* nbr);
nbrRationnel* multinbrRationnel(nbrRationnel* a, nbrRationnel* b);
nbrRationnel* addnbrRationnel(nbrRationnel* a, nbrRationnel* b);

#endif
