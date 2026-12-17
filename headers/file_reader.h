#ifndef FILE_READER_H
#define FILE_READER_H

#include <stddef.h>

#define CHUNK_SIZE 1024

typedef int (*ChunkCallback)(
    const unsigned char *data,
    size_t size,
    void* pixEncoder
);

int readFile(const char* filenPath, ChunkCallback callback, void* pixEncoder);

#endif