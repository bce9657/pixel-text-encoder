# Technical Documentation

This document describes the technical basics of the text-to-pixel encoder/decoder project. Its purpose is to document how data is represented, transformed and stored while the text is encoded and decoded.

The main items of this document are:
- Character encoding 
- Binary representation
- Colour spaces 
- Mathematical transformations 
- Compression algorithms

The objective is to establish a technical reference paper that explains how individual components work, how they relate to one another and contribute to the functionality of the project. But keep in mind that not everything will be used in the project itself.

## 1. Data Representation

Before a textfile can be converted into a pixel grid, its contents must be interpreted and represented in a consistent format. Computers don't directly process letters, words or symbols. Instead, all information is represented as binary data.

The first step of the encoding process therefore is transforming the input file into a structured sequene of bits that can be processed by the encoder.

Thsi section describes how characters are represented digitally, how they are encoded as ASCII and UTF-8, how binary data is structured and how file formats can be identified.

### 1.1 Character Encoding


### 1.2 ASCII
### 1.3 Unicode and UTF-8
### 1.4 Binary Representation

<u>**Format Indicators**</u>

|Extension|Hex-Signature|ISO/IEC 8859-1|
|---|---|---|
|PDF|`25 50 44 47`|"%PDF"|
|txt (UTF-8)|`EF BB BF`|"ï»¿"|
|PNG|`89 50 4E 47 0D 0A 1A 0A`|"211PNG\r\n\032\n" <--- **Maybe?**|


## 2. Data Preparation and Compression

### 2.2 Lossless compression

There are two ways for image compression; lossy and lossless.\
In this project, I'll be looking only at lossless compression. With lossy compression (as the name would indicate), the data encoding the pixels is lost during compression.


#### **DEFLATE algorithm**

**LZ77:**

Triplet (D,L,c) with D: Distance to previous character, L: Lenght of string, c 

**Huffman coding**



## 2. Colour Encoding

### 2.1 RGB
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


### 2.2 Luma

The most important aspect of human vision is how luminous something appears (grey-scale) rather than the ability to differentiate between colours (hue). 


There are three different ways to describe luminosity:

**1. Luminance:** \
Luminance is defined as a measurement of the luminous intensity per unit area. It's essentially a physical quantity describing how much light is emitted/reflected from (or passes through) an object. The SI unit is $cd/m^2$, which means the intensity is constant from any distant.

In **specular reflection**, light is reflected at the same angle at the point of incidence as the light hits the plane ($\theta_r = \theta_i$). At the regular reflection angle, the luminance will be the highest. This is the case in shiny bodies (mirrors/polished metal)\
In **general reflecting surfaces**, the light diffuses into many, different angles. Depending on the angle of measurement, luminosity is higher or lower.

On **lambertian surfaces**, light diffuses evenly across all angles, meaningt the luminosity is equal in all directions.

**2. Brightness**\
Brightness is the perceived luminosity of an oberserver. It is subjective, and it's intensity depends on the physiology of whoever perceives the light. 

**3. Luma**


### 2.3 Chroma
### 2.4 $Y`UV$

The YUV colour space was first introduced in colour televison. While black and white television was representet by Y value (grey scale), a solution was needed to also transmit chroma data (U and V) with the existing infrastructure.

### 2.4 $Y'P_bP_r$
### 2.5 $Y'C_BC_R$
### 2.6 ITU-R BT.601 conversion


## 3. Mathematical Foudnations

### 3.1 RGB to $Y'C_BC_R$
### 3.2 $Y'C_BC_R$ to RGB
### 3.3 Quantization



## 4. Pixel Grid

### 4.1 Pixel Structure
### 4.2 Data Mapping
### 4.3 Grid Dimensions
### 4.4 Pixel Ordering


## 5. Implementation

### 5.1 File Reading
### 5.2 Encoding
### 5.3 Output Generation
### 5.4 PNG

<u><b>File header:</b></u>

|Values (hex)|Purpose|
|---|---|
|`89`|Detects transmission systems that don't supprot 8 bit data and reduces the chance that a text file is mistakenly interpreted as a PNG.|
|`50 4E 47`|"PNG", allows a person to identify the format in a text editor|
|`0D 0A`| DOS-style line ending (CRLF) to detect DOS-Unix line ending conversion of the data|
|`1A`|End-of-file character|
|`0A`|Unix style line ending to detect Unix-DOS line ending conversion|


<u><b>Chunks</b></u>

After the Header comes a series of chunks. 


### 5.x Makefile 