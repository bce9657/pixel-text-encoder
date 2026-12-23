/*
This function reads a input file in chunks.
*/
#include <stdio.h>

#include "include/file_reader.h"


/*
__________________________________________________ 
REMINDER: I am not sure if pixelEncoder is needed
__________________________________________________
*/
int readFile(const char* filePath, ChunkCallback callback, void* pixelEncoder){
    FILE* file = fopen("input/test.txt", "rb");

    if(file == NULL){
        printf("Error: File either doesn't exist or cannot be opened.\n");
        return -1;
    }

    unsigned char buffer[CHUNK_SIZE];
    size_t read_bytes;
    
    /*
    ___________________________________________________________________
    REMINDER: Is "size_t 1" alright to use, even for UTF-8 characters? 
    ___________________________________________________________________
    */
    while((read_bytes = fread(buffer, 1, CHUNK_SIZE, file)) > 0){
        if(callback(buffer, read_bytes, pixelEncoder) != 0){
            fclose(file);
            return -2;
        }
    }
    
    if(ferror(file)){
        fclose(file);
        return -3;
    }

    fclose(file);

    return 0;
}
