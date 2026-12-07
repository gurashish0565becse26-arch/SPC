#include <stdio.h>
int main (){
    int i,j;
    // que 1
    //for (i=1;i<=5;i++){
     //   for(j=1;j<=3;j++){
     //   printf("* ");    
      //  }
      //  printf("\n");
   // }
   //que 2
   //for (i=1;i<=5;i++){
    //for (j=1;j<=5;j++){
      //  printf("%d",i,j);
    //}
    //printf("\n");
   //}
     //que 3
     //for (i=1;i<=5;i++){
      //  for (j=1;j<=i;j++){
        //    printf("%d",j);
        //}
        //printf("\n");
     //}
     //que 4
     int count=0;
     for (i=1;i<=5;i++){
        for (j=1;j<=i;j++){
            printf("% d",++count);
        }
        printf("\n");
     }
}