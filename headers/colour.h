/*
Header for YC_bC_r colour space.
*/


typedef struct {
    uint8_t luma;
    uint8_t blueDiff;
    uint8_t redDiff;
} pixel_t;

typedef struct {
    uint8_t *pixel;
    uint8_t width;
    uint8_t length;
} bitMap_t;

// .png format signature 
// 0x89, 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A