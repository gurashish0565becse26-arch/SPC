#include <stdio.h>
#include <string.h>
struct employeeinfor
{
    int id;
    char name[100];
};
struct employerinfor
{
    int id;
    char name[100];
};

int main(){
    int n,m,i;
    scanf("%d" ,&n);
    scanf("%d" ,&m);
    struct employeeinfor e1[n];
    struct employerinfor a1[n];

    for (i=0;i<n;i++){
        scanf("%d  %s ",&e1[i].id,&e1[i].name);
        scanf("%d  %s ",&a1[i].id,&a1[i].name);
    }
    printf("\n==============\n");
    for (i=0;i<n;i++){
        printf("%d  %s",e1[i].id,e1[i].name);
        printf("%d  %s",a1[i].id,a1[i].name);
    }
}

