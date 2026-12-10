# Technical Documentation

This part is for documenting how data is represented in character encoding, colour spaces and their mathematical relationship, and it's implementation in C. The main reason for this doc is to write down the technical components of this project for myself as well as others so they may get a deeper understand of how each part works.


## 1. Data Representation


### 1.1 Text Encoding
### 1.2 ASCII
### 1.3 UTF-8
### 1.4 Binary Representation

<u>**Format Indicators**</u>

|Extension|Hex-Signature|ISO/IEC 8859-1|
|---|---|---|
|PDF|`25 50 44 47`|"%PDF"|
|txt (UTF-8)|`EF BB BF`|"ï»¿"|
|PNG|`89 50 4E 47 0D 0A 1A 0A`|"211PNG\r\n\032\n" <--- **Maybe?**|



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
Luminance is defined as a measurement of the luminous intensity per unit area. It's essentially a physical quantity describing how much light is emitted/reflected from (or passes through) an object. The SI unit is $cd/m^2$, which means the intensity is constant from any distant.\
In **specular reflection**, light is reflected at the same angle at the point of incidence as the light hits the plane ($\theta_r = \theta_i$). At the regular reflection angle, the luminance will be the highest. This is the case in shiny bodies (mirrors/polished metal)\
In **general reflecting surfaces**, the light diffuses into many, different angles. Depending on the angle of measurement, luminosity is higher or lower.\
On **lambertian surfaces**, light diffuses evenly across all angles, meaningt the luminosity is equal in all directions.

**2. Brightness**\
Brightness is the perceived luminosity of an oberserver. It is subjective, and it's intensity depends on the physiology of whoever perceives the light. 

**3. Luma**


### 2.3 Chroma
### 2.4 $Y`UV$

The term YUV 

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
### 5.x Makefile 