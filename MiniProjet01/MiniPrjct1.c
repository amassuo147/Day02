#include <stdio.h>
#include <string.h>

int main() {

    int n;
    printf("donner nombre de livre : ");
    scanf("%d",&n);
    int quantite[50],i,ch;
    char titre[n][50], auteur[n][50]  ,s[50];
    float prix[50];

    do{

        printf("Menu\n") ;
        printf("entre 1 pour ajouter un livre\n");
        printf("entre 2 pour afichier tout les livre\n");
        printf("entre 3 pour mettre a jour la quantite d'un livre\n");
        printf("entre 4 pour suprimer un livre\n");
        printf("entre 5 pour Afficher le Nombre Total de Livre en Stock\n");
        printf("entre 0 pour quitte\n");
        printf("entre votre choix:");
        scanf("%d",&ch);
        switch (ch){

            case 1 :
                for (i = 0; i < n ; i++) {
                    printf("Livre %d \n", i + 1);
                    printf("Titre : ");
                    scanf("%s", titre[i]);
                    printf("Auteur : ");
                    scanf("%s", auteur[i]);
                    printf("Prix : ");
                    scanf("%f", &prix[i]);
                    printf("Quantité : ");
                    scanf("%d", &quantite[i] ); 
                }   
            break;

            case 2 :
                printf("les livres :\n ");
                    for (i = 0; i < n; i++) {
                        printf("Livre %d  =>  Titre : %s\n " , i+1 , titre[i]);
                    }
            break;    

            case 3 :{
                char r[50] ;
                int NvQ ;
                printf("entre le titre de livre : ");
                scanf("%s",r) ;
                for(i = 0; i < n; i++){
                    if (strcmp(titre[i], r) == 0){
                        printf("donner nouvelle quantite :");
                        scanf("%d",&NvQ);
                        quantite[i]=NvQ ; 
                        printf("quantite mise a jour avec succes !\n");
                        break;
                    }     
                }
            }    
            break;

            case 4 :{
                char ls[50] ;
                int j,tr=0;
                printf("donner titre de livre :") ;
                scanf("%s",ls) ;
                for (i = 0; i < n; i++) {
                    if (strcmp(titre[i], ls) == 0) {
                        for (j = i; j < n - 1; j++) {
                            strcpy(titre[j], titre[j + 1]);
                            strcpy(auteur[j], auteur[j + 1]);
                            prix[j] = prix[j + 1];
                            quantite[j] = quantite[j + 1];
                        }
                        n--;
                        tr = 1;
                        printf("Livre supprime avec succes !\n");
                        break;
                    }
                }
                if (!tr) {
                    printf("Livre non trouve.\n");
                }
            }    
            case 5 :{
               int t = 0;
               for(i = 0; i < n; i++) {
                    t = quantite[i] + t ;
                }
               printf("Nombre total de livres en stock : %d\n", t);
            }
            break;

            case 0 :
                printf("by\n");
                break;

            default:
                printf("Choix invalide !\n");        
        }        
    } while (ch!=0);
        
    return 0;
}