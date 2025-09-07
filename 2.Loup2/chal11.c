#include <stdio.h>

int main() {
    
    int nbr, comp = 0;
    float somme = 0, moy;
    printf("Entrer une série de nombre positifs (0 pour terminer) :\n");
    do {
        scanf("%d", &nbr);
        if (nbr > 0) {
            somme  = somme + nbr ;
            comp++;
        }
    } while (nbr != 0);

    if (comp > 0) {
        moy = somme / comp;
        printf("La moyenne est : %.2f\n", moy);
    } else {
        printf("Aucun nombre positif entré.\n");
    }
    return 0;
}