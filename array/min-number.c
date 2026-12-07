#include <stdio.h>
int main(){
    int a[10],min;
    for (int i=0;i<3;i++){
        scanf("%d",&a[i]);
    }
    for (int j=0;j<3;j++){
        printf("%d",a[j]);
        if (min>a[j]){
            min=a[j];
        }
    }
    printf("\n%d",min);
}