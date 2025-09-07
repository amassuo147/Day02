#include <stdio.h>

int main() {
  
  int n ,i ,Somme ;
  printf("donner nombre d'elements de tableau :\n") ;
  scanf("%d",&n) ;
  int tab[n] ;
  Somme = 0 ;
  for (i = 0; i < n ; i++) {
    printf("donner element suivant de tableau :\n") ;
    scanf("%d", &tab[i]) ;
    Somme = Somme + tab[i] ;
  }
  printf("la somme totale est : %d" , Somme) ;
    
return 0;
}