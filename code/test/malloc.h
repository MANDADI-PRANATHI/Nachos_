#ifndef  MALLOC_H
#define MALLOC_H

typedef struct Blk_Metadata{
    int blk_size;
    int in_use;
    struct Blk_Metadata* p_blk;
    struct Blk_Metadata* n_blk;
} Blk_Metadata;

void* Malloc(int bytes);
void Free(void* ptr);
#endif