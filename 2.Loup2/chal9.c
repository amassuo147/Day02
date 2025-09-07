#include <stdio.h>

int main() {
    
    int b, expo , i = 0 , r = 1 ;
    printf("Donner la base : ");
    scanf("%d", &b);
    printf("Donner l'exposant : ");
    scanf("%d", &expo);
    while (i < expo) {
        r = r * b;  
        i++;
    }
    printf("%d ^ %d = %d\n", b, expo, r);
    return 0;
}
