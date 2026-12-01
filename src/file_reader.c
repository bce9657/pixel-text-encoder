#include <stdio.h>
#include <stdlib.h>


int main(){
    FILE *file = fopen("../input/test.txt", "r");

    if(file == NULL){
        printf("Error: File either doesn't exist or cannot be opened.\n");
        return 1;
    }

    char c[100];
    int ascii[100];
     
    int ch;

    for(int i = 0; i < 99 && (ch = fgetc(file)) != EOF; ++i){
        c[i] = (char)ch;
        ascii[i] = (int)ch;
    }
    
    c[99] = '\0';

    printf("Text: %s\n",c);
    printf("ASCII: \n");

    for(int j = 0; j < 99; ++j){
        printf("%d", ascii[j]);
    }


    return 0;
}