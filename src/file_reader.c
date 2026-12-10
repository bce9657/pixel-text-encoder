#include <stdio.h>
#include <stdlib.h>

#include "headers/file_reader.h"


/*REMINDER: Needs to be updated to work as a module, char* content is obsolete. should be removed later*/
int readFile(const char* filenPath, int* ascii){
    FILE* file = fopen(filePath, "r");

    if(file == NULL){
        printf("Error: File either doesn't exist or cannot be opened.\n");
        return 1;
    }

    int ch;
    int* ascii;
    int i = 0;

    //REMINDER: Change to while and pass i (length of array) and return that to main. 
    for(i = 0; i < 99 && (ch = fgetc(file)) != EOF; ++i){
        ascii[i] = (int)ch;
    }
    
    c[99] = '\0';

    fclose(file);

    return ascii;
}
