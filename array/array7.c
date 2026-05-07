#include<stdio.h>

int main()
{

    int i;
    int sum;
    int a[4];
     printf("enter the number:");
    for(i=0;i<4;i=i+1){
     scanf("%d",&a[i]);
}
   for(i=0;i<4;i=i+1){
    sum=sum+a[i];
   }
   printf("%d sum of the number:",sum);
}
