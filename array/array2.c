#include<stdio.h>
  int main(){
      int i;
     int a[5];
     int b[5];
     int c[5];
     printf("enter 5 value of a:\n");
     for(i=0;i<5;i=i+1){
        scanf("%d",&a[i]);
     }
     printf("enter 5 value of b:\n");

     for(i=0;i<5;i=i+1){
        scanf("%d",&b[i]);
     }
     for(i=0;i<5;i++){
        c[i]=a[i]+b[i];
     }
     for(i=0;i<5;i++){
        printf("%d",c[i]);
     }
    }
