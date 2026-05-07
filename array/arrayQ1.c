#include<stdio.h>
   int main(){
     int i;
     int a[4];
      printf("enter number:");
     for(i=0;i<4;i=i+1){
        scanf("%d",&a[i]);

     }
      for(i=3;i>=0;i=i-1){
      printf("%d",a[i]);
      }



   }
