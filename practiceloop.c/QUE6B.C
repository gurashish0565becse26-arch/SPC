#include <stdio.h>
int main(){
    int i,n;
    printf("enter  a number: ");
    scanf("%d",&n);
    int a=2;
    for (i=1;i<=n;i++){
        printf("%d\n",a);
         a=a+2;
    }
   
}