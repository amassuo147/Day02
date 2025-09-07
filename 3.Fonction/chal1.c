#include <stdio.h>

int a , b , S , SO;
int Somme(int x,int y){
    S = x + y ;
    return S ;
}

int main(){
    printf("donner un nombre :\n");
    scanf("%d",&a) ;
    printf("donner un autre nombre :\n");
    scanf("%d",&b) ;
    SO = Somme(a,b) ;
    printf("la somme de %d et %d est : %d " ,a ,b , SO ) ;
    return 0 ;
}