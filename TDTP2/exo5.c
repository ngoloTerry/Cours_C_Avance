# include <stdio.h>
# include <stdlib.h>
# include <stdarg.h>
# include <string.h> // pour strcat

# define DIM 255


// go utiliser strcat()




void concat(char res[DIM], int nbch, ...){
    va_list next_arg;
    int i;
    va_start(next_arg, nbch);
    
    for(i=0;i<nbch;i++){
        strcat(res, va_arg(next_arg, char*));
    }

    printf("%s", res);    
}

void main(){
    char ch[DIM];

    concat(ch, 4, "Bonjour ", "tout ", "le ", "monde");



}