# include <stdio.h>
# include <stdlib.h>

# include <stdio.h>
# include <stdlib.h>
# define DIM 255


int main(int argc, const char * argv[]){
    printf("L'exercice a charge avec succes.\n");
    /*ATTENTION argv[0] est le nom de la commande qui lance le programme.*/
    int max=0;
    int count=0; // le nombre d'arguments qui ne sont pas des chiffres.
    int incorrect = 0;

    for(int i=2; i<argc; i++){  // On parcours la liste d'arguments, à partir du 3ème => les 2 premiers sont 'a.exe' et 'exo3.c'
        incorrect = 0;
        // printf("m: %s\n", argv[i]);
        // printf("%s ", argv[i]);

        for(int j=0; argv[i][j]!='\0'; j++){ // Pour chacun des arguments, vérifier qu'on a bien un ou une suite de chiffre.s
            if(argv[i][j]<'0' || argv[i][j]>'9'){
                printf("L'argument \"%c\" specifie n'est pas convertible.\n", argv[i][j]); // ça renverra le nb d'arguments incorrects.
                incorrect = 1;
                
            }
            else{
                if(max<atoi(argv[i])){
                    max=atoi(argv[i]);
                }
            }
        }

        if (incorrect){
            count++;
        }

    }
    printf("valeur de count= %d\n", count);
    return count;


}