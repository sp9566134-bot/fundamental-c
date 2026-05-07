#include<stdio.h>
   int main(){
     int i;
     int a[10];
     printf("enter number\n");
     for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]%7==0){
            printf("divisible by 7\n");
        }else{
             printf("not divisible by 7");
        }
     }
   }
