#include <stdio.h>

int main() {
    
    int n, i, p, s = 0;
    printf("donner un nombre : ");
    scanf("%d", &n);
    printf("table de multiplication de %d :\n", n);
    for (i = 1; i <= 10; i++) {
        p = n * i;
        printf("%d x %d = %d\n", n, i, p);
        s = s + p;
    }
    printf("La somme des produits est : %d\n", s);
    return 0;
}
