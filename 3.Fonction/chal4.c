#include <stdio.h>

int a ,b , M ,Mi ; 
int Min(int x, int y) {
    if (x > y) {
        Mi = y ;
    } else {
        Mi = x ;
    }
    return Mi ;
}
int main() {
    printf("donner un nombre :\n");
    scanf("%d", &a);
    printf("donner un autre nombre :\n");
    scanf("%d", &b);
    M = Min(a, b);
    printf("le minimum entre %d et %d est : %d\n", a, b, M);
    return 0;
}