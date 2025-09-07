#include <stdio.h>

int main() {
  
  int n, i, j, t ;
  printf("donner nombre d'elements de tableau :\n") ;
  scanf("%d",&n) ;
  int tab[n] ;
  for (i = 0; i < n ; i++) {
    printf("donner element suivant de tableau :\n") ;
    scanf("%d", &tab[i]) ;
  }  
  for (i = 0; i < n ; i++) {
      for (j = 0; j < n; j++){
            if (tab[j] > tab[j+1]){
              t = tab[j];
              tab[j] = tab[j + 1];
              tab[j + 1] = t; 
            }
       }
  }     
  printf("les element en ordre croissant :\n");      
  for (i = 0; i < n; i++) {
    printf("%d\n",tab[i]); 
  }
  
return 0;
}