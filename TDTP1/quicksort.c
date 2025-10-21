# include <stdio.h>
# include <stdlib.h>
# define DIM 20


int partition(int t[DIM], int g, int d){
    //precondition: g<d.

    int tpp[DIM];
    int tpg[DIM];
    int pivot = t[g];

    int count_pp=0; 
    int count_pg=0;
        
    for(int i=g+1; i<=d; i++){
        /*IMPORTANT: on considère inférieur OU égal chq element de tpp*/
        if(t[i]<=pivot){
            /*On ajoute l'elm t[i] dans tpp*/
            t[count_pp] = t[i];
            /*On décale l'indice*/
            count_pp ++;
        }
        else if(t[i]>pivot){
            /*On ajoute l'elm t[i] dans tpg*/
            t[count_pg] = t[i];
            /*On décale l'indice*/
            count_pg ++;
        }
        
    }
        /*À la fin, on va avoir:
            - tpp[elmts plus petits que pivot + ceux égaux]
            - et tpg[elmts plus grands que pivot]*/

            /*L'indice du pivot est donné par le nombre d'elmts dans tpp depuis l'indice g.*/
    return(count_pp+g);
}

void quicksort(int t[DIM], int g, int d){
    
}