#include <stdio.h>
#include <stdlib.h>
#define MAXDIM 15 // Taille maximale du triangle

void pascal(int n, int p[MAXDIM][MAXDIM]){
    /*chaque case est égale à 
    celle juste au dessus + celle au dessus et devant.*/

    // le premier et dernier élément d'une liste sont 1

    for(int i=0; i<n; i++){
        
        for(int j=0;j<=i; j++){
        //maintenant on remplit les lignes
            //La première et dernière sont 1
            if(j==0 || j==i){
                p[i][j]=1;
            }
            else{
                p[i][j]=p[i-1][j-1]+p[i-1][j];
            }

        }
    }

};
void affpascal(int n, int p[MAXDIM][MAXDIM]){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            printf("%d ",p[i][j]);
        }
        printf("\n");
    }
    
};


int main (void) {
    int triangle[MAXDIM][MAXDIM];
    int n;

    printf("Calcul du triangle de Pascal, donner n (<=15) :");
    scanf("%d",&n);
    pascal(n, triangle);
    affpascal(n, triangle);
    return 0;
}
