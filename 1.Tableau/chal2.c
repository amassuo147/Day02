#include <stdio.h>

int main() {
  
  int n ,i ;
  printf("donner nombre d'elements de tableau :\n") ;
  scanf("%d",&n) ;
  int tab[n] ;
  for (i = 0; i < n ; i++) {
    printf("donner element suivant de tableau :\n") ;
    scanf("%d", &tab[i]) ;
  }
  printf("les element de tableau sont :\n") ;
  for ( i = 0; i < n ; i++) {
    printf("%d\n", tab[i] );
  }
    
return 0;
}