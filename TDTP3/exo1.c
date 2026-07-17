# include <stdio.h>
# include <stdlib.h>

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
    if(s1[i]>s2[i]){ // s1 > s2 -> -1
        return -1;
    }
    else if (s1[i]<s2[i]){ // s1 < s2 -> 1
        return 1;
    }
    return 0;   // s1 == s2 -> 0
    
}

void main(){
    int test = compare("abcde","abcd");
    printf("La fonction a retourne %d",test);
}