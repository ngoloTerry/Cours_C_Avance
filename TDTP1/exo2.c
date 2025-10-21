#include <stdio.h>
#include <stdlib.h>

# define N1 4
# define N2 2


void main(){
    int t1[N1];
    int t2[N2];
    int res=0;

    //Saisie des valeurs de t1
    for(int i=0; i<N1; i++){
        printf("Saisie de la valeur numero %d du tableau t1\n",i);
        scanf("%d",&t1[i]);
    }


    //Saisie des valeurs de t2
    for(int i=0; i<N2; i++){
        printf("Saisie de la valeur numero %d du tableau t2\n",i);
        scanf("%d",&t2[i]);
    }

    // calcul
    for(int i=0;i<N1;i++){
        for(int j=0; j<N2;j++){
            res += t1[i] * t2[j];
        }
    }

    // affichage du calcul et résultat

    printf("La somme des produits vaut:\n");
    for(int i=0;i<N1;i++){
        for(int j=0; j<N2;j++){
            printf("%d*%d",t1[i], t2[j]);
            if(i<N1-1 || j<N2-1){
                printf(" + ");
            }

        }
    }
    printf(" = %d",res);



}
