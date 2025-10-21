# include <stdio.h>
# include <stdlib.h>
# include <time.h>
# define MAXDIM 10

//1
void aleaMat(int mat[MAXDIM][MAXDIM]){
    srand((int)time(NULL));
    for(int i=0; i<MAXDIM;i++){
        for(int j=0;j<MAXDIM;j++){
            mat[i][j]=rand()%100;
            if(mat[i][j]< 10){j--;}

        }
    }
}

//2
void afficheMat(int mat[MAXDIM][MAXDIM]){
    for(int i=0; i<MAXDIM;i++){
        for(int j=0; j<MAXDIM; j++){
            if(mat[i][j]<10){printf("0%d ",mat[i][j]);}
            else{printf("%d ",mat[i][j]);}
        }
        printf("\n");
    }
}

//4
void permuteLignes(int mat[MAXDIM][MAXDIM], int li, int lj){
    int perm;
    /*Défiler les éléments*/
    for(int elmt=0; elmt<MAXDIM; elmt++){
        /*permuter chacun*/
        perm = mat[li][elmt];
        mat[li][elmt] = mat[lj][elmt];
        mat[lj][elmt] = perm;
    }
}

//5
void permuteColones(int mat[MAXDIM][MAXDIM], int ci, int cj){
    int perm;
    for(int elmt=0; elmt<MAXDIM; elmt++){

        perm = mat[elmt][ci];
        mat[elmt][ci] = mat[elmt][cj];
        mat[elmt][cj] = perm;
    }
}

//6
void matAleaTriangulaireSup(int nblig, int mat[MAXDIM][MAXDIM]){
    if(nblig>MAXDIM){
        printf("Erreur: taille nblig invalide");
        return;
    }
    int count = nblig;
    srand((int)time(NULL));
    for(int i=0; i<nblig;i++){
        for(int j=0;j<nblig;j++){
            if(j<count){
                mat[i][j]=rand()%99+1;
            }
            else{
                mat[i][j]=0;
            }


        }
        count--;
    }
    
    
}
//6bis
void afficheMatTri(int nblig, int mat[MAXDIM][MAXDIM]){

    for(int i=0; i<nblig;i++){
        for(int j=0; j<nblig; j++){
            if(mat[i][j]<10){printf("0%d ",mat[i][j]);}
            else{printf("%d ",mat[i][j]);}
        }
        printf("\n");
    }
}

int estTrinagulaireSup(int nblig, int mat[MAXDIM][MAXDIM]){
    int count=nblig;

    for(int i=1; i<nblig;i++){
        for(int j=0; j<nblig; j++){
            if(j>count){
                if(mat[i][j]>0){return 0;}
            }
        }
        count--;
    }

    return 1;
}

//3
void main(){
    int matrice[MAXDIM][MAXDIM];
    aleaMat(matrice);
    printf("Matrice originale:\n");
    afficheMat(matrice);
    printf("\n");
    // permuteLignes(matrice,0,1);
    // printf("Permutation des lignes 0 et 1:\n");
    permuteColones(matrice,0,1);
    printf("Permutation des colones 0 et 1:\n");
    afficheMat(matrice);
    printf("\n");
    printf("Passage en mode triangulaire:\n");
    matAleaTriangulaireSup(5,matrice);
    afficheMatTri(5,matrice);
    printf("\n");
    printf("%d", estTrinagulaireSup(5,matrice));


}

