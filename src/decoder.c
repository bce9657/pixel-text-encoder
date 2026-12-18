/*
Turning strings into a binary of the data they contain. 
The binary data can be converted back into its original string 
when needed.
*/

#include <stdint.h>

typedef struct {
    uint32_t width;
    uint8_t bitDepth;
} ihdr_t;

