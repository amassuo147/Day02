#include <stdio.h>

int main() {
    
    int n, i, j, Np;
    printf("donner un entier: ");
    scanf("%d", &n);
    printf("les nombre premier de 1 a %d sont :\n", n);
    for (i = 2; i <= n; i++) { 
        Np = 1;
        for (j = 2; j <= i / 2; j++) { 
            if (i % j == 0) {
                Np = 0; 
                break;
            }
        }
        if (Np == 1) {
            printf("%d ", i);
        }
    }
    return 0;
}
