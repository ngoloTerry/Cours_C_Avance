# include <stdio.h>
# include <stdlib.h>
# define DIM 255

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