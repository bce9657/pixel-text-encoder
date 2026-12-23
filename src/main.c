#include <stdio.h>
//#include <inttypes.h>
#include <string.h>

//#include "/Users/berkancetin/Documents/uni_cs/projekt_strukturierte_programmierung/pixel-text-encoder/include/file_reader.h"
#include "/Users/berkancetin/Documents/uni_cs/projekt_strukturierte_programmierung/pixel-text-encoder/include/decoder.h"

/*
#pragma pack(push, 1)
typedef struct {
    uint8_t signature[8];
} png_signature_t;

typedef struct {
    uint32_t chunkLen;
    uint32_t type;
    uint32_t width;
    uint32_t height;
    uint8_t bitDepth;
} ihdr_t;
#pragma pack(pop)

uint8_t pngSignature[] = {137, 80, 78, 71, 13, 10, 26, 10};
*/

int main(){
    uint8_t readBuffer[256];

    printf("%ld \n", sizeof(ihdr_t));

    FILE* pImage = fopen("input/image.png", "rb");
    fread(readBuffer, 1, 256, pImage);
    signitures_t* sig = (signitures_t*) readBuffer;

    if (memcmp(sig, pngSigniture, 8ul) == 0) {
        ihdr_t* pImageHeader = (ihdr_t*) &(readBuffer[8]);

        //printf("0x%X\n", sig->signature[0]);
        printf("type: 0x%X, Height: 0x%X", pImageHeader->colourType, pImageHeader->width);
    } else {
        printf("no png");
    }

    return 0;
}