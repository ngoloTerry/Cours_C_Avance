# include <stdio.h>
# include <stdlib.h>
# define DIM 255

char* litLigne(){
    char ligne[DIM];
    char* res;
    int nbcar=0;
    char c;
    
    c = getchar();
    while(c!='\n'){
        ligne[nbcar]=c;
        nbcar++;
        c=getchar();
    }
    ligne[nbcar]='\0';
    
    res=malloc((nbcar+1)*sizeof(char));
    
    return res;
}