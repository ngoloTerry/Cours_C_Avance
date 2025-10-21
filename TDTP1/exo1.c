# include <stdio.h>
# include <stdlib.h>
# define DIM 10 

int main(){
    int tab[DIM];
    //saisie des éléments
    for(int i=0; i<DIM; i++){
        printf("Veuillez saisir le nombre %d\n",i);
        scanf("%d", &tab[i]);
    }

    //On double les valeurs supérieures à 100
    for(int k=0; k<DIM; k++){
        if(tab[k]>100){
            tab[k]=tab[k]*2;
        }
    }

    //affichage du tableau
    printf("[");
    for(int j=0; j<DIM-1; j++){
        printf("%d, ",tab[j]);

    }
    printf("%d",tab[DIM-1]);
    printf("]");

    return 0;
}