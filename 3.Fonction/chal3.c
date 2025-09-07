#include <stdio.h>

int a ,b , M ,Mx ; 
int Max(int x, int y) {
    if (x > y) {
        Mx = x ;
    } else {
        Mx = y ;
    }
    return Mx ;
}
int main() {
    printf("donner un nombre :\n");
    scanf("%d", &a);
    printf("donner un autre nombre :\n");
    scanf("%d", &b);
    M = Max(a, b);
    printf("le maximum entre %d et %d est : %d\n", a, b, M);
    return 0;
}