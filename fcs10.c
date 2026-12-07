#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(){

    void *ptr1,*ptr2,*ptr3;
    ptr1=sbrk(0);

    printf("current break: %p",ptr1);
    ptr2=sbrk(4096);

    ptr3=sbrk(0);
    printf("\nnew break after allocation:%p",ptr3);
    printf("\nbytes allocation:%ld",ptr3-ptr1);

    return 0;
}