#include <stdio.h>

int main() {
  
  int n, i ;
  printf("donner nombre d'elements de tableau :\n") ;
  scanf("%d",&n) ;
  int tab[n], copietab[n];
  for (i = 0; i < n; i++){
    printf("donner les element de tableau :\n") ;
    scanf("%d",&tab[i]) ;
  }
  for ( i = 0; i < n ; i++){
    copietab[i]=tab[i] ;  
  }
  printf("tableau original:\n") ;
  for(i = 0; i < n; i++){
    printf("%d\n",tab[i]) ;
  }
  printf("tableau copie :\n");
  for(i = 0; i < n; i++){
    printf("%d\n",copietab[i]);
  } 
return 0;
}