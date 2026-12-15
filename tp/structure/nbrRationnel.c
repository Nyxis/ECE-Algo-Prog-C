#include "./nbrRationnel.h"
#include <stdio.h>

nbrRationnel construirenbrRationnel() {
    nbrRationnel nbr = {0,0};
    return nbr;
}
int ScannbrRationnel(nbrRationnel* nbr) {
    printf("Num :");
    int scan1 = scanf("%d",&nbr->Num);
    printf("\nDen");
    int scan2 = scanf("%d",&nbr->Den);
    printf("\n");

    /*affichnbrRationnel();*/
    return scan1 && scan2;
}
void affichnbrRationnel(nbrRationnel* nbr) {
    printf("%d/%d",nbr->Num,nbr->Den);
}
nbrRationnel multinbrRationnel(nbrRationnel* a, nbrRationnel* b) {

    nbrRationnel nbr = construirenbrRationnel();

    nbr.Num = a->Num * b->Num;
    nbr.Den = a->Den * b->Den;

    return nbr;
}

nbrRationnel addnbrRationnel(nbrRationnel* a, nbrRationnel* b) {
    nbrRationnel nbr = construirenbrRationnel();
    nbr.Num = a->Num * b->Den + b->Num * a->Den;
    nbr.Den = a->Den* b->Den;
    return nbr;
}