#include <stdio.h>
int main(){
    //AP
    int i,n;
    printf("enter a number: ");
    scanf("%d",&n);
    for (i=1;i<=2*n-1;i=i+2){
        printf("%d\n",i);
    }
}