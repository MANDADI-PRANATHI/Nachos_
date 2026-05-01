#include "malloc.h"
#include "syscall.h"
#define NULL 0
Blk_Metadata* heapTop=NULL;
Blk_Metadata* heapStart=NULL;

void* Malloc(int bytes){
 Blk_Metadata* block;
 Blk_Metadata* curr;
 int heapAddr;
 block=NULL;
 curr=heapStart;
 if(bytes<=0 ) {return NULL;}
 while(curr!=NULL){
    if(curr->in_use==0 && curr->blk_size>=bytes){
        curr->in_use=1;
        return (void*)(curr+1);
    }
    curr=curr->n_blk;
 }
 heapAddr=Sbrk(bytes+sizeof(Blk_Metadata));
 if(heapAddr==-1){
    return NULL;
 }
 block=(Blk_Metadata*)heapAddr;
 block->blk_size=bytes;
 block->in_use=1;
 block->p_blk=heapTop;
 block->n_blk=NULL;

 if(heapTop!=NULL){
    heapTop->n_blk=block;
 }
 if(heapStart==NULL){
    heapStart=block;
 }
 heapTop=block;

 return (void*)(block+1);


}

void Free(void* ptr){
    Blk_Metadata* block;
    if(ptr==NULL){
        return;
    }
    block=(Blk_Metadata*)((char*)ptr-sizeof(Blk_Metadata));
    block->in_use=0;
}
