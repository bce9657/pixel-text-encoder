#include <stdio.h>
#include "/workspaces/pixel-text-encoder/headers/file_reader.h"

int main(){
    int* ascii;
    readFile("input/test.txt", ascii);

    printf("%d\n", *ascii);
    return 0;
}