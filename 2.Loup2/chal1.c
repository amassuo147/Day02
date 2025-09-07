#include <stdio.h>

int main(){

    int a, p , i;
    printf("donner un nombre :\n") ;
    scanf("%d",&a);
    for (i = 10; i > 0 ; i--){
        p = a * i ;
        printf("%d * %d = %d\n" , a ,i , p ) ;     
    }

    return 0 ;
}