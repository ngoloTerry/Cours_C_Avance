# include <stdio.h>
# include <stdlib.h>
# define DIM 255


int main(int argc, const char * argv[]){
    
    int max = atoi(argv[0]);
    
    for(int i=1; i<argc; i++){
        int curr = atoi(argv[i]);
        if(max<curr){
            max = curr;
        }
    }

    printf("La valeur la plus grande est %d", max);

}