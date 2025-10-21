#include <stdio.h>
#include <stdlib.h>

# define MAXCARD 100

void main(){
    int t[MAXCARD];
    int card=0;
    printf("Donner le nombre de valeurs a saisir (au maximum %d): ", MAXCARD);
    scanf("%d",&card);

    if(card>MAXCARD){
        printf("ERREUR: veuillez rentrer une valeur inférieur à %d", MAXCARD);
    }
    
    for(int i=0; i<card;i++){
        printf("t[%d]:", i);
        scanf("%d", &t[i]);
    }


    // On veut calculer la moyenne des elmts. On fait la somme, puis la division par card.
    int sum=0;
    for(int i=0;i<card;i++){
        sum+=t[i];
    }
    float avg = sum/card;

    // On doit compter le nombre d'elmts supérieur à la moy, et déterminer la qt supérieur. Avec ceci calculer le pourcentage.
    int nbsup=0;
    for(int i=0; i<card; i++){
        if(t[i]>avg){
            nbsup++;
        }
    }
    //calcul de pourcentage (nb * 100)/card
    float perc = nbsup*100/card;

    printf("La moyenne des valeurs saisies est: %f\n", avg);
    printf("Il y a %f%% de valeurs superieures a la moyenne.", perc);


}