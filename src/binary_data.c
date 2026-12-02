/*
Turning strings into a binary representation of the data they contain. 
This is useful for storing and transmitting data in a compact form. 
The binary data can be easily converted back into its original string 
representation when needed.
*/

#include <stdio.h>

/*REMINDER: Needs to be updated to work as a module*/
int asciiToBinary(void){
    int asciiH = 72;

    for(int i = 0; i < 8; ++i){
        int binary = (asciiH >> (7 - i)) & 1;
        printf("%d", binary);
    }

    return 0;
}