#include <stdio.h>
int decendingOrder(int n){
    if (n==0){
        return 0;
    }
    printf("%d",n);
    decendingOrder(n-1);
}
int main(){
    decendingOrder(5);
}