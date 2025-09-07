#include <stdio.h>

int a , b , P, PR;
int Somme(int x,int y){
    P = x * y ;
    return P ;
}

int main(){
    printf("donner un nombre :\n");
    scanf("%d",&a) ;
    printf("donner un autre nombre :\n");
    scanf("%d",&b) ;
    PR = Somme(a,b) ;
    printf("le produit  de %d et %d est : %d " ,a ,b , PR ) ;
    return 0 ;
}