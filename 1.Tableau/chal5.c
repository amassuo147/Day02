#include <stdio.h>

int main() {
  
  int n ,i ,min ;
  printf("donner nombre d'elements de tableau :\n") ;
  scanf("%d",&n) ;
  int tab[n] ;
  printf("donner l'element 1 de tableau :\n") ;
  scanf("%d", &tab[0]) ;
  min=tab[0];
  for (i = 1; i < n ; i++) {
    printf("donner element suivant de tableau :\n") ;
    scanf("%d", &tab[i]) ;
    if (tab[i] < min){
        min = tab[i] ;
    }
  }
  printf("les plus petit element est : %d" , min) ;
    
return 0;
}