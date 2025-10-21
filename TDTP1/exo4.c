#include <stdio.h>
#include <stdlib.h>

#define SIZE 255

// Ecrivons la fonction qui interchange les majuscules des minuscules
char versa(char vice){
    if(vice>= 'a' && vice <= 'z'){
        vice-=32;
    }
    else if(vice>= 'A' && vice <= 'Z'){
        vice+=32;
    }

    return vice;
}
//Ecrivons la fonction qui prend deux tableaux en paramètres.
void upCase(char source[SIZE], char res[SIZE]){

    // affiche phrase source
    printf("La phrase source est : \n %s", source);
    for(int i=0; i<SIZE; i++){
        res[i] = versa(source[i]);
    }
    printf("La phrase resultat est: \n %s", res);
}


void main(){
    char ch1[SIZE] = "My nigga. You's a nigga.";
    char ch2[SIZE];

    upCase(ch1,ch2);


}