# include <stdio.h>
# include <stdlib.h>
# include <time.h>
# define NBMAX 10


// 1.
void remplir(int *tab, int nbElem){
    srand((int)time(NULL));
    
    if(nbElem>NBMAX){
        printf("Actually stfu");
        return;
    }
    
    for(int i=0; i<nbElem; i++){
        tab[i]=rand()%100;
    }
}

//2.
int indiceDeXDansTab(int tab[NBMAX], int nbElm, int x){
    for(int i=0;i<nbElm; i++){
        if(tab[i]==x){return i;}
        else return -1;
    }

}

//3.
void afficheTab(int tab[NBMAX], int nbElm){
    printf("[");
    for(int j=0; j<nbElm-1; j++){
        printf("%d, ",tab[j]);

    }
    printf("%d",tab[NBMAX-1]);
    printf("]");
}


//5.
int chercheMini(int tab[NBMAX], int nbElm){
    int val=tab[0];
    for(int i=0;i<nbElm; i++){
        if(val<tab[i]){
            val=tab[i];
        }
    }
    return val;
}

//4.
void main(){
    int tab[10];
    int size = 10;
    remplir(tab, size);
    afficheTab(tab, size);
}
