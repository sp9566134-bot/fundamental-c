#include<stdio.h>
   int main(){
       int i;
       int a[10];
       int p;
        printf("enter number\n");
       for(i=0;i<10;i++){
        scanf("%d",&a[i]);
       }
        for(i=0;i<10;i++){
            printf("%d",a[i]);
        }
        p=&a[0];
        printf("%d\n",a[0]);
        printf("%p\n",&a[0]);


        printf("%d\n",a[5]);
        p=&a[6];
                printf("%p\n",&a[6]);

    }
