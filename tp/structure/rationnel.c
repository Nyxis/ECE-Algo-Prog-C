#include <stdio.h>
#include "rationnel.h"

#include <stdio.h>
#include "rationnel.h"

NombreRationnel* construireNombreRationnel() {
    NombreRationnel nb = {0, 0};

    printf("Numerateur : ");
    scanf("%d", &nb.numerateur);

    printf("\nDenominateur : ");
    scanf("%d", &nb.denominateur);

    afficherNombreRationnel(&nb);

    return 0;
}


}