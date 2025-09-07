#include <stdio.h>

int main() {
    
    int n, i, s = 0;
    printf("Donner un entier : ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        s = s + i; 
    }
    printf("La somme de %d premier nombre naturel est : %d\n", n, s);
    return 0;
}
