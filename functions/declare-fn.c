#include <stdio.h>
int printmyname(int a,int b){
    //printf("hello world");
   // printf("%d",a+b);
   return a-b;
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    //printmyname(a,b);
    printf("%d",printmyname(a,b));
}