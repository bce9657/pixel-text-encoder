#include <inttypes.h>

#pragma pack(push, 1)
typedef struct{
    uint32_t width;
    uint32_t height;
    uint8_t bitDepth;               //allowed for greyscale: 1, 2, 4, 8, 16
    uint8_t colourType;
    uint8_t compressionMethod;      //deflate/inflate: 0
    uint8_t filterMethod;
    uint8_t interfaceMethod; 
}ihdr_t;

typedef struct{
    uint8_t red;
    uint8_t green;
    uint8_t blue; 
}plte_t;

typedef struct{
    uint8_t pngSigniture[8];
    uint8_t ihdrSigniture[4];
    uint8_t plteSigniture[4];
    uint8_t idatSigniture[4];
    uint8_t iendSigniture[4];
}signitures_t;
#pragma pack(pop)

uint8_t pngSigniture[] = {137, 80, 78, 71, 13, 10, 26, 10};
uint8_t ihdrSigniture[] = {73, 72, 68, 82};
uint8_t plteSigniture[] = {}; //Greyscale
uint8_t idatSigniture[] = {73, 68, 65, 84};
uint8_t iendSigniture[] = {73, 69, 78, 68};

