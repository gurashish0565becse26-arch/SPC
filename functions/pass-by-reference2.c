#include <stdio.h>
int changevalue(int *a,int *b){
    *a=456;
    *b=678;
}
int main(){
    int a=23,b=40;
    printf("%d\n%d\n",a,b);
    changevalue(&a,&b);
    printf("%d\n%d\n ",a,b);
}