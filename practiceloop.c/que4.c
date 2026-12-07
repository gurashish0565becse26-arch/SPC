#include <stdio.h>
int main(){
    //TABLE OF N
    int i,n;
    printf("enter the number: ");
    scanf("%d",&n);
    for(i=n;i<=n*10;i=i+n){
        printf("%d\n",i);
    }
}
