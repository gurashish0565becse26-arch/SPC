#include <stdio.h>
int main(){
    // AP WITHOUT MATHS
    int i,n;
    printf("enter a number: ");
    scanf("%d",&n);
    int a=1;
    for (i=1;i<=n;i++){
        printf("%d\n",a);
        a=a+4;
    }

}