#include "./nbrRationnel.h"
#include <stdio.h>
nbrRationnel construirenbrRationnel() {
    nbrRationnel nbr = {0,0};
    printf("Num :");
    scanf("%d",&nbr.Num);
    printf("\nDem");
    scanf("%d",&nbr.Den);
    printf("\n");
    affichnbrRationnel(&nbr);
    return nbr;
}
void affichnbrRationnel(nbrRationnel* nbr) {
    printf("%d/%d",nbr->Num,nbr->Den);
}