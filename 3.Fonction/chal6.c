#include <stdio.h>

int a,i, F; 
int Facto(int x) {
    int Fa = 1 ;
    for (i = 1; i <= a; i++){
        Fa = Fa * i ;
    }   
    return Fa ;
}
int main() {
    printf("donner un nombre :\n");
    scanf("%d", &a);
    F = Facto(a);
    printf(" le terme de Fibonacci de %d est : %d\n", a, F);
    return 0 ;
}