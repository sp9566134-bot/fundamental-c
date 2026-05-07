#include <stdio.h>

     int main(){

        int n,t,r=0,temp;
        printf("enter a number:");
        scanf("%d",&n);
         temp = n;
        while(n!=0){
            t = n%10;
            r = r*10+t;
            n = n/10;
        }
            if(temp == 0){

                printf("both are equal");
                printf("%d",r);

            }else{

                printf("both are not equal");
               printf("%d",r);
            }




     }
