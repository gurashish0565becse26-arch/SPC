#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(){

    int *p;
    p=malloc(5*sizeof(int));
    if (p==NULL){
        printf("memory allocation failed");
        exit(1);
    }
    
    for (int i=0;i<5;i++){
        printf("%d\n",p[i]);
    }
    free(p);
}