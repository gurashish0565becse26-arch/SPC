#include <stdio.h>
int main(){
    //GP 
    int i,n;
    printf("enter the number: ");
    scanf("%d",&n);
    int a=2;
    for (i=1;i<=n;i++){
        printf("%d",a);
        a=a*2;
    }
}