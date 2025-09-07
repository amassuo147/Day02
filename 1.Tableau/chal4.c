#include <stdio.h>

int main() {
  
  int n ,i ,max ;
  printf("donner nombre d'elements de tableau :\n") ;
  scanf("%d",&n) ;
  int tab[n];
  printf("Donner l'element 1 du tableau :\n");
  scanf("%d", &tab[0]);
  max = tab[0];
  for (i = 1; i < n ; i++) {
    printf("donner element suivant de tableau :\n") ;
    scanf("%d", &tab[i]) ;
    if (tab[i] > max){
        max = tab[i] ;
    }
  }
  printf("les plus grand element est : %d" , max) ;
    
return 0;
}