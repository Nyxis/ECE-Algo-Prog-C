#include <stdio.h>

int main() {
    setvbuf(stdout, NULL, _IONBF, 0);

    int num1, den1, num2, den2;
    int choix;
    int continuer = 1;

    printf("Fraction 1\n");
    printf("Numerateur : ");
    scanf("%d", &num1);
    do {
        printf("Denominateur (pas 0) : ");
        scanf("%d", &den1);
    } while (den1 == 0);

    printf("Fraction 2\n");
    printf("Numerateur : ");
    scanf("%d", &num2);
    do {
        printf("Denominateur (pas 0) : ");
        scanf("%d", &den2);
    } while (den2 == 0);

    while (continuer) {
        printf("\n1 = Multiplier\n2 = Additionner\n3 = Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: {
                printf("Resultat : %d/%d\n", num1 * num2, den1 * den2);
                break;
            }
            case 2: {
                printf("Resultat : %d/%d\n", num1 * den2 + num2 * den1, den1 * den2);
                break;
            }
            case 3: {
                continuer = 0;
                break;
            }
            default: {
                printf("Choix invalide.\n");
            }
        }
    }

    return 0;
}