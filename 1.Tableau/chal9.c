#include <stdio.h>

int main() {
  
  int n, i ;
  printf("donner nombre d'elements de tableau :\n") ;
  scanf("%d",&n) ;
  int tab[n], inversetab[n];
  for (i = 0; i < n; i++){
    printf("donner les element de tableau :\n") ;
    scanf("%d",&tab[i]) ;
  }
  for ( i = 0; i < n ; i++){
    inversetab[i]=tab[n-1-i] ; 
  }
  printf("le tableau inverse :\n");
  for(i = 0; i < n; i++){
    printf("%d\n",inversetab[i]);
  } 
return 0;
}