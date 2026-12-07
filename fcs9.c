#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(){

    int *p;
    int n;
    printf("enter size of array\n");
    scanf("%d",&n);
    p=malloc(5*sizeof(int));
    if (p==NULL){
        printf("memory allocation failed");
        exit(1);
    }
    printf("enter elements");
    for (int i=0;i<n;i++){
        //p[i]=i*i;
        printf("%d\n",p[i]);
    }
    printf("displaying the elements");
    for (int i=0;i<n;i++){
        printf("%d\n",p[i]);
    }
    free(p);
}