# include <stdio.h>
# include <stdlib.h>
# define DIM 255

int strsubs(char str[], char motif[], int pos, int len){

    int count=0;
    for(int i=0; i<len; i++){
        if(str[pos+i]=='\0' || motif[i]=='\0'){
            printf("Nous avons atteint la fin de chaine.\n");
            return count;
        }
        str[pos+i]=motif[i];
        count++;
    }

    return count;

}

void main(){
    char str[DIM];
    char motif[DIM];
    int ind;
    int nb;

    printf("Donnez la premiere chaine:\n");
    gets(str);
    printf("Donnez le motif:\n");
    gets(motif);
    printf("Donnez l'indice de depart:\n");
    scanf("%d", &ind);
    printf("Donnez le nombre de caractere a substituer:\n");
    scanf("%d", &nb);
    strsubs(str,motif,ind,nb);
    printf("Apres substitution, la chaine est:%s\n", str);

}