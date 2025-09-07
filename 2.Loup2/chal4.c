#include <stdio.h>

int main() {
    
    int n, r;
    printf("Donner un entier : ");
    scanf("%d", &n);
    printf("Le nombre inverse est : ");
    while (n != 0) {
        r = n % 10;      
        printf("%d", r); 
        n = n / 10;
    }
    return 0;
}
