#include <stdio.h>

int main() {
  
  int n,i,f, v;
  printf("donner nombre d'elements de tableau :\n") ;
  scanf("%d",&n) ;
  printf("donner le facteur de multiplication :\n") ;
  scanf("%d",&f) ;
  int tab[n] ;
  for (i = 0; i < n ; i++) {
    printf("donner element suivant de tableau :\n") ;
    scanf("%d", &tab[i]) ;
  }
  for ( i = 0; i < n ; i++)
  {
    v= tab[i] * f ;
    printf("%d * %d =%d\n", tab[i] , f , v );
  }
    
return 0;
}