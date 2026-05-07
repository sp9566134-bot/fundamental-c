#include <stdio.h>

      int main(){

       int choice;
       float radius,length,width,base,height;
       printf("enter a choice:");
       scanf("%d",&choice);

       printf("%d 1.circle \n");
       printf("%d 2.rectangle \n");
       printf("%d 3.triangle\n");

       if(choice==1){
        printf("enter radius of a circle:");
        scanf("%f",&radius);
        float area;
        float pi;
        area = pi*radius*radius;
        printf("area of the circle");

    }else if(choice==2){
        printf("enter the length and width:");
        scanf("%f%f",&length,&width);
        float area = length * width;
        printf("area of the rectangle");


   }else if(choice==3){
       printf("enter the base and height:");
       scanf("%f%f",&base,&height);
       float area = base*height;
       printf("area of the triangle");

    }else{
        printf("invalid option");
    }


      }
