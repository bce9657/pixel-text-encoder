# Workd Diary

## 26.11.2026 - 03.12.2026


### Goals

1. Familiarize myself with RGB, $Y'P_bP_r$ and $Y'C_BC_R$ colour spaces and ITU-R BT.601 conversion 
    - Understand the relation between RGB, $Y'P_bP_r$ and $Y'C_BC_R$

2. Understandd how text can be represented as binary data
    - How will the structur for binary data look like? How will the bytes for characters be split for the colour values? 

3. C-Implementation.
    - write a file reader, read a ../input/ and copy it in a strig to print it out in the terminal. Afterwards, create a new output file in ../output/. Creating a new output file should help create a image file.

### Insights

PDF files start with a format indicator. Maybe it's better to read the text file from the back up to the indicator. \
Image files also have a format indicator. 

#### **file_reader.c test:**
___
returns:

ext: H\
e1llo, World!

ASCII: 
72101014910810811144328711111410810033100001874258400100000027400321001051504608018742591121125168020-3006625921-300656576118742590241-21240851761-300662696140080-3006566401480-300662592118742590721-2124087372180480160-300662528118742591361-212408795611229062257861682007-342746072111072962560-21240883201-27432853611874259176110-300662696118742592961-21240892161

ASCII: 72 (H) 10 (enter) 101 (e) 49 (1) ...

I need to find a way to work with the ascii term. \
**Maybe safe it in a dynamic array?** The ascii values are then given to binary_data.c. currently, it just turns one ascii decimal value into a binary value. There should be another function to turn the bits into form for $Y'C_BC_R$ representation.

### Work Completed
- Figure a way out to read a .txt or .pdf file with c. 
- Which image format will be used. Which serves the goal of this project best.
- file_reader.c can read a .txt file. 
- binary.c can turn one ascii value in decimal into a binary form.

### To-Do

- Make a code to create a .json mapping ascii charachters to a $Y'C_BC_R$ range

### Literature/Resources used

- [StackOverflow - How to create image programmatically](https://stackoverflow.com/questions/19838492/how-to-create-image-programmatically)
- [StackOverflow - How to generate an image using C code](https://stackoverflow.com/questions/5631219/how-to-generate-an-image-using-c-code)
- [GeeksForGeeks - C program to write an image in PGM format](https://www.geeksforgeeks.org/c/c-program-to-write-an-image-in-pgm-format/)


# 13.12.2026

After reading up on possible solutions for the project, I changed the file format from jpeg to png. And because $Y'C_BC_R$ is not supported in a png format, i have decided to use a simple RGB colour space. It's easier to convert RGB to $Y'C_BC_R$ if I want to implement jpeg later. 

