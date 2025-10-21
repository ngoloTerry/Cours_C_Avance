# include <stdio.h>
# include <stdlib.h>
# include <stdarg.h>

// le type va_list pour la liste des arguments variables
// une fonction va_start qui initialise la liste des arguments à récupérer
// une fonction va_arg qui permet d’accéder successivement aux arguments
// une fonction va_end pour terminer le traitement des arguments variable


/*int som(int nbval, ...){ // nbval est le nombre de valeurs attendues
    va_list next_arg;
    int val, i;
    int s = 0; // Cette fois on initialise le résultat à 0
    va_start(next_arg, nbval); // Positionne next_arg juste après l’argument naval
    // Le nombre de valeurs à traiter est connu, une simple boucle for suffit
    for(i=1; i<= nbval; i++){
    val = va_arg(next_arg, int);
    s += val;
    }
    va_end(next_arg);
    return s;
}*/

double moyenne(double nbval, ...){
    va_list next_arg;
    double val; 
    int i;
    double moy = 0.0;
    va_start(next_arg, nbval);

    for(i=0; i<nbval;i++){
        val=va_arg(next_arg, double);
        moy+=val; //somme de tous les éléments
    }
    
    va_end(next_arg);
    return moy/nbval;//Division par la cardinalité
    
}

void main(){
    printf("resultat de moyenne: %f\n", moyenne(3.0, 2.0, 10.0, 10.0));

    // int s4 = som(6, 3, 8, -4, -6, 8, 3); 
 
    // printf("%d\n", s4);

}