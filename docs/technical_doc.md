# Technical Documentation

## 1. Project Overview

In digital video and photography, the $Y'C_BC_R$ is a color space used as part of the color image/video pipeline. $Y'C_BC_R$ is based on RGB primaries. $Y'$ is the luma componant (luminosity), and $C_B$ and $C_R$ are the blue-difference and red-difference chroma componants.

## 2. Data Representation


### 2.1 Text Encoding
### 2.2 ASCII
### 2.3 UTF-8
### 2.4 Binary Representation

<u>**Format Indicators**</u>

|Extension|Hex-Signature|ISO/IEC 8859-1|
|---|---|---|
|PDF|`25 50 44 47`|"%PDF"|
|txt (UTF-8)|`EF BB BF`|"ï»¿"|
|PNG|`89 50 4E 47 0D 0A 1A 0A`|"211PNG\r\n\032\n" <--- **Maybe?**|



## 3. Colour Encoding

### 3.1 RGB
A pixel is represented by three values: **R**ed** B**blue** G**reen. Each channel commonly has values ranging from 0-255.

For example:

|**Colour**|**R**|**G**|**B**|
|---|---|---|---|
|Black|0|0|0|
|White|255|255|255|
|Red|255|0|0|
|Green|0|255|0|
|Blue|0|0|255|
|Gray|128|128|128|
|Yellow|255|255|0|

With a 8-bit RGB values, there are $256^3=16,777,216$ possible colours. RGB is usefull in regard to the possible combination of colour values, but what it doesn't account for is the luma of an image. Luma represents the achromatic portion (black and white) of an image, representing the brightness. \
Human vision relies more on luminance differences than chromatic ones, which is why $Y'C_BC_R$ colour space has been chosen as a basis for the encoding. $Y'C_BC_R$ is still based on RGB primaries ($C_BC_R$ values), but it also accounts for luminance ($Y'$)


### 3.2 Luma
### 3.3 Chroma
### 3.4 $Y'P_bP_r$
### 3.5 $Y'C_BC_R$
### 3.6 ITU-R BT.601 conversion


## 4. Mathematical Foudnations

### 4.1 RGB to $Y'C_BC_R$
### 4.2 $Y'C_BC_R$ to RGB
### 4.3 Quantization



## 5. Pixel Grid

### 5.1 Pixel Structure
### 5.2 Data Mapping
### 5.3 Grid Dimensions
### 5.4 Pixel Ordering


## 6. Implementation

### 6.1 File Reading
### 6.2 Encoding
### 6.3 Output Generation
### 6.x Makefile 