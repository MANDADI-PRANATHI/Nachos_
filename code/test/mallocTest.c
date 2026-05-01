#include "malloc.h"
#include "syscall.h"

int main(){
    // void* ptr1;
    // void* ptr2;
    // void* ptr3;
    // ptr1=Malloc(100);
    // ptr2=Malloc(100);
    // Free(ptr1);
    // ptr3=Malloc(100);
    // if(ptr1==ptr3){
    //     PrintString("Memory resued successfully\n");
    // }
    // else{
    //     PrintString("Memory resuse failed\n");
    // }
    // return 0;
    int *a, *b;

    a = (int*)Malloc(100);
    *a = 10;

    PrintNum(*a);   // 10

    Free(a);

    b = (int*)Malloc(100);
    *b = 20;

    PrintNum(*b);   // should print 20

    Halt();
    return 0;
}