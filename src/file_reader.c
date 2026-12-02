#include <stdio.h>
#include <stdlib.h>


/*REMINDER: Needs to be updated to work as a module*/
int readFile(const char *filenPath, char *content, int ascii){
    FILE *file = fopen("input/test.txt", "r");

    if(file == NULL){
        printf("Error: File either doesn't exist or cannot be opened.\n");
        return 1;
    }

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

    fclose(file);

    return 0;
}
