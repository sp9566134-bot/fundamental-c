#include<stdio.h>
int main(){

   int a;
   a=7;
   int *p;
   p=&a;
   printf("befor update%d\n",a);

   *p++;

   printf("often update%d",a);


}
