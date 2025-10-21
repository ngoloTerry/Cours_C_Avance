# include <stdio.h>
# include <stdlib.h>

void main(){
    char car;
    char pos;
    printf("Entrez un caractere\n");
    scanf("%c", &car);
    pos = car-'a';
    printf("\nLa position dans l'alphabet c'est: %c\n", &pos);
    
}