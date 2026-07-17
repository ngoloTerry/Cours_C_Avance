# include <stdio.h>
# include <stdlib.h>
# define DIM 255
# define MAXLIGNES 15
// exo 1
int compare(char* s1, char* s2){
    /*Parcours de boucle requis*/
    int i=0;
    while(s1[i]==s2[i]){
        i++;

        // il faut pouvoir s'arrêter à la fin de la chaîne
        if(!s1[i] && !s2[i]){
            break;
        }
    }
    // On compare les deux caratères différents. Suivi le résultat, on retourne la bonne valeur
    if(s1[i]>s2[i]){
        return -1;
    }
    else if (s1[i]<s2[i]){
        return 1;
    }
    return 1;   
    
}


// exo 2
char* litLigne(){
    char tampon[DIM];
    char symbol;
    int curseur=0;
    
    // tampon doit être rempli par l'utilisateur.
    while(symbol!='\n'){
        symbol=getchar();
        tampon[curseur]=symbol;
        curseur++;
        printf("tampon[%d]=%c\n",curseur,symbol);
    }
    if(tampon[curseur]='\n'){printf("curseur=%d \n",curseur);}
    // printf("Le tampon a ete rempli\n");
    
    // on a la taille du tableau. On peut malloc un espace juste nécessaire.
    char* adr_zone_mem;
    adr_zone_mem=malloc((curseur+1)*sizeof(char));
    printf("malloc effectue, %d caracteres dispos\n",curseur);

    // Je crois faut remplir le tableau avec le tampon maintenant.
    for(int i=0; i<curseur; i++){
        printf("remplissage du caractere no%d\n",i);
        // if(tampon[i]=='\n'){ // attention à exprimer la fin de chaine avec '\0'
        //     adr_zone_mem[i]='\0';
        //     break;
        // }
        adr_zone_mem[i]=tampon[i];
    }

    printf("On a rempli la zone memoire avec le contenu du tampon\n");
    return adr_zone_mem;
}

void main(){
    char* chaine = litLigne();
    for(int i=0; i<7; i++){
        printf("%c",chaine[i]);
    }

}

int lireTab(char* tab[]){
    
    char* chaine;
    int curseur=0;
    int compte=0;
    
    chaine = litLigne();
    // Remplie tab avec au maximum MAXLIGNES de lignes
    while(chaine!="fin"){
    
        for(int i=0; i<curseur; i++){            
            if(compare(chaine,tab[i])>-1){

                // On s'arrête et on insère
            }
            // sinon on coulisse
        }

    }

    // Pour chaque lecture de ligne, on l'insère au bon endroit dans le tableau.
    

    // retourner le nb de lignes insérées
}